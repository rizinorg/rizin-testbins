#!/bin/bash
# Build the riscv-tests F/D programs (src/) as static, libc-free ELFs.
# Usage: [OUT=dir] ./build.sh [CROSS_PREFIX]   (default prefix: riscv64-linux-gnu-)
# Default OUT is elf/riscv/fd/riscv-tests at the root of rizin-testbins.
set -euo pipefail
cd "$(dirname "$0")"
OUT=${OUT:-../../../../../elf/riscv/fd/riscv-tests}
CC=${1:-riscv64-linux-gnu-}gcc
# --no-relax: riscv-tests uses gp as TESTNUM, so gp-relative relaxation must not happen.
COMMON="-static -no-pie -nostdlib -nostartfiles -mcmodel=medany -Wl,--no-relax -Wl,--build-id=none -I. -Isrc"
mkdir -p "$OUT"
# Assemble to a fixed object name first so no random temp name ends up in the symbol table.
OBJ=$(mktemp -d)
trap 'rm -rf "$OBJ"' EXIT
for d in rv64uf rv64ud rv32uf rv32ud; do
	case $d in
	rv64*) ARCH="-march=rv64imafd_zicsr_zifencei -mabi=lp64d" ;;
	rv32*) ARCH="-march=rv32imafd_zicsr_zifencei -mabi=ilp32d" ;;
	esac
	for s in src/$d/*.S; do
		n=$d-$(basename "$s" .S)
		$CC $ARCH $COMMON -c -o "$OBJ/$n.o" "$s"
		$CC $ARCH $COMMON -o "$OUT/$n" "$OBJ/$n.o"
	done
done
