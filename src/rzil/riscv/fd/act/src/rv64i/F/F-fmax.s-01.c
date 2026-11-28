// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/F/F-fmax.s-01.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64if_zicsr_zifencei test FLEN=32
// 2 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[2] = {
	0x00000000813d9ab0ULL, 0x00000000813d9ab0ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[2] = {
	0xffffffff813d9ab0ULL, 0x0000000000000000ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cr_fs1_fs2_edges (Test source fs1 = 0x813d9ab0 fs2 = 0x813d9ab0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmax_s_cg_cr_fs1_fs2_edges_fs1val_0x813d9ab0_fs2val_0x813d9ab0_frm_None:\n"
	"  fmax.s f17, f8, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
