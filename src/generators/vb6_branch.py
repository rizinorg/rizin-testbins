#!/usr/bin/env python3
# SPDX-FileCopyrightText: 2026 RizinOrg <info@rizin.re>
# SPDX-License-Identifier: CC0-1.0
"""Generate vb6/branch.exe, the smallest PE32 image the Rizin VB6 loader accepts.

The image has a VB6 project "BranchTest" with one standard module, Module1,
and two P-code procedures: Sub Main, which branches around a call to the
other procedure through the constant pool, and that procedure. The runtime
structures are in .data at fixed file offsets, which the tests patch to
check that the loader rejects each broken link:

    0x400  VBHeader           0x4c0  ObjectTable       0x580  ObjectInfo
    0x430  VBHeader.lpProjectData                      0x5b8  constant pool
    0x480  ProjectInfo        0x540  object descriptor 0x5c0  method table
    0x730  "MSVBVM60.DLL"

The P-code of both procedures is in .text: Sub Main at 0x240 (0x401040),
the other procedure at 0x290 (0x401090).
"""

from pathlib import Path
import struct
import sys

IMAGE_BASE = 0x400000
TEXT_RVA, TEXT_OFF = 0x1000, 0x200
DATA_RVA, DATA_OFF = 0x3000, 0x400
FILE_SIZE = 0x800

VB_HEADER = 0x400
PROJECT_INFO = 0x480
OBJECT_TABLE = 0x4C0
OBJECT = 0x540
OBJECT_INFO = 0x580
POOL = 0x5B8
METHODS = 0x5C0
IAT = 0x600
ILT = 0x620
IMPORTS = 0x640
HINT_NAMES = 0x680
MODULE_NAME = 0x700
PROJECT_NAME = 0x710
DLL_NAME = 0x730

ENTRY = 0x200
THUNRTMAIN_JMP = 0x220
PROCCALLENGINE_JMP = 0x226
MAIN_THUNK = 0x230
MAIN = 0x240
MAIN_DESC = 0x250
PROC0_THUNK = 0x280
PROC0 = 0x290
PROC0_DESC = 0x29C

# LitI2_Byte 1; BranchF End; ImpAdCallFPR4 pool[0] (proc_0), 0 argument bytes;
# Branch ExitProc; End; ExitProc
MAIN_CODE = bytes.fromhex("f401 1c0d00 0a00000000 1e0f00 fcc8 14")
# LitI4 42; LitI4 0; AddI4; ExitProc
PROC0_CODE = bytes.fromhex("f52a000000 f500000000 aa 14")


def text_va(offset):
    """Virtual address of a file offset in .text."""
    return IMAGE_BASE + TEXT_RVA + offset - TEXT_OFF


def data_va(offset):
    """Virtual address of a file offset in .data."""
    return IMAGE_BASE + DATA_RVA + offset - DATA_OFF


def data_rva(offset):
    """Relative virtual address of a file offset in .data."""
    return DATA_RVA + offset - DATA_OFF


def pack(data, offset, fmt, *values):
    """Write little-endian values."""
    struct.pack_into("<" + fmt, data, offset, *values)


def headers(data):
    """DOS, file and optional headers and the two section headers."""
    data[0:2] = b"MZ"
    pack(data, 0x3C, "I", 0x80)
    data[0x80:0x84] = b"PE\0\0"
    pack(data, 0x84, "HHIIIHH", 0x14C, 2, 0, 0, 0, 0xE0, 0x010F)
    pack(
        data,
        0x98,
        "HBBIIIIII",
        0x10B,
        6,
        0,
        0x200,
        0x400,
        0,
        TEXT_RVA,
        TEXT_RVA,
        DATA_RVA,
    )
    pack(data, 0xB4, "III", IMAGE_BASE, 0x1000, 0x200)
    pack(data, 0xC0, "HHHHHHI", 4, 0, 1, 0, 4, 0, 0)
    pack(
        data,
        0xD0,
        "IIIHHIIIIII",
        0x4000,
        0x200,
        0,
        2,
        0,
        0x100000,
        0x1000,
        0x100000,
        0x1000,
        0,
        16,
    )
    pack(data, 0xF8 + 1 * 8, "II", data_rva(IMPORTS), 0x28)
    pack(data, 0xF8 + 12 * 8, "II", data_rva(IAT), 0xC)
    sections = [
        (b".text", 0x200, TEXT_RVA, 0x200, TEXT_OFF, 0x60000020),
        (b".data", 0x400, DATA_RVA, 0x400, DATA_OFF, 0xC0000040),
    ]
    for i, (name, vsize, rva, size, offset, flags) in enumerate(sections):
        pack(
            data, 0x178 + i * 0x28, "8sIIII12xI", name, vsize, rva, size, offset, flags
        )


