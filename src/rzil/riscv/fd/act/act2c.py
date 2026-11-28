#!/usr/bin/env python3
# SPDX-License-Identifier: Apache-2.0
"""Port one riscv-arch-test (ACT) test file to a self-contained, libc-free C source.

The test body is kept as ACT's own assembly (inside a top-level __asm__ block);
only the cpp-style macro calls are rewritten into GNU as macro calls that are
implemented by ../env/act_env.h. Test input data is emitted as a C array.

Expected results are not part of ACT's sources (ACT computes them with the Sail
model). They are supplied with --expected: a raw little-endian dump of the
signature region recorded on a reference implementation, i.e. the stdout of the
same program built with -DACT_RECORD. Without --expected the signature is
zero-initialised, which is what the recording build uses.

Outputs: the C source and a .slots file mapping each signature slot to the ACT
test case it checks (label, value/fflags, ACT's description string).
"""

import argparse
import re
import struct
import sys
from pathlib import Path

MACRO_CALL = re.compile(r"^(RVTEST_[A-Z_]+|LA)\((.*)\)$")


def strip_comment(line):
    for marker in ("#", "//"):
        i = line.find(marker)
        if i >= 0:
            line = line[:i]
    return line.strip()


def parse(path):
    text = Path(path).read_text()
    cfg = dict(re.findall(r"^#\s+(MXLEN|MARCH|REQUIRED_EXTENSIONS):\s*(.*)$", text, re.M))
    xlen = int(cfg["MXLEN"])
    test_flen = 64 if "'D'" in cfg["REQUIRED_EXTENSIONS"] else 32
    pre, rest = text.split("\nRVTEST_BEGIN\n", 1)
    body, rest = rest.split("\nRVTEST_CODE_END\n", 1)
    data = rest.split("RVTEST_DATA_BEGIN", 1)[1].split("RVTEST_DATA_END", 1)[0]

    out_lines = []  # (kind, text): kind is "asm" or "comment"
    slots = []  # (label, what, str_label)
    triples = []
    for raw in body.splitlines():
        s = raw.strip()
        if s.startswith("# Testcase"):
            out_lines.append(("comment", s[2:]))
            continue
        s = strip_comment(raw)
        if not s:
            continue
        m = MACRO_CALL.match(s)
        if not m:
            if "SIG_STRIDE" in s:
                # Load tests advance the data pointer by hand; in ACT the data
                # stride and SIG_STRIDE are the same constant. Our signature
                # slots are always 8 bytes, so only allow the data-pointer use.
                if "increment data_ptr" not in raw:
                    raise SystemExit(f"{path}: SIG_STRIDE used outside a data_ptr increment: {raw!r}")
                s = s.replace("SIG_STRIDE", "ACT_DATA_STRIDE")
            out_lines.append(("asm", s))
            continue
        name, args = m.group(1), [a.strip() for a in m.group(2).split(",")]
        if name == "LA":
            out_lines.append(("asm", f"la {args[0]}, {args[1]}"))
        elif name.startswith("RVTEST_TESTDATA_LOAD_"):
            if name not in ("RVTEST_TESTDATA_LOAD_INT", "RVTEST_TESTDATA_LOAD_FLOAT_SINGLE",
                            "RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE"):
                raise SystemExit(f"{path}: unsupported macro {name}")
            out_lines.append(("asm", f"{name} {args[0]}, {args[1]}"))
        elif name == "RVTEST_SIGUPD":
            sig, link, temp, r, ip, sp = args
            out_lines.append(("asm", f"{name} {sig}, {link}, {temp}, {r}"))
            slots.append((ip, "value", sp))
            triples.append((sig, link, temp))
        elif name == "RVTEST_SIGUPD_FFLAGS":
            sig, link, temp, ip, sp = args
            out_lines.append(("asm", f"{name} {sig}, {link}, {temp}"))
            slots.append((ip, "fflags", sp))
            triples.append((sig, link, temp))
        elif name == "RVTEST_SIGUPD_F":
            sig, link, temp, _ftemp, fr, ip, sp = args
            out_lines.append(("asm", f"{name} {sig}, {link}, {temp}, {fr}"))
            slots.append((ip, "value", sp))
            slots.append((ip, "fflags", sp))
            triples.append((sig, link, temp))
        else:
            raise SystemExit(f"{path}: unsupported macro {name}")

    words, widths, strings = [], set(), {}
    for raw in data.splitlines():
        m = re.match(r"^\s*\.(dword|word)\s+(0x[0-9a-fA-F]+)\s*$", raw)
        if m:
            widths.add(m.group(1))
            words.append(int(m.group(2), 16))
            continue
        m = re.match(r'^\s*([A-Za-z0-9_]+):\s*\.string\s+"(.*)"\s*$', raw)
        if m:
            strings[m.group(1)] = m.group(2).replace('\\"', "").strip()
            continue
        if strip_comment(raw):
            raise SystemExit(f"{path}: unexpected data line: {raw!r}")
    if len(widths) != 1:
        raise SystemExit(f"{path}: mixed or missing data widths {widths}")
    data_width = 8 if widths == {"dword"} else 4
    stride = max(xlen, test_flen) // 8
    if stride != data_width:
        raise SystemExit(f"{path}: data width {data_width} != stride {stride}")
    return dict(xlen=xlen, march=cfg["MARCH"], test_flen=test_flen, stride=stride,
                lines=out_lines, slots=slots, triples=sorted(set(triples)),
                data=words, strings=strings)


