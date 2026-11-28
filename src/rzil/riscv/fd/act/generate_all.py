#!/usr/bin/env python3
# SPDX-License-Identifier: Apache-2.0
"""Regenerate every ported ACT F/D test from a riscv-arch-test checkout.

For each tests/rv{32,64}i/{F,D}/*.S in the checkout:
  1. act2c.py -> recording C source, built with -DACT_RECORD
  2. run it on qemu-riscv{32,64} (user mode); stdout is the signature
  3. act2c.py --expected -> final self-checking C source (--src-dir)
  4. build the final ELF (--elf-dir) and check that it passes on QEMU

Usage: generate_all.py <riscv-arch-test checkout> [-j N] [--filter SUBSTR]
                       [--src-dir DIR] [--elf-dir DIR] [--slots-dir DIR]
Defaults: --src-dir src/ next to this script, --elf-dir elf/riscv/fd/act at the
root of rizin-testbins. Slot maps are only written when --slots-dir is given.
"""

import argparse
import os
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
GEN = HERE / "act2c.py"
CC = os.environ.get("CROSS_COMPILE", "riscv64-linux-gnu-") + "gcc"
CFLAGS = ["-static", "-no-pie", "-nostdlib", "-nostartfiles", "-ffreestanding", "-O1",
          "-mcmodel=medany", "-Wl,--no-relax", "-Wl,--build-id=none", f"-I{HERE}"]
ARCH = {
    "rv64i": (["-march=rv64imafd_zicsr", "-mabi=lp64d"], "qemu-riscv64"),
    "rv32i": (["-march=rv32imafd_zicsr", "-mabi=ilp32d"], "qemu-riscv32"),
}


def run(cmd, **kw):
    return subprocess.run(cmd, check=True, **kw)


def one(a, rev, rel):
    xdir, ext, name = rel.parts[-3], rel.parts[-2], rel.stem
    arch, qemu = ARCH[xdir]
    src = a.act_root / rel
    out_c = a.src_dir / xdir / ext / f"{name}.c"
    out_elf = a.elf_dir / xdir / ext / name
    out_c.parent.mkdir(parents=True, exist_ok=True)
    out_elf.parent.mkdir(parents=True, exist_ok=True)
    gen = [sys.executable, "-I", str(GEN), str(src)]
    meta = ["--src-rel", str(rel), "--rev", rev]
    slots = []
    if a.slots_dir:
        out_slots = a.slots_dir / xdir / ext / f"{name}.slots"
        out_slots.parent.mkdir(parents=True, exist_ok=True)
        slots = ["--slots", str(out_slots)]
    with tempfile.TemporaryDirectory(prefix="act2c-") as td:
        td = Path(td)
        run(gen + [str(td / "rec.c")] + meta)
        run([CC] + arch + CFLAGS + ["-DACT_RECORD", "-o", str(td / "rec"), str(td / "rec.c")])
        with open(td / "sig.bin", "wb") as f:
            run([qemu, str(td / "rec")], stdout=f)
        run(gen + [str(out_c), "--expected", str(td / "sig.bin")] + slots + meta)
    run([CC] + arch + CFLAGS + ["-o", str(out_elf), str(out_c)])
    r = subprocess.run([qemu, str(out_elf)])
    return rel, r.returncode


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("act_root", type=Path)
    ap.add_argument("-j", type=int, default=os.cpu_count())
    ap.add_argument("--filter", default="")
    ap.add_argument("--src-dir", type=Path, default=HERE / "src")
    ap.add_argument("--elf-dir", type=Path, default=HERE.parents[4] / "elf" / "riscv" / "fd" / "act")
    ap.add_argument("--slots-dir", type=Path, default=None)
    a = ap.parse_args()
    a.act_root = a.act_root.resolve()
    rev = subprocess.run(["git", "-C", str(a.act_root), "rev-parse", "HEAD"], capture_output=True,
                         text=True).stdout.strip() or "unknown"
    rels = sorted(p.relative_to(a.act_root) for d in ("rv32i/F", "rv32i/D", "rv64i/F", "rv64i/D")
                  for p in (a.act_root / "tests" / d).glob("*.S") if a.filter in p.name)
    if not rels:
        sys.exit(f"no tests/rv{{32,64}}i/{{F,D}}/*.S under {a.act_root}")
    bad = 0
    with ThreadPoolExecutor(a.j) as ex:
        for rel, rc in ex.map(lambda r: one(a, rev, r), rels):
            if rc != 0:
                bad += 1
                print(f"QEMU self-check FAILED: {rel} exit={rc}")
    print(f"generated {len(rels)} tests, {bad} failed their QEMU self-check")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
