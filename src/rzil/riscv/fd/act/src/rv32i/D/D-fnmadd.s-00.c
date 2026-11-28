// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/D/D-fnmadd.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32ifd_zicsr_zifencei test FLEN=64
// 86 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[130] = {
	0x0123456789abcdefULL, 0xaa152d382eac0338ULL, 0x3846c79b2179d724ULL, 0x9cb8cf1a0ce5b58dULL,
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
	0xffffffff90a8c566ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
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
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_NaNBox_D_S_NaNBox:\n"
	"  fnmadd.s f15, f24, f2, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0xffffefff00000000:\n"
	"  fnmadd.s f23, f13, f6, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fnmadd.s f6, f3, f23, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0x3f800000:\n"
	"  fnmadd.s f17, f15, f18, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fnmadd.s f29, f9, f28, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fnmadd.s f7, f31, f20, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0xffffffef80800000:\n"
	"  fnmadd.s f30, f11, f6, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fnmadd.s f8, f3, f25, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fnmadd.s f22, f10, f23, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fnmadd.s f20, f6, f30, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0xfffffffeff800000:\n"
	"  fnmadd.s f1, f19, f31, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fnmadd.s f12, f26, f31, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fnmadd.s f8, f17, f27, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fnmadd.s f18, f28, f16, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs1_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fnmadd.s f20, f25, f27, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0xffffefff00000000:\n"
	"  fnmadd.s f29, f26, f23, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fnmadd.s f20, f24, f9, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0x3f800000:\n"
	"  fnmadd.s f6, f19, f7, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fnmadd.s f26, f30, f27, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fnmadd.s f21, f3, f16, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0xffffffef80800000:\n"
	"  fnmadd.s f10, f17, f27, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fnmadd.s f11, f14, f16, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fnmadd.s f9, f29, f17, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fnmadd.s f15, f12, f17, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0xfffffffeff800000:\n"
	"  fnmadd.s f17, f18, f13, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fnmadd.s f14, f20, f5, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fnmadd.s f13, f5, f24, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fnmadd.s f3, f10, f11, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs2_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fnmadd.s f11, f25, f9, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0xffffefff00000000:\n"
	"  fnmadd.s f3, f27, f22, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fnmadd.s f9, f29, f30, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0x3f800000:\n"
	"  fnmadd.s f9, f16, f25, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fnmadd.s f3, f16, f30, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fnmadd.s f29, f19, f9, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0xffffffef80800000:\n"
	"  fnmadd.s f18, f8, f26, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fnmadd.s f9, f5, f2, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fnmadd.s f1, f10, f30, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fnmadd.s f28, f13, f29, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0xfffffffeff800000:\n"
	"  fnmadd.s f1, f20, f10, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fnmadd.s f17, f10, f11, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fnmadd.s f10, f15, f9, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fnmadd.s f24, f17, f7, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs3_badNB_D_S (Test source fs3 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fnmadd_s_cg_cp_fs3_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fnmadd.s f20, f21, f9, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
