// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/F/F-fcvt.s.wu-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32if_zicsr_zifencei test FLEN=32
// 176 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 4\n");

__attribute__((used, aligned(16))) unsigned int act_testdata[88] = {
	0xd436ad4aU, 0x8df88be3U, 0x24c7fa06U, 0x073d6d1eU, 0xd9612d81U, 0xa2c2520cU,
	0xd409007eU, 0xa39e0232U, 0xe805f28bU, 0x311d1ff5U, 0xa738135fU, 0xafd034d3U,
	0x47b290c0U, 0xe1c5abaeU, 0xddd0d5f8U, 0xa6653dedU, 0x035d0bd8U, 0x833cc764U,
	0xff814542U, 0x5fa3afdbU, 0x5e200bf3U, 0x54f6166eU, 0xfe5db165U, 0x74d90271U,
	0x89bf5a16U, 0xd0e04167U, 0x99b9e16fU, 0x54ede552U, 0x80e9ae59U, 0xdd61a013U,
	0x5bb6e35fU, 0x1b5f0f4fU, 0x00000000U, 0x00000001U, 0x00000002U, 0x80000000U,
	0x80000001U, 0x7fffffffU, 0x7ffffffeU, 0xffffffffU, 0xfffffffeU, 0x5bbc8872U,
	0xaaaaaaaaU, 0x55555555U, 0xba0a57fcU, 0x080bedafU, 0xecdf1ae4U, 0x7fea788eU,
	0x4e3e32acU, 0xa655bb61U, 0x43ec8022U, 0xd33b2691U, 0x26cfb77dU, 0x6024455eU,
	0x16b280f9U, 0x3a15e1c3U, 0x84062d0aU, 0xe003e61cU, 0xd6314d98U, 0x453c889aU,
	0x5c1623efU, 0x29d348cbU, 0xcf940acdU, 0x4d85b94cU, 0xcd5ff202U, 0xd469f119U,
	0xd47d3dadU, 0x0dcd5652U, 0xaeea6e1dU, 0xd14110e4U, 0x3926a284U, 0x459165bbU,
	0x7d98cd04U, 0xd546fe77U, 0x39f29a0cU, 0xf27d74d3U, 0x2fa2db80U, 0x72dc7300U,
	0xefca9578U, 0x991dc6afU, 0x6088625dU, 0x726573e5U, 0x52f5c7cdU, 0x5dc8f45aU,
	0x9985dcfaU, 0x96f8db40U, 0x2444d6e2U, 0x9cc7d8bcU,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[176] = {
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff4f0df88cULL, 0x0000000000000001ULL,
	0xffffffff4e131fe8ULL, 0x0000000000000001ULL, 0xffffffff4ce7ada4ULL, 0x0000000000000001ULL,
	0xffffffff4f59612eULL, 0x0000000000000001ULL, 0xffffffff4f22c252ULL, 0x0000000000000001ULL,
	0xffffffff4f540900ULL, 0x0000000000000001ULL, 0xffffffff4f239e02ULL, 0x0000000000000001ULL,
	0xffffffff4f6805f3ULL, 0x0000000000000001ULL, 0xffffffff4e447480ULL, 0x0000000000000001ULL,
	0xffffffff4f273813ULL, 0x0000000000000001ULL, 0xffffffff4f2fd035ULL, 0x0000000000000001ULL,
	0xffffffff4e8f6522ULL, 0x0000000000000001ULL, 0xffffffff4f61c5acULL, 0x0000000000000001ULL,
	0xffffffff4f5dd0d6ULL, 0x0000000000000001ULL, 0xffffffff4f26653eULL, 0x0000000000000001ULL,
	0xffffffff4c5742f6ULL, 0x0000000000000000ULL, 0xffffffff4f033cc7ULL, 0x0000000000000001ULL,
	0xffffffff4f7f8145ULL, 0x0000000000000001ULL, 0xffffffff4ebf4760ULL, 0x0000000000000001ULL,
	0xffffffff4ebc4018ULL, 0x0000000000000001ULL, 0xffffffff4ea9ec2dULL, 0x0000000000000001ULL,
	0xffffffff4f7e5db1ULL, 0x0000000000000001ULL, 0xffffffff4ee9b205ULL, 0x0000000000000001ULL,
	0xffffffff4f09bf5aULL, 0x0000000000000001ULL, 0xffffffff4f50e041ULL, 0x0000000000000001ULL,
	0xffffffff4f19b9e1ULL, 0x0000000000000001ULL, 0xffffffff4ea9dbcbULL, 0x0000000000000001ULL,
	0xffffffff4f00e9aeULL, 0x0000000000000001ULL, 0xffffffff4f5d61a0ULL, 0x0000000000000001ULL,
	0xffffffff4eb76dc7ULL, 0x0000000000000001ULL, 0xffffffff4ddaf87aULL, 0x0000000000000001ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffff40000000ULL, 0x0000000000000000ULL, 0xffffffff4f000000ULL, 0x0000000000000000ULL,
	0xffffffff4f000000ULL, 0x0000000000000001ULL, 0xffffffff4f000000ULL, 0x0000000000000001ULL,
	0xffffffff4f000000ULL, 0x0000000000000001ULL, 0xffffffff4f800000ULL, 0x0000000000000001ULL,
	0xffffffff4f800000ULL, 0x0000000000000001ULL, 0xffffffff4eb77911ULL, 0x0000000000000001ULL,
	0xffffffff4f2aaaabULL, 0x0000000000000001ULL, 0xffffffff4eaaaaabULL, 0x0000000000000001ULL,
	0xffffffff4f3a0a58ULL, 0x0000000000000001ULL, 0xffffffff4d00bedbULL, 0x0000000000000001ULL,
	0xffffffff4f6cdf1bULL, 0x0000000000000001ULL, 0xffffffff4effd4f1ULL, 0x0000000000000001ULL,
	0xffffffff4e9c7c65ULL, 0x0000000000000001ULL, 0xffffffff4f2655bbULL, 0x0000000000000001ULL,
	0xffffffff4e87d900ULL, 0x0000000000000001ULL, 0xffffffff4f533b27ULL, 0x0000000000000001ULL,
	0xffffffff4e1b3edeULL, 0x0000000000000001ULL, 0xffffffff4ec0488bULL, 0x0000000000000001ULL,
	0xffffffff4db59408ULL, 0x0000000000000001ULL, 0xffffffff4e685787ULL, 0x0000000000000001ULL,
	0xffffffff4f04062dULL, 0x0000000000000001ULL, 0xffffffff4f6003e6ULL, 0x0000000000000001ULL,
	0xffffffff4f56314eULL, 0x0000000000000001ULL, 0xffffffff4e8a7911ULL, 0x0000000000000001ULL,
	0xffffffff4eb82c48ULL, 0x0000000000000001ULL, 0xffffffff4e274d23ULL, 0x0000000000000001ULL,
	0xffffffff4f4f940bULL, 0x0000000000000001ULL, 0xffffffff4e9b0b73ULL, 0x0000000000000001ULL,
	0xffffffff4f4d5ff2ULL, 0x0000000000000001ULL, 0xffffffff4f5469f1ULL, 0x0000000000000001ULL,
	0xffffffff4f547d3eULL, 0x0000000000000001ULL, 0xffffffff4d5cd565ULL, 0x0000000000000001ULL,
	0xffffffff4f2eea6eULL, 0x0000000000000001ULL, 0xffffffff4f514111ULL, 0x0000000000000001ULL,
	0xffffffff4e649a8aULL, 0x0000000000000001ULL, 0xffffffff4e8b22cbULL, 0x0000000000000001ULL,
	0xffffffff4efb319aULL, 0x0000000000000001ULL, 0xffffffff4f5546feULL, 0x0000000000000001ULL,
	0xffffffff4e67ca68ULL, 0x0000000000000001ULL, 0xffffffff4f727d75ULL, 0x0000000000000001ULL,
	0xffffffff4e3e8b6eULL, 0x0000000000000000ULL, 0xffffffff4ee5b8e6ULL, 0x0000000000000000ULL,
	0xffffffff4f6fca95ULL, 0x0000000000000001ULL, 0xffffffff4f191dc7ULL, 0x0000000000000001ULL,
	0xffffffff4ec110c4ULL, 0x0000000000000001ULL, 0xffffffff4ee4cae8ULL, 0x0000000000000001ULL,
	0xffffffff4ea5eb90ULL, 0x0000000000000001ULL, 0xffffffff4ebb91e9ULL, 0x0000000000000001ULL,
	0xffffffff4f1985dcULL, 0x0000000000000001ULL, 0xffffffff4f16f8dbULL, 0x0000000000000001ULL,
	0xffffffff4e11135cULL, 0x0000000000000001ULL, 0xffffffff4f1cc7d9ULL, 0x0000000000000001ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_rs1 (Test source rs1 = x0) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x0\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b0:\n"
	"  fcvt.s.wu f23, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_rs1 (Test source rs1 = x1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b1:\n"
	"  fcvt.s.wu f16, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  mv x30, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b2:\n"
	"  fcvt.s.wu f6, x2\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f6\n"
	"  mv x1, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b3:\n"
	"  fcvt.s.wu f1, x3\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f1\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b4:\n"
	"  fcvt.s.wu f15, x4\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f15\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b5:\n"
	"  fcvt.s.wu f9, x5\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b6:\n"
	"  fcvt.s.wu f17, x6\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f17\n"
	"  mv x4, x7\n"
	"  mv x5, x8\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b7:\n"
	"  fcvt.s.wu f21, x7\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b8:\n"
	"  fcvt.s.wu f11, x8\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f11\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b9:\n"
	"  fcvt.s.wu f22, x9\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f22\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b10:\n"
	"  fcvt.s.wu f9, x10\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b11:\n"
	"  fcvt.s.wu f19, x11\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f19\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b12:\n"
	"  fcvt.s.wu f31, x12\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f31\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b13:\n"
	"  fcvt.s.wu f17, x13\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f17\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b14:\n"
	"  fcvt.s.wu f23, x14\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f23\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b15:\n"
	"  fcvt.s.wu f28, x15\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f28\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b16:\n"
	"  fcvt.s.wu f16, x16\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f16\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b17:\n"
	"  fcvt.s.wu f18, x17\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f18\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b18:\n"
	"  fcvt.s.wu f13, x18\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f13\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b19:\n"
	"  fcvt.s.wu f21, x19\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b20:\n"
	"  fcvt.s.wu f29, x20\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f29\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b21:\n"
	"  fcvt.s.wu f7, x21\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b22:\n"
	"  fcvt.s.wu f30, x22\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b23:\n"
	"  fcvt.s.wu f13, x23\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f13\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b24:\n"
	"  fcvt.s.wu f12, x24\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f12\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b25:\n"
	"  fcvt.s.wu f15, x25\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f15\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b26:\n"
	"  fcvt.s.wu f10, x26\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f10\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b27:\n"
	"  fcvt.s.wu f7, x27\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b28:\n"
	"  fcvt.s.wu f7, x28\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b29:\n"
	"  fcvt.s.wu f14, x29\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f14\n"
	"  mv x22, x30\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b30:\n"
	"  fcvt.s.wu f1, x30\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f1\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b31:\n"
	"  fcvt.s.wu f1, x31\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x0:\n"
	"  fcvt.s.wu f7, x11\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f7\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x1:\n"
	"  fcvt.s.wu f1, x31\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000002) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x2:\n"
	"  fcvt.s.wu f7, x20\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f7\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x80000000) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x80000000:\n"
	"  fcvt.s.wu f8, x30\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f8\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x80000001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x80000001:\n"
	"  fcvt.s.wu f1, x17\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fcvt.s.wu f11, x11\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f11\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x7ffffffe:\n"
	"  fcvt.s.wu f16, x18\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f16\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0xffffffff:\n"
	"  fcvt.s.wu f11, x9\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f11\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fcvt.s.wu f25, x19\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f25\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc8872) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x5bbc8872:\n"
	"  fcvt.s.wu f3, x3\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f3\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0xaaaaaaaa:\n"
	"  fcvt.s.wu f27, x18\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x55555555) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x55555555:\n"
	"  fcvt.s.wu f7, x20\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b0:\n"
	"  fcvt.s.wu f0, x8\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b1:\n"
	"  fcvt.s.wu f1, x11\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b2:\n"
	"  fcvt.s.wu f2, x27\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b3:\n"
	"  fcvt.s.wu f3, x6\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b4:\n"
	"  fcvt.s.wu f4, x2\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b5:\n"
	"  fcvt.s.wu f5, x2\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b6:\n"
	"  fcvt.s.wu f6, x11\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b7:\n"
	"  fcvt.s.wu f7, x21\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b8:\n"
	"  fcvt.s.wu f8, x21\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b9:\n"
	"  fcvt.s.wu f9, x8\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b10:\n"
	"  fcvt.s.wu f10, x8\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b11:\n"
	"  fcvt.s.wu f11, x6\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b12:\n"
	"  fcvt.s.wu f12, x7\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b13:\n"
	"  fcvt.s.wu f13, x9\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b14:\n"
	"  fcvt.s.wu f14, x19\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b15:\n"
	"  fcvt.s.wu f15, x24\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b16:\n"
	"  fcvt.s.wu f16, x27\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b17:\n"
	"  fcvt.s.wu f17, x17\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b18:\n"
	"  fcvt.s.wu f18, x13\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b19:\n"
	"  fcvt.s.wu f19, x3\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b20:\n"
	"  fcvt.s.wu f20, x25\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b21:\n"
	"  fcvt.s.wu f21, x10\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b22:\n"
	"  fcvt.s.wu f22, x13\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b23:\n"
	"  fcvt.s.wu f23, x20\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b24:\n"
	"  fcvt.s.wu f24, x3\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b25:\n"
	"  fcvt.s.wu f25, x6\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b26:\n"
	"  fcvt.s.wu f26, x3\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b27:\n"
	"  fcvt.s.wu f27, x18\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b28:\n"
	"  fcvt.s.wu f28, x14\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b29:\n"
	"  fcvt.s.wu f29, x30\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b30:\n"
	"  fcvt.s.wu f30, x21\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b31:\n"
	"  fcvt.s.wu f31, x20\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f31\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_s_wu_cg_cp_frm_2_bdyn:\n"
	"  fcvt.s.wu f15, x6, dyn\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_frm_2_brdn:\n"
	"  fcvt.s.wu f31, x29, rdn\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f31\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_frm_2_brmm:\n"
	"  fcvt.s.wu f29, x30, rmm\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f29\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_frm_2_brne:\n"
	"  fcvt.s.wu f7, x29, rne\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f7\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_frm_2_brtz:\n"
	"  fcvt.s.wu f22, x20, rtz\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f22\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_frm_2_brup:\n"
	"  fcvt.s.wu f17, x20, rup\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f17\n"
	/* Testcase cp_csr_fflags_n (fflags = 00001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b00001\n"
	"F_fcvt_s_wu_cg_cp_csr_fflags_n_b00001:\n"
	"  fcvt.s.wu f20, x19\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f20\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_s_wu_cg_cp_csr_frm_rne:\n"
	"  fcvt.s.wu f3, x23, dyn\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_s_wu_cg_cp_csr_frm_rtz:\n"
	"  fcvt.s.wu f16, x11, dyn\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_s_wu_cg_cp_csr_frm_rdn:\n"
	"  fcvt.s.wu f5, x23, dyn\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_s_wu_cg_cp_csr_frm_rup:\n"
	"  fcvt.s.wu f10, x14, dyn\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_s_wu_cg_cp_csr_frm_rmm:\n"
	"  fcvt.s.wu f22, x15, dyn\n"
	"  RVTEST_SIGUPD_F x22, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	"  mv x2, x22\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x22, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x30, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x30, x8, x7, x6\n"
);
