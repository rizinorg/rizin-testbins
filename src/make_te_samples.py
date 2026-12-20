#!/usr/bin/env python3
# SPDX-FileCopyrightText: 2026 ulinkcode <yulinke2025@outlook.com>
# SPDX-License-Identifier: LGPL-3.0-only
"""Generate minimal spec-compliant UEFI Terse Executable (TE) test binaries.

Follows UEFI PI Specification Vol. 1, Section 16 (EFI_TE_IMAGE_HEADER).
"""

import pathlib
import struct

TE_SIGNATURE = 0x5A56  # "VZ"
TE_HEADER_SIZE = 40


def make_section_header(
    name: bytes,
    vsize: int,
    vaddr: int,
    raw_size: int,
    raw_ptr: int,
    characteristics: int,
) -> bytes:
    assert len(name) <= 8
    padded = name.ljust(8, b"\x00")
    return struct.pack(
        "<8sIIIIIIHHI",
        padded,
        vsize,
        vaddr,
        raw_size,
        raw_ptr,
        0,  # PointerToRelocations
        0,  # PointerToLineNumbers
        0,  # NumberOfRelocations
        0,  # NumberOfLinenumbers
        characteristics,
    )


def build_amd64_with_dirs() -> bytes:
    stripped_size = 0x1C0
    delta = stripped_size - TE_HEADER_SIZE  # 0x198

    # File layout:
    #   0x00..0x28 : TE_image_file_header (40 bytes)
    #   0x28..0x50 : Section 0 (.text) header (40 bytes)
    #   0x50..0x78 : Section 1 (.reloc) header (40 bytes)
    #   0x78..0x80 : padding (8 bytes)
    #   0x80..0xc0 : .text raw data (64 bytes): code + IMAGE_DEBUG_DIRECTORY (28 bytes at +0x20)
    #   0xc0..0xe0 : .reloc raw data (32 bytes): base relocation block (12 bytes)
    header = struct.pack(
        "<HHBBHIIQIIII",
        TE_SIGNATURE,
        0x8664,      # IMAGE_FILE_MACHINE_AMD64
        2,           # NumberOfSections
        0x0B,        # IMAGE_SUBSYSTEM_EFI_BOOT_SERVICE_DRIVER
        stripped_size,
        0x1000,      # AddressOfEntryPoint
        0x1000,      # BaseOfCode
        0x10000000,  # ImageBase
        0x2000, 12,  # DataDirectory[0]: IMAGE_DIRECTORY_ENTRY_BASERELOC
        0x1020, 28,  # DataDirectory[1]: IMAGE_DIRECTORY_ENTRY_DEBUG
    )
    assert len(header) == TE_HEADER_SIZE

    sec_text = make_section_header(
        b".text",
        vsize=0x3C,
        vaddr=0x1000,
        raw_size=0x40,
        raw_ptr=0x80 + delta,
        characteristics=0x60000020,  # CNT_CODE | MEM_EXECUTE | MEM_READ
    )
    sec_reloc = make_section_header(
        b".reloc",
        vsize=0x0C,
        vaddr=0x2000,
        raw_size=0x20,
        raw_ptr=0xC0 + delta,
        characteristics=0x42000040,  # CNT_INITIALIZED_DATA | MEM_DISCARDABLE | MEM_READ
    )

    # .text: xor eax, eax; ret (31 c0 c3), padded to 0x20, followed by a 28-byte IMAGE_DEBUG_DIRECTORY
    code = b"\x31\xc0\xc3".ljust(0x20, b"\x90")
    debug_dir = struct.pack(
        "<IIHHIIII",
        0,      # Characteristics
        0,      # TimeDateStamp
        0, 0,   # MajorVersion, MinorVersion
        2,      # Type = IMAGE_DEBUG_TYPE_CODEVIEW
        0,      # SizeOfData
        0,      # AddressOfRawData
        0,      # PointerToRawData
    )
    text_data = (code + debug_dir).ljust(0x40, b"\x00")

    # .reloc: IMAGE_BASE_RELOCATION block (PageRVA=0x1000, SizeOfBlock=12, two ABSOLUTE padding entries)
    reloc_data = struct.pack("<IIHH", 0x1000, 12, 0, 0).ljust(0x20, b"\x00")

    blob = header + sec_text + sec_reloc + b"\x00" * 8 + text_data + reloc_data
    assert len(blob) == 0xE0
    return blob


def build_i386_minimal() -> bytes:
    stripped_size = 0x100
    delta = stripped_size - TE_HEADER_SIZE  # 0xd8

    # File layout:
    #   0x00..0x28 : TE_image_file_header (40 bytes)
    #   0x28..0x50 : Section 0 (.text) header (40 bytes)
    #   0x50..0x60 : padding (16 bytes)
    #   0x60..0x80 : .text raw data (32 bytes)
    header = struct.pack(
        "<HHBBHIIQIIII",
        TE_SIGNATURE,
        0x014C,      # IMAGE_FILE_MACHINE_I386
        1,           # NumberOfSections
        0x0A,        # IMAGE_SUBSYSTEM_EFI_APPLICATION
        stripped_size,
        0x1000,      # AddressOfEntryPoint
        0x1000,      # BaseOfCode
        0x00400000,  # ImageBase
        0, 0,        # DataDirectory[0]: empty
        0, 0,        # DataDirectory[1]: empty
    )
    assert len(header) == TE_HEADER_SIZE

    sec_text = make_section_header(
        b".text",
        vsize=0x10,
        vaddr=0x1000,
        raw_size=0x20,
        raw_ptr=0x60 + delta,
        characteristics=0x60000020,  # CNT_CODE | MEM_EXECUTE | MEM_READ
    )
    text_data = b"\x31\xc0\xc3".ljust(0x20, b"\x90")

    blob = header + sec_text + b"\x00" * 16 + text_data
    assert len(blob) == 0x80
    return blob


def main() -> None:
    root = pathlib.Path(__file__).resolve().parent.parent
    out_dir = root / "te"
    out_dir.mkdir(parents=True, exist_ok=True)
    (out_dir / "sample_amd64.te").write_bytes(build_amd64_with_dirs())
    (out_dir / "minimal_i386.te").write_bytes(build_i386_minimal())


if __name__ == "__main__":
    main()
