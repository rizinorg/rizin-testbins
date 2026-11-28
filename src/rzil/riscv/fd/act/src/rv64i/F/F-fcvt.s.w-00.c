// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/F/F-fcvt.s.w-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64if_zicsr_zifencei test FLEN=32
// 188 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[94] = {
	0x03e0e96ca2862806ULL, 0xf76b72a3bc8536afULL, 0xbaf38fc46525f965ULL, 0x6cbacad18065d25bULL,
	0x69747830ad1f8f7dULL, 0x4bca83ca54be3475ULL, 0x70c4aaf400e78025ULL, 0xfcce0a2dd85ef3d6ULL,
	0x4f3cebc952d7f9bcULL, 0x997de596704d9626ULL, 0xaa141bb15a2ef9a6ULL, 0x9f07315865634077ULL,
	0xbb47bc62d5fca442ULL, 0x4cce35b62abd8e10ULL, 0xab85da2dd5407428ULL, 0x9ca7e30205e34968ULL,
	0xb120e99de0410e6fULL, 0xa806f8662dd57c50ULL, 0xfd213ca314a891a0ULL, 0x6a2435b93bd5e026ULL,
	0xd34198661cd9e732ULL, 0x5d182559f67007c2ULL, 0xb5e71413beca3a9aULL, 0x5d377573509722bdULL,
	0x9e23bbe67a75fd68ULL, 0xee35d16806fa9c1fULL, 0xc688071125114e3cULL, 0x05aa42841fb70684ULL,
	0x03475506df67f938ULL, 0x8a07d0bafccec912ULL, 0x7c7e9c969b9c8551ULL, 0xd03a3bb786dc86f1ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x8000000000000000ULL,
	0x8000000000000001ULL, 0x7fffffffffffffffULL, 0x7ffffffffffffffeULL, 0xffffffffffffffffULL,
	0xfffffffffffffffeULL, 0x5bbc887763ae86f2ULL, 0xaaaaaaaaaaaaaaaaULL, 0x5555555555555555ULL,
	0x00000000ffffffffULL, 0x00000000fffffffeULL, 0x0000000100000000ULL, 0x0000000100000001ULL,
	0x0000000080000000ULL, 0x000000007fffffffULL, 0x0806892a03f70029ULL, 0xa253330ee805eb99ULL,
	0x4bbdaa166d928175ULL, 0xc85e30d6fb62f96dULL, 0x3fa0d11ca6a207e2ULL, 0xad191a4d957edfa2ULL,
	0xff4c15394e9ecc1aULL, 0x73eee20c261894b8ULL, 0x4708ef9424cca732ULL, 0x0005f3fe69a485ddULL,
	0x9e06e2d0f7b9399eULL, 0x4fbf15ddbe8f301eULL, 0xb1b1322af536d053ULL, 0x88bed3a38b15475aULL,
	0x844e35b87548feb8ULL, 0xd7b0fae177b2e928ULL, 0xf020549893718c31ULL, 0x314881d553eb49b5ULL,
	0x45be1c44163d87ddULL, 0x4d770a51a177c673ULL, 0xfd458c61b032883bULL, 0x47a638b3676ce94cULL,
	0xba9d7e21535f90f3ULL, 0xb4fdb2c3980ce510ULL, 0xce9f5e857f847da7ULL, 0x85b4f113a5a49540ULL,
	0x3d247c5f9fa1e705ULL, 0x4f450909bffad0e5ULL, 0x4a4c436a97a16a89ULL, 0xcc3b5e83caab2c0dULL,
	0x14ac55722b2d5bffULL, 0x446708aad36ea651ULL, 0x5b9315450a8ff30bULL, 0x25036267f876c069ULL,
	0xa2f30c76cee39ed9ULL, 0x75b15fe894747c7cULL, 0x5d5f5d44b7e818adULL, 0x12359734bc6a2887ULL,
	0xde5429803f099cc2ULL, 0x6543edb98fec9af0ULL, 0xfa0291867cdb5c56ULL, 0xcc82d1696c4676d6ULL,
	0x4dac954aede88841ULL, 0xa4857ac67b5cbf24ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[188] = {
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffffce86f593ULL, 0x0000000000000001ULL,
	0xffffffff4eca4bf3ULL, 0x0000000000000001ULL, 0xffffffffceff345bULL, 0x0000000000000001ULL,
	0xffffffffcea5c0e1ULL, 0x0000000000000001ULL, 0xffffffff4ea97c69ULL, 0x0000000000000001ULL,
	0xffffffff4b678025ULL, 0x0000000000000000ULL, 0xffffffffce1e8431ULL, 0x0000000000000001ULL,
	0xffffffff4ea5aff3ULL, 0x0000000000000001ULL, 0xffffffff4ee09b2cULL, 0x0000000000000001ULL,
	0xffffffff4eb45df3ULL, 0x0000000000000001ULL, 0xffffffff4ecac681ULL, 0x0000000000000001ULL,
	0xffffffffce280d6fULL, 0x0000000000000001ULL, 0xffffffff4e2af638ULL, 0x0000000000000001ULL,
	0xffffffffce2afe2fULL, 0x0000000000000001ULL, 0xffffffff4cbc692dULL, 0x0000000000000000ULL,
	0xffffffffcdfdf78dULL, 0x0000000000000001ULL, 0xffffffff4e3755f1ULL, 0x0000000000000001ULL,
	0xffffffff4da5448dULL, 0x0000000000000000ULL, 0xffffffff4e6f5781ULL, 0x0000000000000001ULL,
	0xffffffff4de6cf3aULL, 0x0000000000000001ULL, 0xffffffffcd18ff84ULL, 0x0000000000000001ULL,
	0xffffffffce826b8bULL, 0x0000000000000001ULL, 0xffffffff4ea12e45ULL, 0x0000000000000001ULL,
	0xffffffff4ef4ebfbULL, 0x0000000000000001ULL, 0xffffffff4cdf5384ULL, 0x0000000000000001ULL,
	0xffffffff4e144539ULL, 0x0000000000000001ULL, 0xffffffff4dfdb834ULL, 0x0000000000000001ULL,
	0xffffffffce02601bULL, 0x0000000000000001ULL, 0xffffffffcc4c4dbcULL, 0x0000000000000001ULL,
	0xffffffffcec8c6f5ULL, 0x0000000000000001ULL, 0xffffffffcef246f2ULL, 0x0000000000000001ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffff40000000ULL, 0x0000000000000000ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffff3f800000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffffc0000000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffffc0000000ULL, 0x0000000000000000ULL, 0xffffffff4ec75d0eULL, 0x0000000000000001ULL,
	0xffffffffceaaaaabULL, 0x0000000000000001ULL, 0xffffffff4eaaaaabULL, 0x0000000000000001ULL,
	0xffffffffbf800000ULL, 0x0000000000000000ULL, 0xffffffffc0000000ULL, 0x0000000000000000ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffffcf000000ULL, 0x0000000000000000ULL, 0xffffffff4f000000ULL, 0x0000000000000001ULL,
	0xffffffff4c7dc00aULL, 0x0000000000000001ULL, 0xffffffffcdbfd0a3ULL, 0x0000000000000001ULL,
	0xffffffff4edb2503ULL, 0x0000000000000001ULL, 0xffffffffcc93a0d2ULL, 0x0000000000000001ULL,
	0xffffffffceb2bbf0ULL, 0x0000000000000001ULL, 0xffffffffced50241ULL, 0x0000000000000001ULL,
	0xffffffff4e9d3d98ULL, 0x0000000000000001ULL, 0xffffffff4e186253ULL, 0x0000000000000001ULL,
	0xffffffff4e13329dULL, 0x0000000000000001ULL, 0xffffffff4ed3490cULL, 0x0000000000000001ULL,
	0xffffffffcd046c66ULL, 0x0000000000000001ULL, 0xffffffffce82e1a0ULL, 0x0000000000000001ULL,
	0xffffffffcd2c92fbULL, 0x0000000000000001ULL, 0xffffffffcee9d571ULL, 0x0000000000000001ULL,
	0xffffffff4eea91fdULL, 0x0000000000000001ULL, 0xffffffff4eef65d2ULL, 0x0000000000000001ULL,
	0xffffffffced91ce8ULL, 0x0000000000000001ULL, 0xffffffff4ea7d693ULL, 0x0000000000000001ULL,
	0xffffffff4db1ec3fULL, 0x0000000000000001ULL, 0xffffffffcebd1073ULL, 0x0000000000000001ULL,
	0xffffffffce9f9af0ULL, 0x0000000000000001ULL, 0xffffffff4eced9d3ULL, 0x0000000000000001ULL,
	0xffffffff4ea6bf22ULL, 0x0000000000000001ULL, 0xffffffffcecfe636ULL, 0x0000000000000001ULL,
	0xffffffff4eff08fbULL, 0x0000000000000001ULL, 0xffffffffceb4b6d6ULL, 0x0000000000000001ULL,
	0xffffffffcec0bc32ULL, 0x0000000000000001ULL, 0xffffffffce800a5eULL, 0x0000000000000001ULL,
	0xffffffffced0bd2bULL, 0x0000000000000001ULL, 0xffffffffce555350ULL, 0x0000000000000001ULL,
	0xffffffff4e2cb570ULL, 0x0000000000000001ULL, 0xffffffffce324567ULL, 0x0000000000000001ULL,
	0xffffffff4d28ff30ULL, 0x0000000000000001ULL, 0xffffffffccf127f3ULL, 0x0000000000000001ULL,
	0xffffffffce447185ULL, 0x0000000000000001ULL, 0xffffffffced71707ULL, 0x0000000000000001ULL,
	0xffffffffce902fceULL, 0x0000000000000001ULL, 0xffffffffce872baeULL, 0x0000000000000001ULL,
	0xffffffff4e7c2673ULL, 0x0000000000000001ULL, 0xffffffffcee026caULL, 0x0000000000000001ULL,
	0xffffffff4ef9b6b8ULL, 0x0000000000000001ULL, 0xffffffff4ed88cedULL, 0x0000000000000001ULL,
	0xffffffffcd90bbbdULL, 0x0000000000000001ULL, 0xffffffff4ef6b97eULL, 0x0000000000000001ULL,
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
	"F_fcvt_s_w_cg_cp_rs1_b0:\n"
	"  fcvt.s.w f5, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b1:\n"
	"  fcvt.s.w f20, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  mv x15, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b2:\n"
	"  fcvt.s.w f0, x2\n"
	"  RVTEST_SIGUPD_F x15, x5, x4, f0\n"
	"  mv x6, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b3:\n"
	"  fcvt.s.w f14, x3\n"
	"  RVTEST_SIGUPD_F x15, x5, x4, f14\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b4:\n"
	"  fcvt.s.w f16, x4\n"
	"  RVTEST_SIGUPD_F x15, x8, x7, f16\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b5:\n"
	"  fcvt.s.w f12, x5\n"
	"  RVTEST_SIGUPD_F x15, x8, x7, f12\n"
	"  mv x17, x6\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x17, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b6:\n"
	"  fcvt.s.w f2, x6\n"
	"  RVTEST_SIGUPD_F x15, x8, x7, f2\n"
	"  mv x4, x7\n"
	"  mv x5, x8\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x17, x7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b7:\n"
	"  fcvt.s.w f3, x7\n"
	"  RVTEST_SIGUPD_F x15, x5, x4, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x17, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b8:\n"
	"  fcvt.s.w f14, x8\n"
	"  RVTEST_SIGUPD_F x15, x5, x4, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x17, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b9:\n"
	"  fcvt.s.w f0, x9\n"
	"  RVTEST_SIGUPD_F x15, x5, x4, f0\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x17, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b10:\n"
	"  fcvt.s.w f30, x10\n"
	"  RVTEST_SIGUPD_F x15, x5, x4, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x17, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b11:\n"
	"  fcvt.s.w f20, x11\n"
	"  RVTEST_SIGUPD_F x15, x5, x4, f20\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x17, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b12:\n"
	"  fcvt.s.w f15, x12\n"
	"  RVTEST_SIGUPD_F x15, x5, x4, f15\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x17, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b13:\n"
	"  fcvt.s.w f3, x13\n"
	"  RVTEST_SIGUPD_F x15, x5, x4, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x17, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b14:\n"
	"  fcvt.s.w f22, x14\n"
	"  RVTEST_SIGUPD_F x15, x5, x4, f22\n"
	"  mv x20, x15\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x17, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b15:\n"
	"  fcvt.s.w f22, x15\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f22\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x17, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b16:\n"
	"  fcvt.s.w f17, x16\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f17\n"
	"  mv x23, x17\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x23, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b17:\n"
	"  fcvt.s.w f24, x17\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f24\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x23, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b18:\n"
	"  fcvt.s.w f17, x18\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f17\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x23, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b19:\n"
	"  fcvt.s.w f7, x19\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f7\n"
	"  mv x24, x20\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x23, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b20:\n"
	"  fcvt.s.w f13, x20\n"
	"  RVTEST_SIGUPD_F x24, x5, x4, f13\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x23, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b21:\n"
	"  fcvt.s.w f13, x21\n"
	"  RVTEST_SIGUPD_F x24, x5, x4, f13\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x23, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b22:\n"
	"  fcvt.s.w f16, x22\n"
	"  RVTEST_SIGUPD_F x24, x5, x4, f16\n"
	"  mv x22, x23\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b23:\n"
	"  fcvt.s.w f25, x23\n"
	"  RVTEST_SIGUPD_F x24, x5, x4, f25\n"
	"  mv x10, x24\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b24:\n"
	"  fcvt.s.w f9, x24\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b25:\n"
	"  fcvt.s.w f18, x25\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f18\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b26:\n"
	"  fcvt.s.w f1, x26\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f1\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b27:\n"
	"  fcvt.s.w f28, x27\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f28\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b28:\n"
	"  fcvt.s.w f9, x28\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b29:\n"
	"  fcvt.s.w f5, x29\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b30:\n"
	"  fcvt.s.w f23, x30\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f23\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b31:\n"
	"  fcvt.s.w f26, x31\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f26\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x0:\n"
	"  fcvt.s.w f25, x24\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f25\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x1:\n"
	"  fcvt.s.w f1, x27\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000002) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x2:\n"
	"  fcvt.s.w f3, x23\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f3\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x8000000000000000:\n"
	"  fcvt.s.w f17, x30\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f17\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x8000000000000001:\n"
	"  fcvt.s.w f19, x27\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x7fffffffffffffff:\n"
	"  fcvt.s.w f21, x18\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f21\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x7ffffffffffffffe:\n"
	"  fcvt.s.w f2, x11\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f2\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0xffffffffffffffff:\n"
	"  fcvt.s.w f21, x6\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f21\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0xfffffffffffffffe:\n"
	"  fcvt.s.w f27, x28\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc887763ae86f2) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x5bbc887763ae86f2:\n"
	"  fcvt.s.w f22, x25\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f22\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaaaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0xaaaaaaaaaaaaaaaa:\n"
	"  fcvt.s.w f27, x28\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5555555555555555) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x5555555555555555:\n"
	"  fcvt.s.w f14, x3\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f14\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000ffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0xffffffff:\n"
	"  fcvt.s.w f27, x13\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000fffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fcvt.s.w f19, x29\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000000) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x100000000:\n"
	"  fcvt.s.w f1, x20\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000001) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x100000001:\n"
	"  fcvt.s.w f9, x13\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f9\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000080000000) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x80000000:\n"
	"  fcvt.s.w f20, x15\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f20\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x000000007fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fcvt.s.w f1, x29\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b0:\n"
	"  fcvt.s.w f0, x9\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b1:\n"
	"  fcvt.s.w f1, x25\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b2:\n"
	"  fcvt.s.w f2, x24\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b3:\n"
	"  fcvt.s.w f3, x12\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b4:\n"
	"  fcvt.s.w f4, x20\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b5:\n"
	"  fcvt.s.w f5, x9\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b6:\n"
	"  fcvt.s.w f6, x11\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b7:\n"
	"  fcvt.s.w f7, x12\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b8:\n"
	"  fcvt.s.w f8, x19\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b9:\n"
	"  fcvt.s.w f9, x9\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b10:\n"
	"  fcvt.s.w f10, x17\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b11:\n"
	"  fcvt.s.w f11, x23\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b12:\n"
	"  fcvt.s.w f12, x15\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b13:\n"
	"  fcvt.s.w f13, x12\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b14:\n"
	"  fcvt.s.w f14, x28\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b15:\n"
	"  fcvt.s.w f15, x15\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b16:\n"
	"  fcvt.s.w f16, x1\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b17:\n"
	"  fcvt.s.w f17, x15\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b18:\n"
	"  fcvt.s.w f18, x7\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b19:\n"
	"  fcvt.s.w f19, x23\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b20:\n"
	"  fcvt.s.w f20, x27\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b21:\n"
	"  fcvt.s.w f21, x11\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b22:\n"
	"  fcvt.s.w f22, x13\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b23:\n"
	"  fcvt.s.w f23, x28\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b24:\n"
	"  fcvt.s.w f24, x28\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b25:\n"
	"  fcvt.s.w f25, x20\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b26:\n"
	"  fcvt.s.w f26, x2\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b27:\n"
	"  fcvt.s.w f27, x31\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b28:\n"
	"  fcvt.s.w f28, x21\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b29:\n"
	"  fcvt.s.w f29, x18\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b30:\n"
	"  fcvt.s.w f30, x19\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b31:\n"
	"  fcvt.s.w f31, x9\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f31\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_s_w_cg_cp_frm_2_bdyn:\n"
	"  fcvt.s.w f7, x21, dyn\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_frm_2_brdn:\n"
	"  fcvt.s.w f17, x23, rdn\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f17\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_frm_2_brmm:\n"
	"  fcvt.s.w f12, x31, rmm\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f12\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_frm_2_brne:\n"
	"  fcvt.s.w f30, x25, rne\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f30\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_frm_2_brtz:\n"
	"  fcvt.s.w f29, x14, rtz\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f29\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_frm_2_brup:\n"
	"  fcvt.s.w f9, x23, rup\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f9\n"
	/* Testcase cp_csr_fflags_n (fflags = 00001) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x29\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b00001\n"
	"F_fcvt_s_w_cg_cp_csr_fflags_n_b00001:\n"
	"  fcvt.s.w f26, x29\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f26\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_s_w_cg_cp_csr_frm_rne:\n"
	"  fcvt.s.w f25, x7, dyn\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_s_w_cg_cp_csr_frm_rtz:\n"
	"  fcvt.s.w f17, x29, dyn\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_s_w_cg_cp_csr_frm_rdn:\n"
	"  fcvt.s.w f9, x29, dyn\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_s_w_cg_cp_csr_frm_rup:\n"
	"  fcvt.s.w f21, x19, dyn\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_s_w_cg_cp_csr_frm_rmm:\n"
	"  fcvt.s.w f6, x25, dyn\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	"  mv x2, x10\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x10, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x15, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x15, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x20, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x24, x5, x4, x6\n"
);