def code(data):
    """Native stubs, the P-code and the ProcDscInfo of each procedure."""
    # push VBHeader; call ThunRTMain
    data[ENTRY] = 0x68
    pack(data, ENTRY + 1, "I", data_va(VB_HEADER))
    data[ENTRY + 5] = 0xE8
    pack(data, ENTRY + 6, "i", THUNRTMAIN_JMP - (ENTRY + 10))
    # jmp [IAT]
    for jmp, slot in ((THUNRTMAIN_JMP, 0), (PROCCALLENGINE_JMP, 1)):
        data[jmp : jmp + 2] = b"\xff\x25"
        pack(data, jmp + 2, "I", data_va(IAT + 4 * slot))
    # mov edx, ProcDscInfo; mov ecx, ProcCallEngine; jmp ecx
    for thunk, desc in ((MAIN_THUNK, MAIN_DESC), (PROC0_THUNK, PROC0_DESC)):
        data[thunk] = 0xBA
        pack(data, thunk + 1, "I", text_va(desc))
        data[thunk + 5] = 0xB9
        pack(data, thunk + 6, "I", text_va(PROCCALLENGINE_JMP))
        data[thunk + 10 : thunk + 12] = b"\xff\xe1"
    # Each P-code stream ends at its ProcDscInfo: ObjectInfo, argument and
    # frame sizes, the stream size, then two empty cleanup tables.
    for stream, start, desc in (
        (MAIN_CODE, MAIN, MAIN_DESC),
        (PROC0_CODE, PROC0, PROC0_DESC),
    ):
        assert start + len(stream) == desc
        data[start:desc] = stream
        pack(
            data,
            desc,
            "IHHHHHhHHHH",
            data_va(OBJECT_INFO),
            4,
            0x88,
            len(stream),
            0x24,
            0,
            0,
            0,
            0,
            0,
            0,
        )
        pack(data, desc + 0x18, "HHHHI", 0xC, 0, 0, 0, 0)
        pack(data, desc + 0x24, "HHHHI", 0xC, 0, 0, 0, 0)


def project(data):
    """VBHeader, ProjectInfo, ObjectTable and Module1's descriptors."""
    data[VB_HEADER : VB_HEADER + 4] = b"VB5!"
    pack(data, VB_HEADER + 0x04, "H14s14sHII", 8176, b"*", b"~", 0, 0x409, 0)
    pack(
        data,
        VB_HEADER + 0x2C,
        "IIIIII",
        text_va(MAIN_THUNK),
        data_va(PROJECT_INFO),
        0,
        0,
        8,
        1,
    )
    # Version, ObjectTable, code range, no native code
    pack(
        data,
        PROJECT_INFO,
        "IIIII",
        0x1F4,
        data_va(OBJECT_TABLE),
        0,
        text_va(MAIN),
        text_va(0x400),
    )
    pack(data, OBJECT_TABLE + 0x0C, "I", 0xFFFFFFFF)
    pack(data, OBJECT_TABLE + 0x28, "HHHHI", 0xA, 1, 1, 1, data_va(OBJECT))
    pack(data, OBJECT_TABLE + 0x40, "IIIII", data_va(PROJECT_NAME), 0x409, 0x409, 0, 2)
    pack(data, OBJECT, "II", data_va(OBJECT_INFO), 0xFFFFFFFF)
    pack(data, OBJECT + 0x18, "IIIII", data_va(MODULE_NAME), 2, 0, 0xFFFF, 0x18001)
    pack(
        data,
        OBJECT_INFO,
        "HHIIII",
        1,
        0,
        data_va(OBJECT_TABLE),
        0,
        0xFFFFFFFF,
        0xFFFFFFFF,
    )
    pack(
        data,
        OBJECT_INFO + 0x18,
        "IIHHIHH",
        data_va(OBJECT),
        0,
        2,
        0,
        data_va(METHODS),
        1,
        1,
    )
    pack(data, OBJECT_INFO + 0x34, "I", data_va(POOL))
    # The pool holds the address of proc_0's thunk, the method table both
    # ProcDscInfos in source order.
    pack(data, POOL, "I", text_va(PROC0_THUNK))
    pack(data, METHODS, "II", text_va(PROC0_DESC), text_va(MAIN_DESC))
    data[MODULE_NAME : MODULE_NAME + 7] = b"Module1"
    data[PROJECT_NAME : PROJECT_NAME + 10] = b"BranchTest"


def imports(data):
    """ThunRTMain and ProcCallEngine of MSVBVM60.DLL."""
    for table in (IAT, ILT):
        pack(data, table, "III", data_rva(HINT_NAMES), data_rva(HINT_NAMES + 0x10), 0)
    pack(data, IMPORTS, "IIIII", data_rva(ILT), 0, 0, data_rva(DLL_NAME), data_rva(IAT))
    data[HINT_NAMES + 2 : HINT_NAMES + 12] = b"ThunRTMain"
    data[HINT_NAMES + 0x12 : HINT_NAMES + 0x20] = b"ProcCallEngine"
    data[DLL_NAME : DLL_NAME + 12] = b"MSVBVM60.DLL"


def generate():
    """Return the bytes of the image."""
    data = bytearray(FILE_SIZE)
    headers(data)
    code(data)
    project(data)
    imports(data)
    return bytes(data)


if __name__ == "__main__":
    Path(sys.argv[1] if len(sys.argv) > 1 else "branch.exe").write_bytes(generate())
