// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/D/D-fnmsub.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32ifd_zicsr_zifencei test FLEN=64
// 86 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[130] = {
	0x0123456789abcdefULL, 0xa81a98e848a91651ULL, 0x67b8ef227318a18cULL, 0x76938fd79de5804eULL,
	0xffffefff00000000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xaaaaaaaa80000000ULL,
	0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0x000000003f800000ULL, 0xffffffff3f800000ULL,
	0xffffffff3f800000ULL, 0xdeadbeefbf800000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL,
	0xa1b2c3d400800000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xffffffef80800000ULL,
	0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xfeffffef7f7fffffULL, 0xffffffff3f800000ULL,
	0xffffffff3f800000ULL, 0x7e7e7e7eff7fffffULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL,
	0x7fffffff7f800000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xfffffffeff800000ULL,
	0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xfeedbee57fc00000ULL, 0xffffffff3f800000ULL,
	0xffffffff3f800000ULL, 0xffc0deff7fffffffULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL,
	0xfeffffff7f800001ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xfffffeff7fbfffffULL,
	0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xffffefff00000000ULL,
	0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xaaaaaaaa80000000ULL, 0xffffffff3f800000ULL,
	0xffffffff3f800000ULL, 0x000000003f800000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL,
	0xdeadbeefbf800000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xa1b2c3d400800000ULL,
	0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xffffffef80800000ULL, 0xffffffff3f800000ULL,
	0xffffffff3f800000ULL, 0xfeffffef7f7fffffULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL,
	0x7e7e7e7eff7fffffULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0x7fffffff7f800000ULL,
	0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xfffffffeff800000ULL, 0xffffffff3f800000ULL,
	0xffffffff3f800000ULL, 0xfeedbee57fc00000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL,
	0xffc0deff7fffffffULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xfeffffff7f800001ULL,
	0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xfffffeff7fbfffffULL, 0xffffffff3f800000ULL,
	0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xffffefff00000000ULL, 0xffffffff3f800000ULL,
	0xffffffff3f800000ULL, 0xaaaaaaaa80000000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL,
	0x000000003f800000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xdeadbeefbf800000ULL,
	0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xa1b2c3d400800000ULL, 0xffffffff3f800000ULL,
	0xffffffff3f800000ULL, 0xffffffef80800000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL,
	0xfeffffef7f7fffffULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0x7e7e7e7eff7fffffULL,
	0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0x7fffffff7f800000ULL, 0xffffffff3f800000ULL,
	0xffffffff3f800000ULL, 0xfffffffeff800000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL,
	0xfeedbee57fc00000ULL, 0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xffc0deff7fffffffULL,
	0xffffffff3f800000ULL, 0xffffffff3f800000ULL, 0xfeffffff7f800001ULL, 0xffffffff3f800000ULL,
	0xffffffff3f800000ULL, 0xfffffeff7fbfffffULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[86] = {
	0xfffffffffc499fe7ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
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
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_NaNBox_D_S_NaNBox:\n"
	"  fnmsub.s f17, f22, f11, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0xffffefff00000000:\n"
	"  fnmsub.s f19, f24, f6, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fnmsub.s f2, f13, f17, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0x3f800000:\n"
	"  fnmsub.s f18, f19, f7, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fnmsub.s f15, f5, f21, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fnmsub.s f13, f25, f1, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0xffffffef80800000:\n"
	"  fnmsub.s f30, f24, f31, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fnmsub.s f1, f13, f27, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fnmsub.s f12, f14, f11, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fnmsub.s f5, f29, f3, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0xfffffffeff800000:\n"
	"  fnmsub.s f8, f19, f13, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fnmsub.s f10, f23, f13, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fnmsub.s f3, f15, f14, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fnmsub.s f10, f28, f13, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs1_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fnmsub.s f30, f28, f27, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0xffffefff00000000:\n"
	"  fnmsub.s f18, f30, f28, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fnmsub.s f28, f7, f22, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0x3f800000:\n"
	"  fnmsub.s f26, f14, f21, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fnmsub.s f5, f14, f24, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fnmsub.s f26, f24, f30, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0xffffffef80800000:\n"
	"  fnmsub.s f14, f22, f8, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fnmsub.s f23, f17, f25, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fnmsub.s f13, f19, f15, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fnmsub.s f15, f10, f9, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0xfffffffeff800000:\n"
	"  fnmsub.s f20, f27, f25, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fnmsub.s f11, f31, f15, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fnmsub.s f17, f31, f6, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fnmsub.s f2, f17, f6, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs2_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fnmsub.s f18, f11, f8, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0xffffefff00000000:\n"
	"  fnmsub.s f27, f30, f11, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fnmsub.s f6, f24, f9, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0x3f800000:\n"
	"  fnmsub.s f7, f27, f3, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fnmsub.s f15, f6, f3, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fnmsub.s f25, f20, f18, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0xffffffef80800000:\n"
	"  fnmsub.s f13, f21, f20, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fnmsub.s f1, f6, f12, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fnmsub.s f29, f14, f11, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fnmsub.s f17, f1, f16, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0xfffffffeff800000:\n"
	"  fnmsub.s f29, f13, f12, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fnmsub.s f20, f19, f10, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fnmsub.s f30, f3, f14, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fnmsub.s f29, f16, f25, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fnmsub_s_cg_cp_fs3_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fnmsub.s f18, f28, f16, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
