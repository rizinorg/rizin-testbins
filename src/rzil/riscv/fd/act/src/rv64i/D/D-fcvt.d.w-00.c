// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/D/D-fcvt.d.w-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64ifd_zicsr_zifencei test FLEN=64
// 164 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[82] = {
	0xa30af7e9c11b86abULL, 0x347f0205c4bd0a5aULL, 0x21b0fd1e22639bd9ULL, 0x357fec5b6218a840ULL,
	0x283f7ca3eb790693ULL, 0x2e6d080cd06b494bULL, 0xdf7cd703fb8d5fffULL, 0xe6ab5a6c4dad095bULL,
	0x4ac4c7ba485c9ed5ULL, 0x2c40e5275a4bb6c0ULL, 0x5ec573170f4f2993ULL, 0x6070bc3e9a7bf1adULL,
	0x3744cf21e6ac6ed0ULL, 0xfcdbf6b7160d35faULL, 0xa7f886ff3d69973dULL, 0x81571861c442d9d1ULL,
	0x59ec470037699efaULL, 0x61fd0ca07c4538a3ULL, 0xda4823ed4ec7b9d7ULL, 0x2d7aae6e4ad614c1ULL,
	0x9a23c49dda0d6c9cULL, 0x20c39b43076c7606ULL, 0x21cc4e9651465974ULL, 0x62d0d771b9b45978ULL,
	0xba3a85d20f50d96fULL, 0x00297ba6ed6b1253ULL, 0xaa2eb7429fa4b1d9ULL, 0x7e71dce5bc922cfbULL,
	0x9d86087e813868c3ULL, 0xdc68c33b59fc16d1ULL, 0x4a1e1c0105a3d6efULL, 0x8f8f7f4ad8d8f870ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x8000000000000000ULL,
	0x8000000000000001ULL, 0x7fffffffffffffffULL, 0x7ffffffffffffffeULL, 0xffffffffffffffffULL,
	0xfffffffffffffffeULL, 0x5bbc887763ae86f2ULL, 0xaaaaaaaaaaaaaaaaULL, 0x5555555555555555ULL,
	0x00000000ffffffffULL, 0x00000000fffffffeULL, 0x0000000100000000ULL, 0x0000000100000001ULL,
	0x0000000080000000ULL, 0x000000007fffffffULL, 0x3aa77987966384c7ULL, 0xcb28d13748c48150ULL,
	0xfce7f09933fd2f34ULL, 0x2a4a204456b6b497ULL, 0x2654988d5fc75211ULL, 0xc62289912ef9928eULL,
	0xcdbd5737ea8596c0ULL, 0x68fa0ec97ed1123fULL, 0x2fbbe5d9ba6de1a6ULL, 0xc6fa016884f905a6ULL,
	0x9f923b961ef362c2ULL, 0xbaed65980f804ffaULL, 0xd792eaf4532a6cadULL, 0x6464f623f7e1bfdfULL,
	0x3f9ae764d334c09eULL, 0xde0181765a9f22a9ULL, 0x3c03f4ccb4120543ULL, 0xdafb3e8f84b25a6eULL,
	0x6d264f75324bb6b4ULL, 0xf39ad37752226186ULL, 0xcaabee4b7b5273ddULL, 0x603ad024fa47f732ULL,
	0x5c4e86e9fed72636ULL, 0xaece1a0527b6a469ULL, 0x7429dd5bdadbf817ULL, 0xa104ce5ab062ca91ULL,
	0x083fc644e7c2f29fULL, 0x02408d1750281518ULL, 0x48d09de10bb0a21bULL, 0x62177c0716c84051ULL,
	0x21e0539aade1703eULL, 0x642882090ea40c64ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[164] = {
	0x0000000000000000ULL, 0x0000000000000000ULL, 0xc1cda17ad3000000ULL, 0x0000000000000000ULL,
	0x41c131cdec800000ULL, 0x0000000000000000ULL, 0x41d8862a10000000ULL, 0x0000000000000000ULL,
	0xc1b486f96d000000ULL, 0x0000000000000000ULL, 0xc1c7ca5b5a800000ULL, 0x0000000000000000ULL,
	0xc191ca8004000000ULL, 0x0000000000000000ULL, 0x41d36b4256c00000ULL, 0x0000000000000000ULL,
	0x41d21727b5400000ULL, 0x0000000000000000ULL, 0x41d692edb0000000ULL, 0x0000000000000000ULL,
	0x41ae9e5326000000ULL, 0x0000000000000000ULL, 0xc1d9610394c00000ULL, 0x0000000000000000ULL,
	0xc1b9539130000000ULL, 0x0000000000000000ULL, 0x41b60d35fa000000ULL, 0x0000000000000000ULL,
	0x41ceb4cb9e800000ULL, 0x0000000000000000ULL, 0xc1cdde9317800000ULL, 0x0000000000000000ULL,
	0x41cbb4cf7d000000ULL, 0x0000000000000000ULL, 0x41df114e28c00000ULL, 0x0000000000000000ULL,
	0x41d3b1ee75c00000ULL, 0x0000000000000000ULL, 0x41d2b58530400000ULL, 0x0000000000000000ULL,
	0xc1c2f949b2000000ULL, 0x0000000000000000ULL, 0x419db1d818000000ULL, 0x0000000000000000ULL,
	0x41d451965d000000ULL, 0x0000000000000000ULL, 0xc1d192e9a2000000ULL, 0x0000000000000000ULL,
	0x41aea1b2de000000ULL, 0x0000000000000000ULL, 0xc1b294edad000000ULL, 0x0000000000000000ULL,
	0xc1d816d389c00000ULL, 0x0000000000000000ULL, 0xc1d0db74c1400000ULL, 0x0000000000000000ULL,
	0xc1dfb1e5cf400000ULL, 0x0000000000000000ULL, 0x41d67f05b4400000ULL, 0x0000000000000000ULL,
	0x41968f5bbc000000ULL, 0x0000000000000000ULL, 0xc1c39383c8000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x3ff0000000000000ULL, 0x0000000000000000ULL,
	0x4000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x3ff0000000000000ULL, 0x0000000000000000ULL, 0xbff0000000000000ULL, 0x0000000000000000ULL,
	0xc000000000000000ULL, 0x0000000000000000ULL, 0xbff0000000000000ULL, 0x0000000000000000ULL,
	0xc000000000000000ULL, 0x0000000000000000ULL, 0x41d8eba1bc800000ULL, 0x0000000000000000ULL,
	0xc1d5555555800000ULL, 0x0000000000000000ULL, 0x41d5555555400000ULL, 0x0000000000000000ULL,
	0xbff0000000000000ULL, 0x0000000000000000ULL, 0xc000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x3ff0000000000000ULL, 0x0000000000000000ULL,
	0xc1e0000000000000ULL, 0x0000000000000000ULL, 0x41dfffffffc00000ULL, 0x0000000000000000ULL,
	0xc1da671ece400000ULL, 0x0000000000000000ULL, 0x41d2312054000000ULL, 0x0000000000000000ULL,
	0x41c9fe979a000000ULL, 0x0000000000000000ULL, 0x41d5adad25c00000ULL, 0x0000000000000000ULL,
	0x41d7f1d484400000ULL, 0x0000000000000000ULL, 0x41c77cc947000000ULL, 0x0000000000000000ULL,
	0xc1b57a6940000000ULL, 0x0000000000000000ULL, 0x41dfb4448fc00000ULL, 0x0000000000000000ULL,
	0xc1d1648796800000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x41bef362c2000000ULL, 0x0000000000000000ULL, 0x41af009ff4000000ULL, 0x0000000000000000ULL,
	0x41d4ca9b2b400000ULL, 0x0000000000000000ULL, 0xc1a03c8042000000ULL, 0x0000000000000000ULL,
	0xc1c6659fb1000000ULL, 0x0000000000000000ULL, 0x41d6a7c8aa400000ULL, 0x0000000000000000ULL,
	0xc1d2fb7eaf400000ULL, 0x0000000000000000ULL, 0xc1ded36964800000ULL, 0x0000000000000000ULL,
	0x41c925db5a000000ULL, 0x0000000000000000ULL, 0x41d4889861800000ULL, 0x0000000000000000ULL,
	0x41ded49cf7400000ULL, 0x0000000000000000ULL, 0xc196e02338000000ULL, 0x0000000000000000ULL,
	0xc1728d9ca0000000ULL, 0x0000000000000000ULL, 0x41c3db5234800000ULL, 0x0000000000000000ULL,
	0xc1c29203f4800000ULL, 0x0000000000000000ULL, 0xc1d3e74d5bc00000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x41d40a0546000000ULL, 0x0000000000000000ULL,
	0x41a7614436000000ULL, 0x0000000000000000ULL, 0x41b6c84051000000ULL, 0x0000000000000000ULL,
	0xc1d487a3f0800000ULL, 0x0000000000000000ULL, 0x41ad4818c8000000ULL, 0x0000000000000000ULL,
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
	"D_fcvt_d_w_cg_cp_rs1_b0:\n"
	"  fcvt.d.w f17, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_rs1 (Test source rs1 = x1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b1:\n"
	"  fcvt.d.w f24, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  mv x16, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b2:\n"
	"  fcvt.d.w f15, x2\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f15\n"
	"  mv x10, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b3:\n"
	"  fcvt.d.w f20, x3\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f20\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b4:\n"
	"  fcvt.d.w f30, x4\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b5:\n"
	"  fcvt.d.w f9, x5\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b6:\n"
	"  fcvt.d.w f19, x6\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f19\n"
	"  mv x13, x7\n"
	"  mv x14, x8\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b7:\n"
	"  fcvt.d.w f28, x7\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f28\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b8:\n"
	"  fcvt.d.w f6, x8\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f6\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b9:\n"
	"  fcvt.d.w f21, x9\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f21\n"
	"  mv x27, x10\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b10:\n"
	"  fcvt.d.w f2, x10\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f2\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b11:\n"
	"  fcvt.d.w f10, x11\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f10\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b12:\n"
	"  fcvt.d.w f22, x12\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f22\n"
	"  mv x4, x13\n"
	"  mv x5, x14\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b13:\n"
	"  fcvt.d.w f2, x13\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f2\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b14:\n"
	"  fcvt.d.w f14, x14\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b15:\n"
	"  fcvt.d.w f23, x15\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f23\n"
	"  mv x2, x16\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b16:\n"
	"  fcvt.d.w f23, x16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b17:\n"
	"  fcvt.d.w f12, x17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b18:\n"
	"  fcvt.d.w f14, x18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b19:\n"
	"  fcvt.d.w f28, x19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b20:\n"
	"  fcvt.d.w f0, x20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b21:\n"
	"  fcvt.d.w f19, x21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b22:\n"
	"  fcvt.d.w f29, x22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b23:\n"
	"  fcvt.d.w f10, x23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b24:\n"
	"  fcvt.d.w f28, x24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b25:\n"
	"  fcvt.d.w f9, x25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x27, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b26:\n"
	"  fcvt.d.w f10, x26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  mv x9, x27\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b27:\n"
	"  fcvt.d.w f19, x27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b28:\n"
	"  fcvt.d.w f31, x28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b29:\n"
	"  fcvt.d.w f30, x29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b30:\n"
	"  fcvt.d.w f6, x30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b31:\n"
	"  fcvt.d.w f3, x31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x0:\n"
	"  fcvt.d.w f25, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x1:\n"
	"  fcvt.d.w f16, x14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000002) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x2:\n"
	"  fcvt.d.w f2, x15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x8000000000000000:\n"
	"  fcvt.d.w f20, x18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x8000000000000001:\n"
	"  fcvt.d.w f27, x27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x7fffffffffffffff:\n"
	"  fcvt.d.w f18, x6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x7ffffffffffffffe:\n"
	"  fcvt.d.w f20, x27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0xffffffffffffffff:\n"
	"  fcvt.d.w f3, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0xfffffffffffffffe:\n"
	"  fcvt.d.w f18, x12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc887763ae86f2) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x5bbc887763ae86f2:\n"
	"  fcvt.d.w f8, x11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaaaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0xaaaaaaaaaaaaaaaa:\n"
	"  fcvt.d.w f31, x12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5555555555555555) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x5555555555555555:\n"
	"  fcvt.d.w f12, x20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000ffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0xffffffff:\n"
	"  fcvt.d.w f9, x11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000fffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fcvt.d.w f2, x11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000000) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x100000000:\n"
	"  fcvt.d.w f16, x14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000001) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x100000001:\n"
	"  fcvt.d.w f5, x25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000080000000) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x80000000:\n"
	"  fcvt.d.w f28, x12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x000000007fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fcvt.d.w f7, x29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b0:\n"
	"  fcvt.d.w f0, x30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b1:\n"
	"  fcvt.d.w f1, x6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b2:\n"
	"  fcvt.d.w f2, x24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b3:\n"
	"  fcvt.d.w f3, x17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b4:\n"
	"  fcvt.d.w f4, x20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b5:\n"
	"  fcvt.d.w f5, x23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b6:\n"
	"  fcvt.d.w f6, x12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b7:\n"
	"  fcvt.d.w f7, x11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b8:\n"
	"  fcvt.d.w f8, x21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b9:\n"
	"  fcvt.d.w f9, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b10:\n"
	"  fcvt.d.w f10, x13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b11:\n"
	"  fcvt.d.w f11, x11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b12:\n"
	"  fcvt.d.w f12, x11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b13:\n"
	"  fcvt.d.w f13, x13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b14:\n"
	"  fcvt.d.w f14, x24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b15:\n"
	"  fcvt.d.w f15, x31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b16:\n"
	"  fcvt.d.w f16, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b17:\n"
	"  fcvt.d.w f17, x27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b18:\n"
	"  fcvt.d.w f18, x13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b19:\n"
	"  fcvt.d.w f19, x15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b20:\n"
	"  fcvt.d.w f20, x22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b21:\n"
	"  fcvt.d.w f21, x28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b22:\n"
	"  fcvt.d.w f22, x17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b23:\n"
	"  fcvt.d.w f23, x7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b24:\n"
	"  fcvt.d.w f24, x8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b25:\n"
	"  fcvt.d.w f25, x27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b26:\n"
	"  fcvt.d.w f26, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b27:\n"
	"  fcvt.d.w f27, x30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b28:\n"
	"  fcvt.d.w f28, x15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b29:\n"
	"  fcvt.d.w f29, x28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b30:\n"
	"  fcvt.d.w f30, x24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b31:\n"
	"  fcvt.d.w f31, x6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x16, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x16, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x16, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
