// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/D/D-fadd.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32ifd_zicsr_zifencei test FLEN=64
// 58 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[59] = {
	0x0123456789abcdefULL, 0x2e82225b1ebc6848ULL, 0x61f87bd778d5bb49ULL, 0xffffefff00000000ULL,
	0xffffffff3f800000ULL, 0xaaaaaaaa80000000ULL, 0xffffffff3f800000ULL, 0x000000003f800000ULL,
	0xffffffff3f800000ULL, 0xdeadbeefbf800000ULL, 0xffffffff3f800000ULL, 0xa1b2c3d400800000ULL,
	0xffffffff3f800000ULL, 0xffffffef80800000ULL, 0xffffffff3f800000ULL, 0xfeffffef7f7fffffULL,
	0xffffffff3f800000ULL, 0x7e7e7e7eff7fffffULL, 0xffffffff3f800000ULL, 0x7fffffff7f800000ULL,
	0xffffffff3f800000ULL, 0xfffffffeff800000ULL, 0xffffffff3f800000ULL, 0xfeedbee57fc00000ULL,
	0xffffffff3f800000ULL, 0xffc0deff7fffffffULL, 0xffffffff3f800000ULL, 0xfeffffff7f800001ULL,
	0xffffffff3f800000ULL, 0xfffffeff7fbfffffULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL,
	0xffffefff00000000ULL, 0xffffffff3f800000ULL, 0xaaaaaaaa80000000ULL, 0xffffffff3f800000ULL,
	0x000000003f800000ULL, 0xffffffff3f800000ULL, 0xdeadbeefbf800000ULL, 0xffffffff3f800000ULL,
	0xa1b2c3d400800000ULL, 0xffffffff3f800000ULL, 0xffffffef80800000ULL, 0xffffffff3f800000ULL,
	0xfeffffef7f7fffffULL, 0xffffffff3f800000ULL, 0x7e7e7e7eff7fffffULL, 0xffffffff3f800000ULL,
	0x7fffffff7f800000ULL, 0xffffffff3f800000ULL, 0xfffffffeff800000ULL, 0xffffffff3f800000ULL,
	0xfeedbee57fc00000ULL, 0xffffffff3f800000ULL, 0xffc0deff7fffffffULL, 0xffffffff3f800000ULL,
	0xfeffffff7f800001ULL, 0xffffffff3f800000ULL, 0xfffffeff7fbfffffULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[58] = {
	0xffffffff78d5bb49ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_NaNBox_D_S (Test NaN-Boxed inputs) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_NaNBox_D_S_NaNBox:\n"
	"  fadd.s f19, f29, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0xffffefff00000000:\n"
	"  fadd.s f12, f9, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fadd.s f22, f6, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0x3f800000:\n"
	"  fadd.s f25, f28, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fadd.s f12, f2, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fadd.s f11, f21, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0xffffffef80800000:\n"
	"  fadd.s f5, f13, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fadd.s f19, f7, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fadd.s f19, f10, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fadd.s f1, f14, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0xfffffffeff800000:\n"
	"  fadd.s f5, f7, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fadd.s f3, f13, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fadd.s f19, f15, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fadd.s f6, f26, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs1_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fadd.s f17, f30, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0xffffefff00000000:\n"
	"  fadd.s f27, f2, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fadd.s f1, f2, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0x3f800000:\n"
	"  fadd.s f21, f28, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fadd.s f7, f26, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fadd.s f14, f27, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0xffffffef80800000:\n"
	"  fadd.s f17, f21, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fadd.s f28, f13, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fadd.s f12, f9, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fadd.s f25, f14, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0xfffffffeff800000:\n"
	"  fadd.s f13, f16, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fadd.s f25, f30, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fadd.s f8, f28, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fadd.s f9, f14, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fadd_s_cg_cp_fs2_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fadd.s f30, f16, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