def save_reg(triple):
    used = set(triple)
    for i in range(6, 32):
        if f"x{i}" not in used:
            return f"x{i}"
    raise AssertionError


def c_str(s):
    return '"' + s.replace("\\", "\\\\").replace('"', '\\"') + '\\n"'


def emit(t, src_rel, upstream_rev, expected):
    nslots = len(t["slots"])
    o = []
    o.append("// SPDX-License-Identifier: Apache-2.0")
    o.append(f"// Ported from riscv-arch-test {src_rel} (commit {upstream_rev})")
    o.append("// by act2c.py. Do not edit; regenerate instead.")
    o.append(f"// Upstream config: MXLEN={t['xlen']} MARCH={t['march']} test FLEN={t['test_flen']}")
    o.append(f"// {nslots} signature slots; " +
             ("expected values recorded on QEMU user mode." if expected else
              "no expected values (recording build)."))
    o.append("")
    o.append('#include "act_env.h"')
    o.append("")
    o.append(f'__asm__(".set ACT_DATA_STRIDE, {t["stride"]}\\n");')
    o.append("")
    ctype = "unsigned long long" if t["stride"] == 8 else "unsigned int"
    fmt = "0x%016xULL" if t["stride"] == 8 else "0x%08xU"
    o.append(f"__attribute__((used, aligned(16))) {ctype} act_testdata[{len(t['data'])}] = {{")
    per = 4 if t["stride"] == 8 else 6
    for i in range(0, len(t["data"]), per):
        o.append("\t" + ", ".join(fmt % v for v in t["data"][i:i + per]) + ",")
    o.append("};")
    o.append("")
    if expected is not None:
        o.append(f"__attribute__((used, aligned(16))) unsigned long long act_signature[{nslots}] = {{")
        for i in range(0, nslots, 4):
            o.append("\t" + ", ".join("0x%016xULL" % v for v in expected[i:i + 4]) + ",")
        o.append("};")
    else:
        o.append(f"__attribute__((used, aligned(16))) unsigned long long act_signature[{nslots}];")
    o.append("__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);")
    o.append("")
    o.append("__asm__(")
    o.append('\t".text\\n"')
    o.append('\t".global _start\\n"')
    o.append('\t"_start:\\n"')
    o.append('\t"  ACT_START\\n"')
    for kind, s in t["lines"]:
        if kind == "comment":
            o.append("\t/* " + s.replace("*/", "* /") + " */")
        elif s.endswith(":"):
            o.append("\t" + c_str(s))
        else:
            o.append("\t" + c_str("  " + s))
    o.append('\t"  ACT_END\\n"')
    for tr in t["triples"]:
        o.append("\t" + c_str("  ACT_FAIL_ROUTINE " + ", ".join(tr + (save_reg(tr),))))
    o.append(");")
    return "\n".join(o) + "\n"


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("act_source")
    ap.add_argument("out_c")
    ap.add_argument("--slots", help="write the slot map here")
    ap.add_argument("--expected", help="raw signature dump (little-endian u64 per slot)")
    ap.add_argument("--src-rel", default=None, help="path to show in the provenance header")
    ap.add_argument("--rev", default="unknown", help="upstream commit to show in the header")
    a = ap.parse_args()
    t = parse(a.act_source)
    expected = None
    if a.expected:
        raw = Path(a.expected).read_bytes()
        if len(raw) != 8 * len(t["slots"]):
            sys.exit(f"{a.expected}: {len(raw)} bytes, expected {8 * len(t['slots'])}")
        expected = list(struct.unpack("<%dQ" % len(t["slots"]), raw))
    Path(a.out_c).write_text(emit(t, a.src_rel or a.act_source, a.rev, expected))
    if a.slots:
        with open(a.slots, "w") as f:
            f.write("# slot\tcheck\tlabel\tACT description\n")
            for i, (ip, what, sp) in enumerate(t["slots"]):
                f.write(f"{i}\t{what}\t{ip}\t{t['strings'].get(sp, '')}\n")


if __name__ == "__main__":
    main()
