#!/bin/bash
# Rebuild the ACT ELFs from the committed, already self-checking C sources (src/).
# No riscv-arch-test checkout or QEMU needed. To regenerate the sources
# themselves, run generate_all.py instead.
# Usage: [OUT=dir] ./build.sh [CROSS_PREFIX]   (default prefix: riscv64-linux-gnu-)
# Default OUT is elf/riscv/fd/act at the root of rizin-testbins.
set -euo pipefail
cd "$(dirname "$0")"
OUT=${OUT:-../../../../../elf/riscv/fd/act}
CC=${1:-riscv64-linux-gnu-}gcc
CFLAGS="-static -no-pie -nostdlib -nostartfiles -ffreestanding -O1 -mcmodel=medany -Wl,--no-relax -Wl,--build-id=none -I."
for c in src/*/*/*.c; do
	rel=${c#src/}
	case $rel in
	rv64i/*) ARCH="-march=rv64imafd_zicsr -mabi=lp64d" ;;
	rv32i/*) ARCH="-march=rv32imafd_zicsr -mabi=ilp32d" ;;
	esac
	mkdir -p "$OUT/$(dirname "$rel")"
	echo "$CC $ARCH $CFLAGS -o $OUT/${rel%.c} $c"
done | xargs -P "$(nproc)" -I{} sh -c '{}'
