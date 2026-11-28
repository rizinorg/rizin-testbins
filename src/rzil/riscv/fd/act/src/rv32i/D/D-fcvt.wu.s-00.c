// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/D/D-fcvt.wu.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32ifd_zicsr_zifencei test FLEN=64
// 28 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[14] = {
	0xffffefff00000000ULL, 0xaaaaaaaa80000000ULL, 0x000000003f800000ULL, 0xdeadbeefbf800000ULL,
	0xa1b2c3d400800000ULL, 0xffffffef80800000ULL, 0xfeffffef7f7fffffULL, 0x7e7e7e7eff7fffffULL,
	0x7fffffff7f800000ULL, 0xfffffffeff800000ULL, 0xfeedbee57fc00000ULL, 0xffc0deff7fffffffULL,
	0xfeffffff7f800001ULL, 0xfffffeff7fbfffffULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[28] = {
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0xffffefff00000000:\n"
	"  fcvt.wu.s x12, f23\n"
	"  RVTEST_SIGUPD x2, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fcvt.wu.s x22, f25\n"
	"  RVTEST_SIGUPD x2, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0x3f800000:\n"
	"  fcvt.wu.s x21, f21\n"
	"  RVTEST_SIGUPD x2, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fcvt.wu.s x1, f11\n"
	"  RVTEST_SIGUPD x2, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fcvt.wu.s x16, f7\n"
	"  RVTEST_SIGUPD x2, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0xffffffef80800000:\n"
	"  fcvt.wu.s x14, f3\n"
	"  RVTEST_SIGUPD x2, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fcvt.wu.s x26, f20\n"
	"  RVTEST_SIGUPD x2, x5, x4, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fcvt.wu.s x29, f13\n"
	"  RVTEST_SIGUPD x2, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fcvt.wu.s x27, f8\n"
	"  RVTEST_SIGUPD x2, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0xfffffffeff800000:\n"
	"  fcvt.wu.s x6, f23\n"
	"  RVTEST_SIGUPD x2, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fcvt.wu.s x24, f12\n"
	"  RVTEST_SIGUPD x2, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fcvt.wu.s x27, f1\n"
	"  RVTEST_SIGUPD x2, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fcvt.wu.s x10, f29\n"
	"  RVTEST_SIGUPD x2, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_wu_s_cg_cp_fs1_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fcvt.wu.s x16, f18\n"
	"  RVTEST_SIGUPD x2, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
