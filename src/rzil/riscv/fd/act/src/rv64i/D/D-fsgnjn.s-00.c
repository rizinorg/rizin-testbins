// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/D/D-fsgnjn.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64ifd_zicsr_zifencei test FLEN=64
// 58 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[59] = {
	0x0123456789abcdefULL, 0x05f7781481e6a6d1ULL, 0xa56a4d57b06a42f4ULL, 0xffffefff00000000ULL,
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
	0xffffffff01e6a6d1ULL, 0x0000000000000000ULL, 0xffffffffffc00000ULL, 0x0000000000000000ULL,
	0xffffffffffc00000ULL, 0x0000000000000000ULL, 0xffffffffffc00000ULL, 0x0000000000000000ULL,
	0xffffffffffc00000ULL, 0x0000000000000000ULL, 0xffffffffffc00000ULL, 0x0000000000000000ULL,
	0xffffffffffc00000ULL, 0x0000000000000000ULL, 0xffffffffffc00000ULL, 0x0000000000000000ULL,
	0xffffffffffc00000ULL, 0x0000000000000000ULL, 0xffffffffffc00000ULL, 0x0000000000000000ULL,
	0xffffffffffc00000ULL, 0x0000000000000000ULL, 0xffffffffffc00000ULL, 0x0000000000000000ULL,
	0xffffffffffc00000ULL, 0x0000000000000000ULL, 0xffffffffffc00000ULL, 0x0000000000000000ULL,
	0xffffffffffc00000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffffbf800000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffffbf800000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffffbf800000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffffbf800000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffffbf800000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffffbf800000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffffbf800000ULL, 0x0000000000000000ULL,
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
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_NaNBox_D_S_NaNBox:\n"
	"  fsgnjn.s f19, f29, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0xffffefff00000000:\n"
	"  fsgnjn.s f30, f14, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fsgnjn.s f28, f31, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0x3f800000:\n"
	"  fsgnjn.s f3, f19, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fsgnjn.s f22, f3, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fsgnjn.s f29, f7, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0xffffffef80800000:\n"
	"  fsgnjn.s f29, f2, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fsgnjn.s f12, f10, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fsgnjn.s f25, f9, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fsgnjn.s f15, f8, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0xfffffffeff800000:\n"
	"  fsgnjn.s f14, f28, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fsgnjn.s f6, f21, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fsgnjn.s f12, f26, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fsgnjn.s f7, f5, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs1_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fsgnjn.s f30, f26, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0xffffefff00000000:\n"
	"  fsgnjn.s f11, f14, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fsgnjn.s f25, f8, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0x3f800000:\n"
	"  fsgnjn.s f31, f11, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fsgnjn.s f31, f17, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fsgnjn.s f17, f26, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0xffffffef80800000:\n"
	"  fsgnjn.s f3, f19, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fsgnjn.s f9, f10, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fsgnjn.s f9, f18, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fsgnjn.s f17, f29, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0xfffffffeff800000:\n"
	"  fsgnjn.s f28, f7, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fsgnjn.s f5, f2, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fsgnjn.s f9, f11, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fsgnjn.s f23, f29, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fsgnjn_s_cg_cp_fs2_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fsgnjn.s f22, f21, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
