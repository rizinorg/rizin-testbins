// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/F/F-fmv.x.w-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64if_zicsr_zifencei test FLEN=32
// 184 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[92] = {
	0xffffffff8e01ba23ULL, 0x0000000017b2d03bULL, 0x0000000033440090ULL, 0xffffffff9441ca49ULL,
	0xffffffffbd367b9aULL, 0x00000000070f0b60ULL, 0xffffffffb33e490aULL, 0x0000000020c81e49ULL,
	0x00000000079f938aULL, 0xffffffff97a54891ULL, 0x00000000541aaa48ULL, 0xffffffffe9acf2caULL,
	0x000000002e6cf967ULL, 0x00000000114209a8ULL, 0xffffffff9126dc43ULL, 0x000000005693ceb4ULL,
	0x0000000042fa296bULL, 0xffffffff95d28c6eULL, 0x000000004eee420bULL, 0xffffffffb32eba36ULL,
	0xffffffffdb324a00ULL, 0x0000000072f9baedULL, 0xffffffffe20f5868ULL, 0x0000000001d4199fULL,
	0x0000000029071cfdULL, 0xfffffffff8834e1dULL, 0xffffffffa31f51dfULL, 0xfffffffff7495093ULL,
	0x00000000340e05d0ULL, 0x0000000059c94bfaULL, 0x000000003cdd09e9ULL, 0x0000000077ecc420ULL,
	0xffffffffffaf025eULL, 0xffffffffba5d9f07ULL, 0xffffffffdb6c268fULL, 0x000000004f7aaf37ULL,
	0xffffffffb9ec84fdULL, 0xffffffffb9214a9eULL, 0xffffffffe2972f72ULL, 0xffffffffb9dbc368ULL,
	0xffffffffd3dd46c6ULL, 0xffffffff91c5e3e4ULL, 0xffffffffef85943bULL, 0xfffffffffe2331c4ULL,
	0x0000000072e5d7c2ULL, 0x000000003c885660ULL, 0xffffffffda886768ULL, 0xffffffff9e743979ULL,
	0x00000000084adc76ULL, 0xffffffffd702f4cfULL, 0x0000000053dff421ULL, 0xffffffffe12f16e0ULL,
	0x0000000069fd1427ULL, 0xffffffffbf417f36ULL, 0xffffffff916e3f70ULL, 0xffffffffdb37cc6cULL,
	0xffffffffe00eeffcULL, 0xffffffffbd78a9eaULL, 0x0000000055a04298ULL, 0xfffffffff9eae4ffULL,
	0xffffffffb280a0ceULL, 0x000000005419d359ULL, 0xffffffffe4075183ULL, 0x000000001d209a0fULL,
	0x0000000000000000ULL, 0x0000000080000000ULL, 0x000000003f800000ULL, 0x00000000bf800000ULL,
	0x0000000040200000ULL, 0x00000000c0200000ULL, 0x000000004b800000ULL, 0x00000000cb800000ULL,
	0x0000000000800000ULL, 0x0000000080800000ULL, 0x000000007f7fffffULL, 0x00000000ff7fffffULL,
	0x00000000007fffffULL, 0x00000000807fffffULL, 0x0000000000400000ULL, 0x0000000080400000ULL,
	0x0000000000000001ULL, 0x0000000080000001ULL, 0x000000007f800000ULL, 0x00000000ff800000ULL,
	0x000000007fc00000ULL, 0x000000007fffffffULL, 0x00000000ffffffffULL, 0x000000007f800001ULL,
	0x000000007fbfffffULL, 0x00000000ffbfffffULL, 0x000000007ef8654fULL, 0x00000000813d9ab0ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[184] = {
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000017b2d03bULL, 0x0000000000000000ULL,
	0x0000000033440090ULL, 0x0000000000000000ULL, 0xffffffff9441ca49ULL, 0x0000000000000000ULL,
	0xffffffffbd367b9aULL, 0x0000000000000000ULL, 0x00000000070f0b60ULL, 0x0000000000000000ULL,
	0xffffffffb33e490aULL, 0x0000000000000000ULL, 0x0000000020c81e49ULL, 0x0000000000000000ULL,
	0x00000000079f938aULL, 0x0000000000000000ULL, 0xffffffff97a54891ULL, 0x0000000000000000ULL,
	0x00000000541aaa48ULL, 0x0000000000000000ULL, 0xffffffffe9acf2caULL, 0x0000000000000000ULL,
	0x000000002e6cf967ULL, 0x0000000000000000ULL, 0x00000000114209a8ULL, 0x0000000000000000ULL,
	0xffffffff9126dc43ULL, 0x0000000000000000ULL, 0x000000005693ceb4ULL, 0x0000000000000000ULL,
	0x0000000042fa296bULL, 0x0000000000000000ULL, 0xffffffff95d28c6eULL, 0x0000000000000000ULL,
	0x000000004eee420bULL, 0x0000000000000000ULL, 0xffffffffb32eba36ULL, 0x0000000000000000ULL,
	0xffffffffdb324a00ULL, 0x0000000000000000ULL, 0x0000000072f9baedULL, 0x0000000000000000ULL,
	0xffffffffe20f5868ULL, 0x0000000000000000ULL, 0x0000000001d4199fULL, 0x0000000000000000ULL,
	0x0000000029071cfdULL, 0x0000000000000000ULL, 0xfffffffff8834e1dULL, 0x0000000000000000ULL,
	0xffffffffa31f51dfULL, 0x0000000000000000ULL, 0xfffffffff7495093ULL, 0x0000000000000000ULL,
	0x00000000340e05d0ULL, 0x0000000000000000ULL, 0x0000000059c94bfaULL, 0x0000000000000000ULL,
	0x000000003cdd09e9ULL, 0x0000000000000000ULL, 0x0000000077ecc420ULL, 0x0000000000000000ULL,
	0xffffffffffaf025eULL, 0x0000000000000000ULL, 0xffffffffba5d9f07ULL, 0x0000000000000000ULL,
	0xffffffffdb6c268fULL, 0x0000000000000000ULL, 0x000000004f7aaf37ULL, 0x0000000000000000ULL,
	0xffffffffb9ec84fdULL, 0x0000000000000000ULL, 0xffffffffb9214a9eULL, 0x0000000000000000ULL,
	0xffffffffe2972f72ULL, 0x0000000000000000ULL, 0xffffffffb9dbc368ULL, 0x0000000000000000ULL,
	0xffffffffd3dd46c6ULL, 0x0000000000000000ULL, 0xffffffff91c5e3e4ULL, 0x0000000000000000ULL,
	0xffffffffef85943bULL, 0x0000000000000000ULL, 0xfffffffffe2331c4ULL, 0x0000000000000000ULL,
	0x0000000072e5d7c2ULL, 0x0000000000000000ULL, 0x000000003c885660ULL, 0x0000000000000000ULL,
	0xffffffffda886768ULL, 0x0000000000000000ULL, 0xffffffff9e743979ULL, 0x0000000000000000ULL,
	0x00000000084adc76ULL, 0x0000000000000000ULL, 0xffffffffd702f4cfULL, 0x0000000000000000ULL,
	0x0000000053dff421ULL, 0x0000000000000000ULL, 0xffffffffe12f16e0ULL, 0x0000000000000000ULL,
	0x0000000069fd1427ULL, 0x0000000000000000ULL, 0xffffffffbf417f36ULL, 0x0000000000000000ULL,
	0xffffffff916e3f70ULL, 0x0000000000000000ULL, 0xffffffffdb37cc6cULL, 0x0000000000000000ULL,
	0xffffffffe00eeffcULL, 0x0000000000000000ULL, 0xffffffffbd78a9eaULL, 0x0000000000000000ULL,
	0x0000000055a04298ULL, 0x0000000000000000ULL, 0xfffffffff9eae4ffULL, 0x0000000000000000ULL,
	0xffffffffb280a0ceULL, 0x0000000000000000ULL, 0x000000005419d359ULL, 0x0000000000000000ULL,
	0xffffffffe4075183ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0xffffffff80000000ULL, 0x0000000000000000ULL,
	0x000000003f800000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0x0000000040200000ULL, 0x0000000000000000ULL, 0xffffffffc0200000ULL, 0x0000000000000000ULL,
	0x000000004b800000ULL, 0x0000000000000000ULL, 0xffffffffcb800000ULL, 0x0000000000000000ULL,
	0x0000000000800000ULL, 0x0000000000000000ULL, 0xffffffff80800000ULL, 0x0000000000000000ULL,
	0x000000007f7fffffULL, 0x0000000000000000ULL, 0xffffffffff7fffffULL, 0x0000000000000000ULL,
	0x00000000007fffffULL, 0x0000000000000000ULL, 0xffffffff807fffffULL, 0x0000000000000000ULL,
	0x0000000000400000ULL, 0x0000000000000000ULL, 0xffffffff80400000ULL, 0x0000000000000000ULL,
	0x0000000000000001ULL, 0x0000000000000000ULL, 0xffffffff80000001ULL, 0x0000000000000000ULL,
	0x000000007f800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0x000000007fc00000ULL, 0x0000000000000000ULL, 0x000000007fffffffULL, 0x0000000000000000ULL,
	0xffffffffffffffffULL, 0x0000000000000000ULL, 0x000000007f800001ULL, 0x0000000000000000ULL,
	0x000000007fbfffffULL, 0x0000000000000000ULL, 0xffffffffffbfffffULL, 0x0000000000000000ULL,
	0x000000007ef8654fULL, 0x0000000000000000ULL, 0xffffffff813d9ab0ULL, 0x0000000000000000ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_rd (Test destination rd = x0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b0:\n"
	"  fmv.x.w x0, f11\n"
	"  RVTEST_SIGUPD x2, x5, x4, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b1:\n"
	"  fmv.x.w x1, f30\n"
	"  RVTEST_SIGUPD x2, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	"  mv x6, x2\n"
	/* Testcase cp_rd (Test destination rd = x2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b2:\n"
	"  fmv.x.w x2, f29\n"
	"  RVTEST_SIGUPD x6, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	"  mv x31, x3\n"
	/* Testcase cp_rd (Test destination rd = x3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b3:\n"
	"  fmv.x.w x3, f23\n"
	"  RVTEST_SIGUPD x6, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rd (Test destination rd = x4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b4:\n"
	"  fmv.x.w x4, f31\n"
	"  RVTEST_SIGUPD x6, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b5:\n"
	"  fmv.x.w x5, f2\n"
	"  RVTEST_SIGUPD x6, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x8, x7\n"
	"  mv x11, x6\n"
	/* Testcase cp_rd (Test destination rd = x6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b6:\n"
	"  fmv.x.w x6, f30\n"
	"  RVTEST_SIGUPD x11, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	"  mv x4, x7\n"
	"  mv x5, x8\n"
	/* Testcase cp_rd (Test destination rd = x7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b7:\n"
	"  fmv.x.w x7, f11\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b8:\n"
	"  fmv.x.w x8, f16\n"
	"  RVTEST_SIGUPD x11, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b9:\n"
	"  fmv.x.w x9, f26\n"
	"  RVTEST_SIGUPD x11, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b10:\n"
	"  fmv.x.w x10, f6\n"
	"  RVTEST_SIGUPD x11, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  mv x23, x11\n"
	/* Testcase cp_rd (Test destination rd = x11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b11:\n"
	"  fmv.x.w x11, f11\n"
	"  RVTEST_SIGUPD x23, x5, x4, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x23, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b12:\n"
	"  fmv.x.w x12, f30\n"
	"  RVTEST_SIGUPD x23, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x23, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b13:\n"
	"  fmv.x.w x13, f28\n"
	"  RVTEST_SIGUPD x23, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x23, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b14:\n"
	"  fmv.x.w x14, f17\n"
	"  RVTEST_SIGUPD x23, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x23, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b15:\n"
	"  fmv.x.w x15, f8\n"
	"  RVTEST_SIGUPD x23, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x23, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b16:\n"
	"  fmv.x.w x16, f23\n"
	"  RVTEST_SIGUPD x23, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x23, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b17:\n"
	"  fmv.x.w x17, f23\n"
	"  RVTEST_SIGUPD x23, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x23, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b18:\n"
	"  fmv.x.w x18, f17\n"
	"  RVTEST_SIGUPD x23, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x23, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b19:\n"
	"  fmv.x.w x19, f31\n"
	"  RVTEST_SIGUPD x23, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x23, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b20:\n"
	"  fmv.x.w x20, f25\n"
	"  RVTEST_SIGUPD x23, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x23, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b21:\n"
	"  fmv.x.w x21, f23\n"
	"  RVTEST_SIGUPD x23, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x23, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b22:\n"
	"  fmv.x.w x22, f16\n"
	"  RVTEST_SIGUPD x23, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x23, x5, x4\n"
	"  mv x16, x23\n"
	/* Testcase cp_rd (Test destination rd = x23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b23:\n"
	"  fmv.x.w x23, f29\n"
	"  RVTEST_SIGUPD x16, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b24:\n"
	"  fmv.x.w x24, f12\n"
	"  RVTEST_SIGUPD x16, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b25:\n"
	"  fmv.x.w x25, f31\n"
	"  RVTEST_SIGUPD x16, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b26:\n"
	"  fmv.x.w x26, f3\n"
	"  RVTEST_SIGUPD x16, x5, x4, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b27:\n"
	"  fmv.x.w x27, f13\n"
	"  RVTEST_SIGUPD x16, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b28:\n"
	"  fmv.x.w x28, f0\n"
	"  RVTEST_SIGUPD x16, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b29:\n"
	"  fmv.x.w x29, f12\n"
	"  RVTEST_SIGUPD x16, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x31, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b30:\n"
	"  fmv.x.w x30, f13\n"
	"  RVTEST_SIGUPD x16, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	"  mv x10, x31\n"
	/* Testcase cp_rd (Test destination rd = x31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_rd_b31:\n"
	"  fmv.x.w x31, f5\n"
	"  RVTEST_SIGUPD x16, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b0:\n"
	"  fmv.x.w x18, f0\n"
	"  RVTEST_SIGUPD x16, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b1:\n"
	"  fmv.x.w x14, f1\n"
	"  RVTEST_SIGUPD x16, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b2:\n"
	"  fmv.x.w x7, f2\n"
	"  RVTEST_SIGUPD x16, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b3:\n"
	"  fmv.x.w x3, f3\n"
	"  RVTEST_SIGUPD x16, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b4:\n"
	"  fmv.x.w x3, f4\n"
	"  RVTEST_SIGUPD x16, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b5:\n"
	"  fmv.x.w x19, f5\n"
	"  RVTEST_SIGUPD x16, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b6:\n"
	"  fmv.x.w x12, f6\n"
	"  RVTEST_SIGUPD x16, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b7:\n"
	"  fmv.x.w x27, f7\n"
	"  RVTEST_SIGUPD x16, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b8:\n"
	"  fmv.x.w x14, f8\n"
	"  RVTEST_SIGUPD x16, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b9:\n"
	"  fmv.x.w x19, f9\n"
	"  RVTEST_SIGUPD x16, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b10:\n"
	"  fmv.x.w x18, f10\n"
	"  RVTEST_SIGUPD x16, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b11:\n"
	"  fmv.x.w x13, f11\n"
	"  RVTEST_SIGUPD x16, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b12:\n"
	"  fmv.x.w x22, f12\n"
	"  RVTEST_SIGUPD x16, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b13:\n"
	"  fmv.x.w x31, f13\n"
	"  RVTEST_SIGUPD x16, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b14:\n"
	"  fmv.x.w x15, f14\n"
	"  RVTEST_SIGUPD x16, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b15:\n"
	"  fmv.x.w x25, f15\n"
	"  RVTEST_SIGUPD x16, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b16:\n"
	"  fmv.x.w x9, f16\n"
	"  RVTEST_SIGUPD x16, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b17:\n"
	"  fmv.x.w x20, f17\n"
	"  RVTEST_SIGUPD x16, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b18:\n"
	"  fmv.x.w x9, f18\n"
	"  RVTEST_SIGUPD x16, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b19:\n"
	"  fmv.x.w x18, f19\n"
	"  RVTEST_SIGUPD x16, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b20:\n"
	"  fmv.x.w x6, f20\n"
	"  RVTEST_SIGUPD x16, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b21:\n"
	"  fmv.x.w x22, f21\n"
	"  RVTEST_SIGUPD x16, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b22:\n"
	"  fmv.x.w x7, f22\n"
	"  RVTEST_SIGUPD x16, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b23:\n"
	"  fmv.x.w x23, f23\n"
	"  RVTEST_SIGUPD x16, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b24:\n"
	"  fmv.x.w x7, f24\n"
	"  RVTEST_SIGUPD x16, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b25:\n"
	"  fmv.x.w x21, f25\n"
	"  RVTEST_SIGUPD x16, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b26:\n"
	"  fmv.x.w x18, f26\n"
	"  RVTEST_SIGUPD x16, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b27:\n"
	"  fmv.x.w x24, f27\n"
	"  RVTEST_SIGUPD x16, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b28:\n"
	"  fmv.x.w x20, f28\n"
	"  RVTEST_SIGUPD x16, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b29:\n"
	"  fmv.x.w x1, f29\n"
	"  RVTEST_SIGUPD x16, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b30:\n"
	"  fmv.x.w x6, f30\n"
	"  RVTEST_SIGUPD x16, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_b31:\n"
	"  fmv.x.w x0, f31\n"
	"  RVTEST_SIGUPD x16, x5, x4, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x0:\n"
	"  fmv.x.w x2, f30\n"
	"  RVTEST_SIGUPD x16, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x80000000:\n"
	"  fmv.x.w x20, f23\n"
	"  RVTEST_SIGUPD x16, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x3f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x3f800000:\n"
	"  fmv.x.w x18, f31\n"
	"  RVTEST_SIGUPD x16, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0xbf800000:\n"
	"  fmv.x.w x26, f30\n"
	"  RVTEST_SIGUPD x16, x5, x4, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x40200000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x40200000:\n"
	"  fmv.x.w x27, f30\n"
	"  RVTEST_SIGUPD x16, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xc0200000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0xc0200000:\n"
	"  fmv.x.w x27, f17\n"
	"  RVTEST_SIGUPD x16, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x4b800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x4b800000:\n"
	"  fmv.x.w x31, f23\n"
	"  RVTEST_SIGUPD x16, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xcb800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0xcb800000:\n"
	"  fmv.x.w x29, f26\n"
	"  RVTEST_SIGUPD x16, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x800000:\n"
	"  fmv.x.w x1, f3\n"
	"  RVTEST_SIGUPD x16, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x80800000:\n"
	"  fmv.x.w x6, f2\n"
	"  RVTEST_SIGUPD x16, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x7f7fffff:\n"
	"  fmv.x.w x7, f24\n"
	"  RVTEST_SIGUPD x16, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0xff7fffff:\n"
	"  fmv.x.w x8, f2\n"
	"  RVTEST_SIGUPD x16, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x007fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x7fffff:\n"
	"  fmv.x.w x28, f29\n"
	"  RVTEST_SIGUPD x16, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x807fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x807fffff:\n"
	"  fmv.x.w x11, f25\n"
	"  RVTEST_SIGUPD x16, x5, x4, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00400000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x400000:\n"
	"  fmv.x.w x30, f5\n"
	"  RVTEST_SIGUPD x16, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x80400000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x80400000:\n"
	"  fmv.x.w x9, f13\n"
	"  RVTEST_SIGUPD x16, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x1:\n"
	"  fmv.x.w x24, f3\n"
	"  RVTEST_SIGUPD x16, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x80000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x80000001:\n"
	"  fmv.x.w x12, f7\n"
	"  RVTEST_SIGUPD x16, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x7f800000:\n"
	"  fmv.x.w x7, f13\n"
	"  RVTEST_SIGUPD x16, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0xff800000:\n"
	"  fmv.x.w x1, f24\n"
	"  RVTEST_SIGUPD x16, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x7fc00000:\n"
	"  fmv.x.w x8, f13\n"
	"  RVTEST_SIGUPD x16, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x7fffffff:\n"
	"  fmv.x.w x1, f30\n"
	"  RVTEST_SIGUPD x16, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0xffffffff:\n"
	"  fmv.x.w x11, f13\n"
	"  RVTEST_SIGUPD x16, x5, x4, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x7f800001:\n"
	"  fmv.x.w x29, f21\n"
	"  RVTEST_SIGUPD x16, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x7fbfffff:\n"
	"  fmv.x.w x9, f30\n"
	"  RVTEST_SIGUPD x16, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xffbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0xffbfffff:\n"
	"  fmv.x.w x21, f22\n"
	"  RVTEST_SIGUPD x16, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7ef8654f) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x7ef8654f:\n"
	"  fmv.x.w x18, f25\n"
	"  RVTEST_SIGUPD x16, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x813d9ab0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x10, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_x_w_cg_cp_fs1_edges_b0x813d9ab0:\n"
	"  fmv.x.w x1, f27\n"
	"  RVTEST_SIGUPD x16, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x16, x5, x4\n"
	"  mv x2, x16\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x11, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x11, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x16, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x23, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x6, x5, x4, x7\n"
	"  ACT_FAIL_ROUTINE x6, x8, x7, x9\n"
);
