// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/D/D-fcvt.lu.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64ifd_zicsr_zifencei test FLEN=64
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
	0xffffffffffffffffULL, 0x0000000000000010ULL, 0xffffffffffffffffULL, 0x0000000000000010ULL,
	0xffffffffffffffffULL, 0x0000000000000010ULL, 0xffffffffffffffffULL, 0x0000000000000010ULL,
	0xffffffffffffffffULL, 0x0000000000000010ULL, 0xffffffffffffffffULL, 0x0000000000000010ULL,
	0xffffffffffffffffULL, 0x0000000000000010ULL, 0xffffffffffffffffULL, 0x0000000000000010ULL,
	0xffffffffffffffffULL, 0x0000000000000010ULL, 0xffffffffffffffffULL, 0x0000000000000010ULL,
	0xffffffffffffffffULL, 0x0000000000000010ULL, 0xffffffffffffffffULL, 0x0000000000000010ULL,
	0xffffffffffffffffULL, 0x0000000000000010ULL, 0xffffffffffffffffULL, 0x0000000000000010ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0xffffefff00000000:\n"
	"  fcvt.lu.s x24, f11\n"
	"  RVTEST_SIGUPD x2, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fcvt.lu.s x20, f30\n"
	"  RVTEST_SIGUPD x2, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0x3f800000:\n"
	"  fcvt.lu.s x7, f22\n"
	"  RVTEST_SIGUPD x2, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fcvt.lu.s x22, f30\n"
	"  RVTEST_SIGUPD x2, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fcvt.lu.s x25, f31\n"
	"  RVTEST_SIGUPD x2, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0xffffffef80800000:\n"
	"  fcvt.lu.s x26, f16\n"
	"  RVTEST_SIGUPD x2, x5, x4, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fcvt.lu.s x14, f18\n"
	"  RVTEST_SIGUPD x2, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fcvt.lu.s x7, f5\n"
	"  RVTEST_SIGUPD x2, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fcvt.lu.s x15, f30\n"
	"  RVTEST_SIGUPD x2, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0xfffffffeff800000:\n"
	"  fcvt.lu.s x22, f24\n"
	"  RVTEST_SIGUPD x2, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fcvt.lu.s x18, f19\n"
	"  RVTEST_SIGUPD x2, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fcvt.lu.s x13, f16\n"
	"  RVTEST_SIGUPD x2, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fcvt.lu.s x7, f30\n"
	"  RVTEST_SIGUPD x2, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_lu_s_cg_cp_fs1_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fcvt.lu.s x21, f9\n"
	"  RVTEST_SIGUPD x2, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
