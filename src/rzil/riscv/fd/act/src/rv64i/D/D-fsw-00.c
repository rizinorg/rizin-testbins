// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/D/D-fsw-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64ifd_zicsr_zifencei test FLEN=64
// 28 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[28] = {
	0xffffefff00000000ULL, 0xd2691ea74db836e5ULL, 0xaaaaaaaa80000000ULL, 0xd2691ea74db836e5ULL,
	0x000000003f800000ULL, 0xd2691ea74db836e5ULL, 0xdeadbeefbf800000ULL, 0xd2691ea74db836e5ULL,
	0xa1b2c3d400800000ULL, 0xd2691ea74db836e5ULL, 0xffffffef80800000ULL, 0xd2691ea74db836e5ULL,
	0xfeffffef7f7fffffULL, 0xd2691ea74db836e5ULL, 0x7e7e7e7eff7fffffULL, 0xd2691ea74db836e5ULL,
	0x7fffffff7f800000ULL, 0xd2691ea74db836e5ULL, 0xfffffffeff800000ULL, 0xd2691ea74db836e5ULL,
	0xfeedbee57fc00000ULL, 0xd2691ea74db836e5ULL, 0xffc0deff7fffffffULL, 0xd2691ea74db836e5ULL,
	0xfeffffff7f800001ULL, 0xd2691ea74db836e5ULL, 0xfffffeff7fbfffffULL, 0xd2691ea74db836e5ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[28] = {
	0xd2691ea700000000ULL, 0x0000000000000000ULL, 0xd2691ea780000000ULL, 0x0000000000000000ULL,
	0xd2691ea73f800000ULL, 0x0000000000000000ULL, 0xd2691ea7bf800000ULL, 0x0000000000000000ULL,
	0xd2691ea700800000ULL, 0x0000000000000000ULL, 0xd2691ea780800000ULL, 0x0000000000000000ULL,
	0xd2691ea77f7fffffULL, 0x0000000000000000ULL, 0xd2691ea7ff7fffffULL, 0x0000000000000000ULL,
	0xd2691ea77f800000ULL, 0x0000000000000000ULL, 0xd2691ea7ff800000ULL, 0x0000000000000000ULL,
	0xd2691ea77fc00000ULL, 0x0000000000000000ULL, 0xd2691ea77fffffffULL, 0x0000000000000000ULL,
	0xd2691ea77f800001ULL, 0x0000000000000000ULL, 0xd2691ea77fbfffffULL, 0x0000000000000000ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  la x28, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x10\n"
	"  SREG x10, 0(x28)\n"
	"  addi x28, x28, -768\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0xffffefff00000000:\n"
	"  fsw f19, 768(x28)\n"
	"  addi x28, x28, 768\n"
	"  LREG x10, 0(x28)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  la x15, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x26\n"
	"  SREG x26, 0(x15)\n"
	"  addi x15, x15, -1541\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fsw f17, 1541(x15)\n"
	"  addi x15, x15, 1541\n"
	"  LREG x26, 0(x15)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  la x21, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x22\n"
	"  SREG x22, 0(x21)\n"
	"  addi x21, x21, 932\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0x3f800000:\n"
	"  fsw f26, -932(x21)\n"
	"  addi x21, x21, -932\n"
	"  LREG x22, 0(x21)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  la x15, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x14\n"
	"  SREG x14, 0(x15)\n"
	"  addi x15, x15, 1632\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fsw f23, -1632(x15)\n"
	"  addi x15, x15, -1632\n"
	"  LREG x14, 0(x15)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  la x30, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x31\n"
	"  SREG x31, 0(x30)\n"
	"  addi x30, x30, -243\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fsw f17, 243(x30)\n"
	"  addi x30, x30, 243\n"
	"  LREG x31, 0(x30)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  la x23, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x18\n"
	"  SREG x18, 0(x23)\n"
	"  addi x23, x23, 939\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0xffffffef80800000:\n"
	"  fsw f31, -939(x23)\n"
	"  addi x23, x23, -939\n"
	"  LREG x18, 0(x23)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  la x26, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x21\n"
	"  SREG x21, 0(x26)\n"
	"  addi x26, x26, 422\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fsw f28, -422(x26)\n"
	"  addi x26, x26, -422\n"
	"  LREG x21, 0(x26)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  la x21, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x29\n"
	"  SREG x29, 0(x21)\n"
	"  addi x21, x21, 963\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fsw f8, -963(x21)\n"
	"  addi x21, x21, -963\n"
	"  LREG x29, 0(x21)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  la x14, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x16\n"
	"  SREG x16, 0(x14)\n"
	"  addi x14, x14, 651\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fsw f31, -651(x14)\n"
	"  addi x14, x14, -651\n"
	"  LREG x16, 0(x14)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  la x22, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x10\n"
	"  SREG x10, 0(x22)\n"
	"  addi x22, x22, -1224\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0xfffffffeff800000:\n"
	"  fsw f11, 1224(x22)\n"
	"  addi x22, x22, 1224\n"
	"  LREG x10, 0(x22)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  la x31, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x9\n"
	"  SREG x9, 0(x31)\n"
	"  addi x31, x31, 1642\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fsw f20, -1642(x31)\n"
	"  addi x31, x31, -1642\n"
	"  LREG x9, 0(x31)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  la x14, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x16\n"
	"  SREG x16, 0(x14)\n"
	"  addi x14, x14, 8\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fsw f9, -8(x14)\n"
	"  addi x14, x14, -8\n"
	"  LREG x16, 0(x14)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  la x8, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x27\n"
	"  SREG x27, 0(x8)\n"
	"  addi x8, x8, 1705\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fsw f26, -1705(x8)\n"
	"  addi x8, x8, -1705\n"
	"  LREG x27, 0(x8)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_fs2_badNB_D_S (Test source fs2 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  la x15, scratch\n"
	"  RVTEST_TESTDATA_LOAD_INT x3, x14\n"
	"  SREG x14, 0(x15)\n"
	"  addi x15, x15, -1691\n"
	"D_fsw_cg_cp_fs2_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fsw f16, 1691(x15)\n"
	"  addi x15, x15, 1691\n"
	"  LREG x14, 0(x15)\n"
	"  RVTEST_SIGUPD x2, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
