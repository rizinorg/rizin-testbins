// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/F/F-fclass.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32if_zicsr_zifencei test FLEN=32
// 184 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 4\n");

__attribute__((used, aligned(16))) unsigned int act_testdata[92] = {
	0x5c0ea47dU, 0xf1aaf037U, 0x034fad84U, 0xa167186dU, 0xf773eb84U, 0xadbba65dU,
	0x5f9d18e0U, 0x57a1693dU, 0xa6a48924U, 0x6b83a469U, 0x77faf2faU, 0x7adda627U,
	0xff5581d4U, 0x306727e1U, 0x0945c970U, 0x35e11bd8U, 0x826180a8U, 0x7b604134U,
	0x516c8bdaU, 0xd2736fb6U, 0x8d93ce2cU, 0x4007894eU, 0x578c7b00U, 0xedd49393U,
	0x9ddaa819U, 0x2962f8c1U, 0xa65f909fU, 0xb96e6f18U, 0xd27b3df7U, 0xf0c424fbU,
	0x4a899bb7U, 0xbd4c998aU, 0x2bd6a3d4U, 0x99586dc4U, 0x5d54fc4cU, 0x5071cc85U,
	0x5b810a1cU, 0xf0c5fac0U, 0x24688ca1U, 0xc8fa8940U, 0x63f4179bU, 0x85367fb2U,
	0x9f5e4db9U, 0x1d631c62U, 0xa7a197d4U, 0x11e9e367U, 0xeb8f6ff3U, 0x69827f08U,
	0xe3e72b4aU, 0x8b11b4dfU, 0x339d9081U, 0xfa922bdbU, 0xaa9deb00U, 0xc9b3c20bU,
	0xacee5aeeU, 0x71c19687U, 0x1b01f61aU, 0xe4367c9fU, 0x6892c93dU, 0x8d4af8ddU,
	0x7dabecf6U, 0xbc7766b2U, 0x87586b07U, 0xb540cf43U, 0x00000000U, 0x80000000U,
	0x3f800000U, 0xbf800000U, 0x40200000U, 0xc0200000U, 0x4b800000U, 0xcb800000U,
	0x00800000U, 0x80800000U, 0x7f7fffffU, 0xff7fffffU, 0x007fffffU, 0x807fffffU,
	0x00400000U, 0x80400000U, 0x00000001U, 0x80000001U, 0x7f800000U, 0xff800000U,
	0x7fc00000U, 0x7fffffffU, 0xffffffffU, 0x7f800001U, 0x7fbfffffU, 0xffbfffffU,
	0x7ef8654fU, 0x813d9ab0U,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[184] = {
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000008ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000020ULL, 0x0000000000000000ULL, 0x0000000000000004ULL, 0x0000000000000000ULL,
	0x0000000000000020ULL, 0x0000000000000000ULL, 0x0000000000000004ULL, 0x0000000000000000ULL,
	0x0000000000000020ULL, 0x0000000000000000ULL, 0x0000000000000004ULL, 0x0000000000000000ULL,
	0x0000000000000080ULL, 0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL,
	0x0000000000000200ULL, 0x0000000000000000ULL, 0x0000000000000200ULL, 0x0000000000000000ULL,
	0x0000000000000200ULL, 0x0000000000000000ULL, 0x0000000000000100ULL, 0x0000000000000000ULL,
	0x0000000000000100ULL, 0x0000000000000000ULL, 0x0000000000000100ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_rd (Test destination rd = x0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b0:\n"
	"  fclass.s x0, f26\n"
	"  RVTEST_SIGUPD x2, x5, x4, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b1:\n"
	"  fclass.s x1, f0\n"
	"  RVTEST_SIGUPD x2, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	"  mv x22, x2\n"
	/* Testcase cp_rd (Test destination rd = x2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b2:\n"
	"  fclass.s x2, f31\n"
	"  RVTEST_SIGUPD x22, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x5, x4\n"
	"  mv x24, x3\n"
	/* Testcase cp_rd (Test destination rd = x3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b3:\n"
	"  fclass.s x3, f0\n"
	"  RVTEST_SIGUPD x22, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x5, x4\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rd (Test destination rd = x4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b4:\n"
	"  fclass.s x4, f2\n"
	"  RVTEST_SIGUPD x22, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b5:\n"
	"  fclass.s x5, f0\n"
	"  RVTEST_SIGUPD x22, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b6:\n"
	"  fclass.s x6, f27\n"
	"  RVTEST_SIGUPD x22, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x8, x7\n"
	"  mv x13, x7\n"
	"  mv x14, x8\n"
	/* Testcase cp_rd (Test destination rd = x7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b7:\n"
	"  fclass.s x7, f0\n"
	"  RVTEST_SIGUPD x22, x14, x13, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b8:\n"
	"  fclass.s x8, f9\n"
	"  RVTEST_SIGUPD x22, x14, x13, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b9:\n"
	"  fclass.s x9, f15\n"
	"  RVTEST_SIGUPD x22, x14, x13, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b10:\n"
	"  fclass.s x10, f18\n"
	"  RVTEST_SIGUPD x22, x14, x13, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b11:\n"
	"  fclass.s x11, f18\n"
	"  RVTEST_SIGUPD x22, x14, x13, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b12:\n"
	"  fclass.s x12, f31\n"
	"  RVTEST_SIGUPD x22, x14, x13, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x14, x13\n"
	"  mv x4, x13\n"
	"  mv x5, x14\n"
	/* Testcase cp_rd (Test destination rd = x13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b13:\n"
	"  fclass.s x13, f7\n"
	"  RVTEST_SIGUPD x22, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b14:\n"
	"  fclass.s x14, f28\n"
	"  RVTEST_SIGUPD x22, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b15:\n"
	"  fclass.s x15, f25\n"
	"  RVTEST_SIGUPD x22, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b16:\n"
	"  fclass.s x16, f0\n"
	"  RVTEST_SIGUPD x22, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b17:\n"
	"  fclass.s x17, f31\n"
	"  RVTEST_SIGUPD x22, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b18:\n"
	"  fclass.s x18, f7\n"
	"  RVTEST_SIGUPD x22, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b19:\n"
	"  fclass.s x19, f20\n"
	"  RVTEST_SIGUPD x22, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b20:\n"
	"  fclass.s x20, f21\n"
	"  RVTEST_SIGUPD x22, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b21:\n"
	"  fclass.s x21, f8\n"
	"  RVTEST_SIGUPD x22, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x22, x5, x4\n"
	"  mv x6, x22\n"
	/* Testcase cp_rd (Test destination rd = x22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b22:\n"
	"  fclass.s x22, f24\n"
	"  RVTEST_SIGUPD x6, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b23:\n"
	"  fclass.s x23, f7\n"
	"  RVTEST_SIGUPD x6, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	"  mv x22, x24\n"
	/* Testcase cp_rd (Test destination rd = x24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b24:\n"
	"  fclass.s x24, f19\n"
	"  RVTEST_SIGUPD x6, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b25:\n"
	"  fclass.s x25, f30\n"
	"  RVTEST_SIGUPD x6, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b26:\n"
	"  fclass.s x26, f3\n"
	"  RVTEST_SIGUPD x6, x5, x4, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b27:\n"
	"  fclass.s x27, f0\n"
	"  RVTEST_SIGUPD x6, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b28:\n"
	"  fclass.s x28, f29\n"
	"  RVTEST_SIGUPD x6, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b29:\n"
	"  fclass.s x29, f21\n"
	"  RVTEST_SIGUPD x6, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b30:\n"
	"  fclass.s x30, f3\n"
	"  RVTEST_SIGUPD x6, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_rd_b31:\n"
	"  fclass.s x31, f21\n"
	"  RVTEST_SIGUPD x6, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b0:\n"
	"  fclass.s x0, f0\n"
	"  RVTEST_SIGUPD x6, x5, x4, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b1:\n"
	"  fclass.s x16, f1\n"
	"  RVTEST_SIGUPD x6, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b2:\n"
	"  fclass.s x28, f2\n"
	"  RVTEST_SIGUPD x6, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b3:\n"
	"  fclass.s x16, f3\n"
	"  RVTEST_SIGUPD x6, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b4:\n"
	"  fclass.s x25, f4\n"
	"  RVTEST_SIGUPD x6, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b5:\n"
	"  fclass.s x16, f5\n"
	"  RVTEST_SIGUPD x6, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b6:\n"
	"  fclass.s x29, f6\n"
	"  RVTEST_SIGUPD x6, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b7:\n"
	"  fclass.s x31, f7\n"
	"  RVTEST_SIGUPD x6, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b8:\n"
	"  fclass.s x24, f8\n"
	"  RVTEST_SIGUPD x6, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b9:\n"
	"  fclass.s x2, f9\n"
	"  RVTEST_SIGUPD x6, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b10:\n"
	"  fclass.s x7, f10\n"
	"  RVTEST_SIGUPD x6, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b11:\n"
	"  fclass.s x8, f11\n"
	"  RVTEST_SIGUPD x6, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b12:\n"
	"  fclass.s x17, f12\n"
	"  RVTEST_SIGUPD x6, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b13:\n"
	"  fclass.s x8, f13\n"
	"  RVTEST_SIGUPD x6, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b14:\n"
	"  fclass.s x2, f14\n"
	"  RVTEST_SIGUPD x6, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b15:\n"
	"  fclass.s x30, f15\n"
	"  RVTEST_SIGUPD x6, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b16:\n"
	"  fclass.s x9, f16\n"
	"  RVTEST_SIGUPD x6, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b17:\n"
	"  fclass.s x10, f17\n"
	"  RVTEST_SIGUPD x6, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b18:\n"
	"  fclass.s x2, f18\n"
	"  RVTEST_SIGUPD x6, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b19:\n"
	"  fclass.s x26, f19\n"
	"  RVTEST_SIGUPD x6, x5, x4, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b20:\n"
	"  fclass.s x0, f20\n"
	"  RVTEST_SIGUPD x6, x5, x4, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b21:\n"
	"  fclass.s x25, f21\n"
	"  RVTEST_SIGUPD x6, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b22:\n"
	"  fclass.s x16, f22\n"
	"  RVTEST_SIGUPD x6, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b23:\n"
	"  fclass.s x26, f23\n"
	"  RVTEST_SIGUPD x6, x5, x4, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b24:\n"
	"  fclass.s x29, f24\n"
	"  RVTEST_SIGUPD x6, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b25:\n"
	"  fclass.s x18, f25\n"
	"  RVTEST_SIGUPD x6, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b26:\n"
	"  fclass.s x29, f26\n"
	"  RVTEST_SIGUPD x6, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b27:\n"
	"  fclass.s x3, f27\n"
	"  RVTEST_SIGUPD x6, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b28:\n"
	"  fclass.s x21, f28\n"
	"  RVTEST_SIGUPD x6, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b29:\n"
	"  fclass.s x29, f29\n"
	"  RVTEST_SIGUPD x6, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b30:\n"
	"  fclass.s x11, f30\n"
	"  RVTEST_SIGUPD x6, x5, x4, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_b31:\n"
	"  fclass.s x28, f31\n"
	"  RVTEST_SIGUPD x6, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x0:\n"
	"  fclass.s x11, f31\n"
	"  RVTEST_SIGUPD x6, x5, x4, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x80000000:\n"
	"  fclass.s x25, f15\n"
	"  RVTEST_SIGUPD x6, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x3f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x3f800000:\n"
	"  fclass.s x21, f26\n"
	"  RVTEST_SIGUPD x6, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0xbf800000:\n"
	"  fclass.s x9, f21\n"
	"  RVTEST_SIGUPD x6, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x40200000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x40200000:\n"
	"  fclass.s x25, f4\n"
	"  RVTEST_SIGUPD x6, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xc0200000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0xc0200000:\n"
	"  fclass.s x10, f20\n"
	"  RVTEST_SIGUPD x6, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x4b800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x4b800000:\n"
	"  fclass.s x21, f9\n"
	"  RVTEST_SIGUPD x6, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xcb800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0xcb800000:\n"
	"  fclass.s x2, f20\n"
	"  RVTEST_SIGUPD x6, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x800000:\n"
	"  fclass.s x7, f4\n"
	"  RVTEST_SIGUPD x6, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x80800000:\n"
	"  fclass.s x27, f17\n"
	"  RVTEST_SIGUPD x6, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x7f7fffff:\n"
	"  fclass.s x8, f4\n"
	"  RVTEST_SIGUPD x6, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0xff7fffff:\n"
	"  fclass.s x9, f23\n"
	"  RVTEST_SIGUPD x6, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x007fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x7fffff:\n"
	"  fclass.s x30, f10\n"
	"  RVTEST_SIGUPD x6, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x807fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x807fffff:\n"
	"  fclass.s x29, f16\n"
	"  RVTEST_SIGUPD x6, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00400000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x400000:\n"
	"  fclass.s x15, f30\n"
	"  RVTEST_SIGUPD x6, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x80400000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x80400000:\n"
	"  fclass.s x23, f20\n"
	"  RVTEST_SIGUPD x6, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x1:\n"
	"  fclass.s x29, f14\n"
	"  RVTEST_SIGUPD x6, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x80000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x80000001:\n"
	"  fclass.s x30, f20\n"
	"  RVTEST_SIGUPD x6, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x7f800000:\n"
	"  fclass.s x1, f5\n"
	"  RVTEST_SIGUPD x6, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0xff800000:\n"
	"  fclass.s x23, f12\n"
	"  RVTEST_SIGUPD x6, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x7fc00000:\n"
	"  fclass.s x1, f15\n"
	"  RVTEST_SIGUPD x6, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x7fffffff:\n"
	"  fclass.s x15, f22\n"
	"  RVTEST_SIGUPD x6, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0xffffffff:\n"
	"  fclass.s x8, f25\n"
	"  RVTEST_SIGUPD x6, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x7f800001:\n"
	"  fclass.s x14, f12\n"
	"  RVTEST_SIGUPD x6, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x7fbfffff:\n"
	"  fclass.s x10, f22\n"
	"  RVTEST_SIGUPD x6, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0xffbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0xffbfffff:\n"
	"  fclass.s x17, f9\n"
	"  RVTEST_SIGUPD x6, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x7ef8654f) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x7ef8654f:\n"
	"  fclass.s x21, f1\n"
	"  RVTEST_SIGUPD x6, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x813d9ab0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x22, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fclass_s_cg_cp_fs1_edges_b0x813d9ab0:\n"
	"  fclass.s x15, f19\n"
	"  RVTEST_SIGUPD x6, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	"  mv x2, x6\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x22, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x22, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x22, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x6, x5, x4, x7\n"
);
