// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/D/D-fcvt.s.lu-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64ifd_zicsr_zifencei test FLEN=64
// 2 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[2] = {
	0x0123456789abcdefULL, 0x773ffa950b14b00cULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[2] = {
	0xffffffff5eee7ff5ULL, 0x0000000000000001ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_NaNBox_D_S (Test NaN-Boxed inputs) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_lu_cg_cp_NaNBox_D_S_NaNBox:\n"
	"  fcvt.s.lu f23, x27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
