// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/D/D-flt.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32ifd_zicsr_zifencei test FLEN=64
// 56 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[56] = {
	0xffffefff00000000ULL, 0xffffffff00000000ULL, 0xaaaaaaaa80000000ULL, 0xffffffff80000000ULL,
	0x000000003f800000ULL, 0xffffffff3f800000ULL, 0xdeadbeefbf800000ULL, 0xffffffffbf800000ULL,
	0xa1b2c3d400800000ULL, 0xffffffff00800000ULL, 0xffffffef80800000ULL, 0xffffffff80800000ULL,
	0xfeffffef7f7fffffULL, 0xffffffff7f7fffffULL, 0x7e7e7e7eff7fffffULL, 0xffffffffff7fffffULL,
	0x7fffffff7f800000ULL, 0xffffffff7f800000ULL, 0xfffffffeff800000ULL, 0xffffffffff800000ULL,
	0xfeedbee57fc00000ULL, 0xffffffff3f800000ULL, 0xffc0deff7fffffffULL, 0xffffffff3f800000ULL,
	0xfeffffff7f800001ULL, 0xffffffff3f800000ULL, 0xfffffeff7fbfffffULL, 0xffffffff3f800000ULL,
	0xffffffff00000000ULL, 0xffffefff00000000ULL, 0xffffffff80000000ULL, 0xaaaaaaaa80000000ULL,
	0xffffffff3f800000ULL, 0x000000003f800000ULL, 0xffffffffbf800000ULL, 0xdeadbeefbf800000ULL,
	0xffffffff00800000ULL, 0xa1b2c3d400800000ULL, 0xffffffff80800000ULL, 0xffffffef80800000ULL,
	0xffffffff7f7fffffULL, 0xfeffffef7f7fffffULL, 0xffffffffff7fffffULL, 0x7e7e7e7eff7fffffULL,
	0xffffffff7f800000ULL, 0x7fffffff7f800000ULL, 0xffffffffff800000ULL, 0xfffffffeff800000ULL,
	0xffffffff3f800000ULL, 0xfeedbee57fc00000ULL, 0xffffffff3f800000ULL, 0xffc0deff7fffffffULL,
	0xffffffff3f800000ULL, 0xfeffffff7f800001ULL, 0xffffffff3f800000ULL, 0xfffffeff7fbfffffULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[56] = {
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0xffffefff00000000:\n"
	"  flt.s x18, f6, f9\n"
	"  RVTEST_SIGUPD x2, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  flt.s x18, f24, f18\n"
	"  RVTEST_SIGUPD x2, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0x3f800000:\n"
	"  flt.s x29, f9, f25\n"
	"  RVTEST_SIGUPD x2, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  flt.s x21, f17, f27\n"
	"  RVTEST_SIGUPD x2, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  flt.s x20, f13, f15\n"
	"  RVTEST_SIGUPD x2, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0xffffffef80800000:\n"
	"  flt.s x26, f2, f15\n"
	"  RVTEST_SIGUPD x2, x5, x4, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  flt.s x1, f12, f5\n"
	"  RVTEST_SIGUPD x2, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  flt.s x12, f22, f26\n"
	"  RVTEST_SIGUPD x2, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0x7fffffff7f800000:\n"
	"  flt.s x29, f24, f14\n"
	"  RVTEST_SIGUPD x2, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0xfffffffeff800000:\n"
	"  flt.s x6, f26, f18\n"
	"  RVTEST_SIGUPD x2, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  flt.s x16, f31, f13\n"
	"  RVTEST_SIGUPD x2, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  flt.s x26, f10, f17\n"
	"  RVTEST_SIGUPD x2, x5, x4, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0xfeffffff7f800001:\n"
	"  flt.s x20, f29, f11\n"
	"  RVTEST_SIGUPD x2, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs1_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  flt.s x14, f16, f20\n"
	"  RVTEST_SIGUPD x2, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0xffffefff00000000:\n"
	"  flt.s x29, f11, f18\n"
	"  RVTEST_SIGUPD x2, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  flt.s x12, f18, f20\n"
	"  RVTEST_SIGUPD x2, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0x3f800000:\n"
	"  flt.s x10, f24, f18\n"
	"  RVTEST_SIGUPD x2, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  flt.s x9, f30, f27\n"
	"  RVTEST_SIGUPD x2, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  flt.s x10, f14, f25\n"
	"  RVTEST_SIGUPD x2, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0xffffffef80800000:\n"
	"  flt.s x29, f2, f24\n"
	"  RVTEST_SIGUPD x2, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  flt.s x29, f8, f16\n"
	"  RVTEST_SIGUPD x2, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  flt.s x29, f20, f5\n"
	"  RVTEST_SIGUPD x2, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0x7fffffff7f800000:\n"
	"  flt.s x28, f25, f11\n"
	"  RVTEST_SIGUPD x2, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0xfffffffeff800000:\n"
	"  flt.s x30, f20, f11\n"
	"  RVTEST_SIGUPD x2, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  flt.s x19, f7, f8\n"
	"  RVTEST_SIGUPD x2, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  flt.s x15, f3, f19\n"
	"  RVTEST_SIGUPD x2, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0xfeffffff7f800001:\n"
	"  flt.s x17, f28, f18\n"
	"  RVTEST_SIGUPD x2, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_flt_s_cg_cp_fs2_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  flt.s x11, f20, f24\n"
	"  RVTEST_SIGUPD x2, x5, x4, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
