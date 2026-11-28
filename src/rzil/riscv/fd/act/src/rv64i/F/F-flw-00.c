// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/F/F-flw-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64if_zicsr_zifencei test FLEN=32
// 222 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[111] = {
	0x000000004d5b23aeULL, 0xffffffff85a1c132ULL, 0x00000000182ad02dULL, 0x0000000066a82658ULL,
	0xfffffffff8e10c92ULL, 0xffffffffa8189afaULL, 0x000000005d88620dULL, 0xffffffffca1ea2bfULL,
	0x000000000a8f8c2cULL, 0xfffffffff8bda2b3ULL, 0xffffffffb03b73a4ULL, 0xfffffffff241caf6ULL,
	0xffffffffb04c1e5dULL, 0xffffffffd2ac4c64ULL, 0x00000000387a2b43ULL, 0xffffffffd2a85403ULL,
	0x0000000018697d17ULL, 0x00000000619dea8cULL, 0x000000002ed31df4ULL, 0x000000005182df44ULL,
	0xffffffff89462248ULL, 0xffffffffabfd7776ULL, 0x000000004dc6248eULL, 0xffffffffcc85a241ULL,
	0xffffffffc42a2534ULL, 0x000000001a4f23b4ULL, 0x0000000047557037ULL, 0x00000000304e2114ULL,
	0xffffffff833a401bULL, 0x000000007957b7aaULL, 0xffffffffa6160470ULL, 0x0000000010f0048aULL,
	0x000000003eeca4e4ULL, 0x000000005bd4deccULL, 0x0000000064aa2c9aULL, 0x0000000043dde102ULL,
	0x000000001b6764f7ULL, 0x0000000062bc2864ULL, 0x00000000433f3441ULL, 0x00000000549a4d87ULL,
	0x0000000030e7a5d1ULL, 0xffffffffd4ab0c1fULL, 0x0000000006ca59baULL, 0xffffffffe6612f7dULL,
	0xffffffffc55c0540ULL, 0xffffffffceea820cULL, 0xfffffffff47ce9d4ULL, 0x0000000045f71031ULL,
	0xffffffff8f28ec90ULL, 0x0000000018ff4e70ULL, 0x000000005ea3aeefULL, 0x00000000405521ddULL,
	0x00000000422fad92ULL, 0x000000002e5bfa4eULL, 0xffffffffa7e76745ULL, 0x000000005ab78970ULL,
	0xffffffffa8f251b0ULL, 0x000000003d52e6f3ULL, 0x00000000272b37d6ULL, 0xffffffffc311290aULL,
	0x0000000044e77cb7ULL, 0xffffffff8613a850ULL, 0xffffffffab92b20dULL, 0x000000002de74bbbULL,
	0xffffffffa2d81324ULL, 0x0000000053050a5aULL, 0xffffffff8810b776ULL, 0x000000006f0273b6ULL,
	0x00000000732a5a82ULL, 0xfffffffffd3105f4ULL, 0xffffffffe4b8bb6aULL, 0xffffffffd8a48762ULL,
	0xffffffffe67c0898ULL, 0x000000005d042e06ULL, 0x000000003258327eULL, 0xffffffffa841449aULL,
	0xffffffffbd3cceb2ULL, 0x000000006701c54aULL, 0xffffffffad73c60eULL, 0x000000005ce92c1eULL,
	0x00000000316e0063ULL, 0x000000005c3f160cULL, 0x0000000048b5f36aULL, 0x0000000000000000ULL,
	0x0000000080000000ULL, 0x000000003f800000ULL, 0x00000000bf800000ULL, 0x0000000040200000ULL,
	0x00000000c0200000ULL, 0x000000004b800000ULL, 0x00000000cb800000ULL, 0x0000000000800000ULL,
	0x0000000080800000ULL, 0x000000007f7fffffULL, 0x00000000ff7fffffULL, 0x00000000007fffffULL,
	0x00000000807fffffULL, 0x0000000000400000ULL, 0x0000000080400000ULL, 0x0000000000000001ULL,
	0x0000000080000001ULL, 0x000000007f800000ULL, 0x00000000ff800000ULL, 0x000000007fc00000ULL,
	0x000000007fffffffULL, 0x00000000ffffffffULL, 0x000000007f800001ULL, 0x000000007fbfffffULL,
	0x00000000ffbfffffULL, 0x000000007ef8654fULL, 0x00000000813d9ab0ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[222] = {
	0xffffffff4d5b23aeULL, 0x0000000000000000ULL, 0xffffffff85a1c132ULL, 0x0000000000000000ULL,
	0xffffffff182ad02dULL, 0x0000000000000000ULL, 0xffffffff66a82658ULL, 0x0000000000000000ULL,
	0xfffffffff8e10c92ULL, 0x0000000000000000ULL, 0xffffffffa8189afaULL, 0x0000000000000000ULL,
	0xffffffff5d88620dULL, 0x0000000000000000ULL, 0xffffffffca1ea2bfULL, 0x0000000000000000ULL,
	0xffffffff0a8f8c2cULL, 0x0000000000000000ULL, 0xfffffffff8bda2b3ULL, 0x0000000000000000ULL,
	0xffffffffb03b73a4ULL, 0x0000000000000000ULL, 0xfffffffff241caf6ULL, 0x0000000000000000ULL,
	0xffffffffb04c1e5dULL, 0x0000000000000000ULL, 0xffffffffd2ac4c64ULL, 0x0000000000000000ULL,
	0xffffffff387a2b43ULL, 0x0000000000000000ULL, 0xffffffffd2a85403ULL, 0x0000000000000000ULL,
	0xffffffff18697d17ULL, 0x0000000000000000ULL, 0xffffffff619dea8cULL, 0x0000000000000000ULL,
	0xffffffff2ed31df4ULL, 0x0000000000000000ULL, 0xffffffff5182df44ULL, 0x0000000000000000ULL,
	0xffffffff89462248ULL, 0x0000000000000000ULL, 0xffffffffabfd7776ULL, 0x0000000000000000ULL,
	0xffffffff4dc6248eULL, 0x0000000000000000ULL, 0xffffffffcc85a241ULL, 0x0000000000000000ULL,
	0xffffffffc42a2534ULL, 0x0000000000000000ULL, 0xffffffff1a4f23b4ULL, 0x0000000000000000ULL,
	0xffffffff47557037ULL, 0x0000000000000000ULL, 0xffffffff304e2114ULL, 0x0000000000000000ULL,
	0xffffffff833a401bULL, 0x0000000000000000ULL, 0xffffffff7957b7aaULL, 0x0000000000000000ULL,
	0xffffffffa6160470ULL, 0x0000000000000000ULL, 0xffffffff10f0048aULL, 0x0000000000000000ULL,
	0xffffffff3eeca4e4ULL, 0x0000000000000000ULL, 0xffffffff5bd4deccULL, 0x0000000000000000ULL,
	0xffffffff64aa2c9aULL, 0x0000000000000000ULL, 0xffffffff43dde102ULL, 0x0000000000000000ULL,
	0xffffffff1b6764f7ULL, 0x0000000000000000ULL, 0xffffffff62bc2864ULL, 0x0000000000000000ULL,
	0xffffffff433f3441ULL, 0x0000000000000000ULL, 0xffffffff549a4d87ULL, 0x0000000000000000ULL,
	0xffffffff30e7a5d1ULL, 0x0000000000000000ULL, 0xffffffffd4ab0c1fULL, 0x0000000000000000ULL,
	0xffffffff06ca59baULL, 0x0000000000000000ULL, 0xffffffffe6612f7dULL, 0x0000000000000000ULL,
	0xffffffffc55c0540ULL, 0x0000000000000000ULL, 0xffffffffceea820cULL, 0x0000000000000000ULL,
	0xfffffffff47ce9d4ULL, 0x0000000000000000ULL, 0xffffffff45f71031ULL, 0x0000000000000000ULL,
	0xffffffff8f28ec90ULL, 0x0000000000000000ULL, 0xffffffff18ff4e70ULL, 0x0000000000000000ULL,
	0xffffffff5ea3aeefULL, 0x0000000000000000ULL, 0xffffffff405521ddULL, 0x0000000000000000ULL,
	0xffffffff422fad92ULL, 0x0000000000000000ULL, 0xffffffff2e5bfa4eULL, 0x0000000000000000ULL,
	0xffffffffa7e76745ULL, 0x0000000000000000ULL, 0xffffffff5ab78970ULL, 0x0000000000000000ULL,
	0xffffffffa8f251b0ULL, 0x0000000000000000ULL, 0xffffffff3d52e6f3ULL, 0x0000000000000000ULL,
	0xffffffff272b37d6ULL, 0x0000000000000000ULL, 0xffffffffc311290aULL, 0x0000000000000000ULL,
	0xffffffff44e77cb7ULL, 0x0000000000000000ULL, 0xffffffff8613a850ULL, 0x0000000000000000ULL,
	0xffffffffab92b20dULL, 0x0000000000000000ULL, 0xffffffff2de74bbbULL, 0x0000000000000000ULL,
	0xffffffffa2d81324ULL, 0x0000000000000000ULL, 0xffffffff53050a5aULL, 0x0000000000000000ULL,
	0xffffffff8810b776ULL, 0x0000000000000000ULL, 0xffffffff6f0273b6ULL, 0x0000000000000000ULL,
	0xffffffff732a5a82ULL, 0x0000000000000000ULL, 0xfffffffffd3105f4ULL, 0x0000000000000000ULL,
	0xffffffffe4b8bb6aULL, 0x0000000000000000ULL, 0xffffffffd8a48762ULL, 0x0000000000000000ULL,
	0xffffffffe67c0898ULL, 0x0000000000000000ULL, 0xffffffff5d042e06ULL, 0x0000000000000000ULL,
	0xffffffff3258327eULL, 0x0000000000000000ULL, 0xffffffffa841449aULL, 0x0000000000000000ULL,
	0xffffffffbd3cceb2ULL, 0x0000000000000000ULL, 0xffffffff6701c54aULL, 0x0000000000000000ULL,
	0xffffffffad73c60eULL, 0x0000000000000000ULL, 0xffffffff5ce92c1eULL, 0x0000000000000000ULL,
	0xffffffff316e0063ULL, 0x0000000000000000ULL, 0xffffffff5c3f160cULL, 0x0000000000000000ULL,
	0xffffffff48b5f36aULL, 0x0000000000000000ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffff80000000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffffbf800000ULL, 0x0000000000000000ULL, 0xffffffff40200000ULL, 0x0000000000000000ULL,
	0xffffffffc0200000ULL, 0x0000000000000000ULL, 0xffffffff4b800000ULL, 0x0000000000000000ULL,
	0xffffffffcb800000ULL, 0x0000000000000000ULL, 0xffffffff00800000ULL, 0x0000000000000000ULL,
	0xffffffff80800000ULL, 0x0000000000000000ULL, 0xffffffff7f7fffffULL, 0x0000000000000000ULL,
	0xffffffffff7fffffULL, 0x0000000000000000ULL, 0xffffffff007fffffULL, 0x0000000000000000ULL,
	0xffffffff807fffffULL, 0x0000000000000000ULL, 0xffffffff00400000ULL, 0x0000000000000000ULL,
	0xffffffff80400000ULL, 0x0000000000000000ULL, 0xffffffff00000001ULL, 0x0000000000000000ULL,
	0xffffffff80000001ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fffffffULL, 0x0000000000000000ULL, 0xffffffffffffffffULL, 0x0000000000000000ULL,
	0xffffffff7f800001ULL, 0x0000000000000000ULL, 0xffffffff7fbfffffULL, 0x0000000000000000ULL,
	0xffffffffffbfffffULL, 0x0000000000000000ULL, 0xffffffff7ef8654fULL, 0x0000000000000000ULL,
	0xffffffff813d9ab0ULL, 0x0000000000000000ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x1) */
	"  fsflagsi 0b00000\n"
	"  addi x1, x3, 1240\n"
	"F_flw_cg_cp_rs1_nx0_b1:\n"
	"  flw f5, -1240(x1)\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  addi x3, x3, ACT_DATA_STRIDE\n"
	"  mv x26, x2\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x2) */
	"  fsflagsi 0b00000\n"
	"  addi x2, x3, -229\n"
	"F_flw_cg_cp_rs1_nx0_b2:\n"
	"  flw f8, 229(x2)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f8\n"
	"  addi x3, x3, ACT_DATA_STRIDE\n"
	"  mv x15, x3\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x3) */
	"  fsflagsi 0b00000\n"
	"  addi x3, x15, 1095\n"
	"F_flw_cg_cp_rs1_nx0_b3:\n"
	"  flw f12, -1095(x3)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f12\n"
	"  addi x15, x15, ACT_DATA_STRIDE\n"
	"  mv x13, x4\n"
	"  mv x14, x5\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x4) */
	"  fsflagsi 0b00000\n"
	"  addi x4, x15, 464\n"
	"F_flw_cg_cp_rs1_nx0_b4:\n"
	"  flw f28, -464(x4)\n"
	"  RVTEST_SIGUPD_F x26, x14, x13, f28\n"
	"  addi x15, x15, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x5) */
	"  fsflagsi 0b00000\n"
	"  addi x5, x15, -974\n"
	"F_flw_cg_cp_rs1_nx0_b5:\n"
	"  flw f16, 974(x5)\n"
	"  RVTEST_SIGUPD_F x26, x14, x13, f16\n"
	"  addi x15, x15, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x6) */
	"  fsflagsi 0b00000\n"
	"  addi x6, x15, 1692\n"
	"F_flw_cg_cp_rs1_nx0_b6:\n"
	"  flw f19, -1692(x6)\n"
	"  RVTEST_SIGUPD_F x26, x14, x13, f19\n"
	"  addi x15, x15, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x7) */
	"  fsflagsi 0b00000\n"
	"  addi x7, x15, -137\n"
	"F_flw_cg_cp_rs1_nx0_b7:\n"
	"  flw f18, 137(x7)\n"
	"  RVTEST_SIGUPD_F x26, x14, x13, f18\n"
	"  addi x15, x15, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x8) */
	"  fsflagsi 0b00000\n"
	"  addi x8, x15, 1228\n"
	"F_flw_cg_cp_rs1_nx0_b8:\n"
	"  flw f10, -1228(x8)\n"
	"  RVTEST_SIGUPD_F x26, x14, x13, f10\n"
	"  addi x15, x15, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x9) */
	"  fsflagsi 0b00000\n"
	"  addi x9, x15, 1933\n"
	"F_flw_cg_cp_rs1_nx0_b9:\n"
	"  flw f18, -1933(x9)\n"
	"  RVTEST_SIGUPD_F x26, x14, x13, f18\n"
	"  addi x15, x15, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x10) */
	"  fsflagsi 0b00000\n"
	"  addi x10, x15, 1171\n"
	"F_flw_cg_cp_rs1_nx0_b10:\n"
	"  flw f15, -1171(x10)\n"
	"  RVTEST_SIGUPD_F x26, x14, x13, f15\n"
	"  addi x15, x15, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x11) */
	"  fsflagsi 0b00000\n"
	"  addi x11, x15, -1974\n"
	"F_flw_cg_cp_rs1_nx0_b11:\n"
	"  flw f25, 1974(x11)\n"
	"  RVTEST_SIGUPD_F x26, x14, x13, f25\n"
	"  addi x15, x15, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x12) */
	"  fsflagsi 0b00000\n"
	"  addi x12, x15, -566\n"
	"F_flw_cg_cp_rs1_nx0_b12:\n"
	"  flw f8, 566(x12)\n"
	"  RVTEST_SIGUPD_F x26, x14, x13, f8\n"
	"  addi x15, x15, ACT_DATA_STRIDE\n"
	"  mv x4, x13\n"
	"  mv x5, x14\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x13) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x15, 1664\n"
	"F_flw_cg_cp_rs1_nx0_b13:\n"
	"  flw f15, -1664(x13)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f15\n"
	"  addi x15, x15, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x14) */
	"  fsflagsi 0b00000\n"
	"  addi x14, x15, 1030\n"
	"F_flw_cg_cp_rs1_nx0_b14:\n"
	"  flw f0, -1030(x14)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f0\n"
	"  addi x15, x15, ACT_DATA_STRIDE\n"
	"  mv x19, x15\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x15) */
	"  fsflagsi 0b00000\n"
	"  addi x15, x19, 185\n"
	"F_flw_cg_cp_rs1_nx0_b15:\n"
	"  flw f11, -185(x15)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f11\n"
	"  addi x19, x19, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x16) */
	"  fsflagsi 0b00000\n"
	"  addi x16, x19, 432\n"
	"F_flw_cg_cp_rs1_nx0_b16:\n"
	"  flw f23, -432(x16)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f23\n"
	"  addi x19, x19, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x17) */
	"  fsflagsi 0b00000\n"
	"  addi x17, x19, 1679\n"
	"F_flw_cg_cp_rs1_nx0_b17:\n"
	"  flw f8, -1679(x17)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f8\n"
	"  addi x19, x19, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x18) */
	"  fsflagsi 0b00000\n"
	"  addi x18, x19, 878\n"
	"F_flw_cg_cp_rs1_nx0_b18:\n"
	"  flw f27, -878(x18)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f27\n"
	"  addi x19, x19, ACT_DATA_STRIDE\n"
	"  mv x23, x19\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x19) */
	"  fsflagsi 0b00000\n"
	"  addi x19, x23, -1943\n"
	"F_flw_cg_cp_rs1_nx0_b19:\n"
	"  flw f27, 1943(x19)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f27\n"
	"  addi x23, x23, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x20) */
	"  fsflagsi 0b00000\n"
	"  addi x20, x23, 1562\n"
	"F_flw_cg_cp_rs1_nx0_b20:\n"
	"  flw f16, -1562(x20)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f16\n"
	"  addi x23, x23, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x21) */
	"  fsflagsi 0b00000\n"
	"  addi x21, x23, -622\n"
	"F_flw_cg_cp_rs1_nx0_b21:\n"
	"  flw f31, 622(x21)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f31\n"
	"  addi x23, x23, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x22) */
	"  fsflagsi 0b00000\n"
	"  addi x22, x23, -1987\n"
	"F_flw_cg_cp_rs1_nx0_b22:\n"
	"  flw f0, 1987(x22)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f0\n"
	"  addi x23, x23, ACT_DATA_STRIDE\n"
	"  mv x2, x23\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x23) */
	"  fsflagsi 0b00000\n"
	"  addi x23, x2, -175\n"
	"F_flw_cg_cp_rs1_nx0_b23:\n"
	"  flw f23, 175(x23)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f23\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x24) */
	"  fsflagsi 0b00000\n"
	"  addi x24, x2, 1142\n"
	"F_flw_cg_cp_rs1_nx0_b24:\n"
	"  flw f9, -1142(x24)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f9\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x25) */
	"  fsflagsi 0b00000\n"
	"  addi x25, x2, -1604\n"
	"F_flw_cg_cp_rs1_nx0_b25:\n"
	"  flw f11, 1604(x25)\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f11\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	"  mv x12, x26\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x26) */
	"  fsflagsi 0b00000\n"
	"  addi x26, x2, 264\n"
	"F_flw_cg_cp_rs1_nx0_b26:\n"
	"  flw f3, -264(x26)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f3\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x27) */
	"  fsflagsi 0b00000\n"
	"  addi x27, x2, 827\n"
	"F_flw_cg_cp_rs1_nx0_b27:\n"
	"  flw f22, -827(x27)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f22\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x28) */
	"  fsflagsi 0b00000\n"
	"  addi x28, x2, -480\n"
	"F_flw_cg_cp_rs1_nx0_b28:\n"
	"  flw f31, 480(x28)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f31\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x29) */
	"  fsflagsi 0b00000\n"
	"  addi x29, x2, 668\n"
	"F_flw_cg_cp_rs1_nx0_b29:\n"
	"  flw f11, -668(x29)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f11\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x30) */
	"  fsflagsi 0b00000\n"
	"  addi x30, x2, -684\n"
	"F_flw_cg_cp_rs1_nx0_b30:\n"
	"  flw f2, 684(x30)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f2\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x31) */
	"  fsflagsi 0b00000\n"
	"  addi x31, x2, 1522\n"
	"F_flw_cg_cp_rs1_nx0_b31:\n"
	"  flw f16, -1522(x31)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f16\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 0) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x2, 0\n"
	"F_flw_cg_cp_imm_edges_0x0:\n"
	"  flw f15, 0(x13)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f15\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 1) */
	"  fsflagsi 0b00000\n"
	"  addi x26, x2, -1\n"
	"F_flw_cg_cp_imm_edges_0x1:\n"
	"  flw f20, 1(x26)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f20\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 2) */
	"  fsflagsi 0b00000\n"
	"  addi x29, x2, -2\n"
	"F_flw_cg_cp_imm_edges_0x2:\n"
	"  flw f11, 2(x29)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f11\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 3) */
	"  fsflagsi 0b00000\n"
	"  addi x16, x2, -3\n"
	"F_flw_cg_cp_imm_edges_0x3:\n"
	"  flw f15, 3(x16)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f15\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 4) */
	"  fsflagsi 0b00000\n"
	"  addi x30, x2, -4\n"
	"F_flw_cg_cp_imm_edges_0x4:\n"
	"  flw f2, 4(x30)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f2\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 8) */
	"  fsflagsi 0b00000\n"
	"  addi x24, x2, -8\n"
	"F_flw_cg_cp_imm_edges_0x8:\n"
	"  flw f6, 8(x24)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f6\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 16) */
	"  fsflagsi 0b00000\n"
	"  addi x10, x2, -16\n"
	"F_flw_cg_cp_imm_edges_0x10:\n"
	"  flw f28, 16(x10)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f28\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 32) */
	"  fsflagsi 0b00000\n"
	"  addi x21, x2, -32\n"
	"F_flw_cg_cp_imm_edges_0x20:\n"
	"  flw f24, 32(x21)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f24\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 64) */
	"  fsflagsi 0b00000\n"
	"  addi x28, x2, -64\n"
	"F_flw_cg_cp_imm_edges_0x40:\n"
	"  flw f17, 64(x28)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f17\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 128) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x2, -128\n"
	"F_flw_cg_cp_imm_edges_0x80:\n"
	"  flw f13, 128(x13)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f13\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 256) */
	"  fsflagsi 0b00000\n"
	"  addi x22, x2, -256\n"
	"F_flw_cg_cp_imm_edges_0x100:\n"
	"  flw f11, 256(x22)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f11\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 512) */
	"  fsflagsi 0b00000\n"
	"  addi x8, x2, -512\n"
	"F_flw_cg_cp_imm_edges_0x200:\n"
	"  flw f24, 512(x8)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f24\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 1023) */
	"  fsflagsi 0b00000\n"
	"  addi x22, x2, -1023\n"
	"F_flw_cg_cp_imm_edges_0x3ff:\n"
	"  flw f2, 1023(x22)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f2\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 1024) */
	"  fsflagsi 0b00000\n"
	"  addi x21, x2, -1024\n"
	"F_flw_cg_cp_imm_edges_0x400:\n"
	"  flw f3, 1024(x21)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f3\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 1795) */
	"  fsflagsi 0b00000\n"
	"  addi x20, x2, -1795\n"
	"F_flw_cg_cp_imm_edges_0x703:\n"
	"  flw f11, 1795(x20)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f11\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 2047) */
	"  fsflagsi 0b00000\n"
	"  addi x10, x2, -2047\n"
	"F_flw_cg_cp_imm_edges_0x7ff:\n"
	"  flw f10, 2047(x10)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f10\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = -2048) */
	"  fsflagsi 0b00000\n"
	"  addi x11, x2, 2047\n"
	"  addi x11, x11, 1\n"
	"F_flw_cg_cp_imm_edges_m0x800:\n"
	"  flw f5, -2048(x11)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f5\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = -2047) */
	"  fsflagsi 0b00000\n"
	"  addi x30, x2, 2047\n"
	"F_flw_cg_cp_imm_edges_m0x7ff:\n"
	"  flw f24, -2047(x30)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f24\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = -2) */
	"  fsflagsi 0b00000\n"
	"  addi x18, x2, 2\n"
	"F_flw_cg_cp_imm_edges_m0x2:\n"
	"  flw f2, -2(x18)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f2\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = -1) */
	"  fsflagsi 0b00000\n"
	"  addi x6, x2, 1\n"
	"F_flw_cg_cp_imm_edges_m0x1:\n"
	"  flw f10, -1(x6)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f10\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  fsflagsi 0b00000\n"
	"  addi x29, x2, 1106\n"
	"F_flw_cg_cp_fd_b0:\n"
	"  flw f0, -1106(x29)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f0\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  fsflagsi 0b00000\n"
	"  addi x23, x2, -934\n"
	"F_flw_cg_cp_fd_b1:\n"
	"  flw f1, 934(x23)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f1\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x2, 1378\n"
	"F_flw_cg_cp_fd_b2:\n"
	"  flw f2, -1378(x13)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f2\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  fsflagsi 0b00000\n"
	"  addi x15, x2, -639\n"
	"F_flw_cg_cp_fd_b3:\n"
	"  flw f3, 639(x15)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f3\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  fsflagsi 0b00000\n"
	"  addi x14, x2, -1484\n"
	"F_flw_cg_cp_fd_b4:\n"
	"  flw f4, 1484(x14)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f4\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  fsflagsi 0b00000\n"
	"  addi x17, x2, 1811\n"
	"F_flw_cg_cp_fd_b5:\n"
	"  flw f5, -1811(x17)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f5\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  fsflagsi 0b00000\n"
	"  addi x16, x2, -1023\n"
	"F_flw_cg_cp_fd_b6:\n"
	"  flw f6, 1023(x16)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f6\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  fsflagsi 0b00000\n"
	"  addi x20, x2, 1445\n"
	"F_flw_cg_cp_fd_b7:\n"
	"  flw f7, -1445(x20)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f7\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  fsflagsi 0b00000\n"
	"  addi x20, x2, 413\n"
	"F_flw_cg_cp_fd_b8:\n"
	"  flw f8, -413(x20)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f8\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x2, 303\n"
	"F_flw_cg_cp_fd_b9:\n"
	"  flw f9, -303(x13)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f9\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  fsflagsi 0b00000\n"
	"  addi x17, x2, -1996\n"
	"F_flw_cg_cp_fd_b10:\n"
	"  flw f10, 1996(x17)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f10\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  fsflagsi 0b00000\n"
	"  addi x14, x2, 728\n"
	"F_flw_cg_cp_fd_b11:\n"
	"  flw f11, -728(x14)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f11\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x2, 704\n"
	"F_flw_cg_cp_fd_b12:\n"
	"  flw f12, -704(x13)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f12\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  fsflagsi 0b00000\n"
	"  addi x28, x2, 127\n"
	"F_flw_cg_cp_fd_b13:\n"
	"  flw f13, -127(x28)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f13\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  fsflagsi 0b00000\n"
	"  addi x8, x2, -194\n"
	"F_flw_cg_cp_fd_b14:\n"
	"  flw f14, 194(x8)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f14\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  fsflagsi 0b00000\n"
	"  addi x19, x2, -865\n"
	"F_flw_cg_cp_fd_b15:\n"
	"  flw f15, 865(x19)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f15\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  fsflagsi 0b00000\n"
	"  addi x25, x2, 1027\n"
	"F_flw_cg_cp_fd_b16:\n"
	"  flw f16, -1027(x25)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f16\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  fsflagsi 0b00000\n"
	"  addi x29, x2, -1139\n"
	"F_flw_cg_cp_fd_b17:\n"
	"  flw f17, 1139(x29)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f17\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  fsflagsi 0b00000\n"
	"  addi x11, x2, -594\n"
	"F_flw_cg_cp_fd_b18:\n"
	"  flw f18, 594(x11)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f18\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  fsflagsi 0b00000\n"
	"  addi x7, x2, 798\n"
	"F_flw_cg_cp_fd_b19:\n"
	"  flw f19, -798(x7)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f19\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  fsflagsi 0b00000\n"
	"  addi x27, x2, -469\n"
	"F_flw_cg_cp_fd_b20:\n"
	"  flw f20, 469(x27)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f20\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  fsflagsi 0b00000\n"
	"  addi x8, x2, -822\n"
	"F_flw_cg_cp_fd_b21:\n"
	"  flw f21, 822(x8)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f21\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  fsflagsi 0b00000\n"
	"  addi x21, x2, 1582\n"
	"F_flw_cg_cp_fd_b22:\n"
	"  flw f22, -1582(x21)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f22\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  fsflagsi 0b00000\n"
	"  addi x8, x2, -1804\n"
	"F_flw_cg_cp_fd_b23:\n"
	"  flw f23, 1804(x8)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f23\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  fsflagsi 0b00000\n"
	"  addi x15, x2, -1555\n"
	"F_flw_cg_cp_fd_b24:\n"
	"  flw f24, 1555(x15)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f24\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  fsflagsi 0b00000\n"
	"  addi x31, x2, 764\n"
	"F_flw_cg_cp_fd_b25:\n"
	"  flw f25, -764(x31)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f25\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  fsflagsi 0b00000\n"
	"  addi x29, x2, 2034\n"
	"F_flw_cg_cp_fd_b26:\n"
	"  flw f26, -2034(x29)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f26\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  fsflagsi 0b00000\n"
	"  addi x22, x2, -550\n"
	"F_flw_cg_cp_fd_b27:\n"
	"  flw f27, 550(x22)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f27\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  fsflagsi 0b00000\n"
	"  addi x7, x2, 556\n"
	"F_flw_cg_cp_fd_b28:\n"
	"  flw f28, -556(x7)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f28\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  fsflagsi 0b00000\n"
	"  addi x22, x2, 1682\n"
	"F_flw_cg_cp_fd_b29:\n"
	"  flw f29, -1682(x22)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f29\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  fsflagsi 0b00000\n"
	"  addi x22, x2, -736\n"
	"F_flw_cg_cp_fd_b30:\n"
	"  flw f30, 736(x22)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f30\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  fsflagsi 0b00000\n"
	"  addi x31, x2, 1615\n"
	"F_flw_cg_cp_fd_b31:\n"
	"  flw f31, -1615(x31)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f31\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x00000000) */
	"  fsflagsi 0b00000\n"
	"  addi x22, x2, -401\n"
	"F_flw_cg_cp_memval_fp_single_0x0:\n"
	"  flw f15, 401(x22)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f15\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x80000000) */
	"  fsflagsi 0b00000\n"
	"  addi x22, x2, -181\n"
	"F_flw_cg_cp_memval_fp_single_0x80000000:\n"
	"  flw f31, 181(x22)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f31\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x3f800000) */
	"  fsflagsi 0b00000\n"
	"  addi x24, x2, -1668\n"
	"F_flw_cg_cp_memval_fp_single_0x3f800000:\n"
	"  flw f25, 1668(x24)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f25\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0xbf800000) */
	"  fsflagsi 0b00000\n"
	"  addi x30, x2, -1649\n"
	"F_flw_cg_cp_memval_fp_single_0xbf800000:\n"
	"  flw f13, 1649(x30)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f13\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x40200000) */
	"  fsflagsi 0b00000\n"
	"  addi x26, x2, 1976\n"
	"F_flw_cg_cp_memval_fp_single_0x40200000:\n"
	"  flw f2, -1976(x26)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f2\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0xc0200000) */
	"  fsflagsi 0b00000\n"
	"  addi x30, x2, 16\n"
	"F_flw_cg_cp_memval_fp_single_0xc0200000:\n"
	"  flw f12, -16(x30)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f12\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x4b800000) */
	"  fsflagsi 0b00000\n"
	"  addi x9, x2, -292\n"
	"F_flw_cg_cp_memval_fp_single_0x4b800000:\n"
	"  flw f14, 292(x9)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f14\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0xcb800000) */
	"  fsflagsi 0b00000\n"
	"  addi x16, x2, 2002\n"
	"F_flw_cg_cp_memval_fp_single_0xcb800000:\n"
	"  flw f2, -2002(x16)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f2\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x00800000) */
	"  fsflagsi 0b00000\n"
	"  addi x23, x2, -1827\n"
	"F_flw_cg_cp_memval_fp_single_0x800000:\n"
	"  flw f5, 1827(x23)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f5\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x80800000) */
	"  fsflagsi 0b00000\n"
	"  addi x10, x2, -1202\n"
	"F_flw_cg_cp_memval_fp_single_0x80800000:\n"
	"  flw f31, 1202(x10)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f31\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x7f7fffff) */
	"  fsflagsi 0b00000\n"
	"  addi x20, x2, -802\n"
	"F_flw_cg_cp_memval_fp_single_0x7f7fffff:\n"
	"  flw f25, 802(x20)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f25\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0xff7fffff) */
	"  fsflagsi 0b00000\n"
	"  addi x20, x2, 1910\n"
	"F_flw_cg_cp_memval_fp_single_0xff7fffff:\n"
	"  flw f7, -1910(x20)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f7\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x007fffff) */
	"  fsflagsi 0b00000\n"
	"  addi x25, x2, -713\n"
	"F_flw_cg_cp_memval_fp_single_0x7fffff:\n"
	"  flw f21, 713(x25)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f21\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x807fffff) */
	"  fsflagsi 0b00000\n"
	"  addi x24, x2, -1472\n"
	"F_flw_cg_cp_memval_fp_single_0x807fffff:\n"
	"  flw f8, 1472(x24)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f8\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x00400000) */
	"  fsflagsi 0b00000\n"
	"  addi x31, x2, -1394\n"
	"F_flw_cg_cp_memval_fp_single_0x400000:\n"
	"  flw f26, 1394(x31)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f26\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x80400000) */
	"  fsflagsi 0b00000\n"
	"  addi x14, x2, 960\n"
	"F_flw_cg_cp_memval_fp_single_0x80400000:\n"
	"  flw f3, -960(x14)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f3\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x00000001) */
	"  fsflagsi 0b00000\n"
	"  addi x25, x2, -1767\n"
	"F_flw_cg_cp_memval_fp_single_0x1:\n"
	"  flw f31, 1767(x25)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f31\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x80000001) */
	"  fsflagsi 0b00000\n"
	"  addi x21, x2, 33\n"
	"F_flw_cg_cp_memval_fp_single_0x80000001:\n"
	"  flw f29, -33(x21)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f29\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x7f800000) */
	"  fsflagsi 0b00000\n"
	"  addi x31, x2, -564\n"
	"F_flw_cg_cp_memval_fp_single_0x7f800000:\n"
	"  flw f25, 564(x31)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f25\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0xff800000) */
	"  fsflagsi 0b00000\n"
	"  addi x21, x2, 1752\n"
	"F_flw_cg_cp_memval_fp_single_0xff800000:\n"
	"  flw f13, -1752(x21)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f13\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x7fc00000) */
	"  fsflagsi 0b00000\n"
	"  addi x29, x2, 1758\n"
	"F_flw_cg_cp_memval_fp_single_0x7fc00000:\n"
	"  flw f18, -1758(x29)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f18\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x7fffffff) */
	"  fsflagsi 0b00000\n"
	"  addi x23, x2, -428\n"
	"F_flw_cg_cp_memval_fp_single_0x7fffffff:\n"
	"  flw f31, 428(x23)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f31\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0xffffffff) */
	"  fsflagsi 0b00000\n"
	"  addi x25, x2, 1600\n"
	"F_flw_cg_cp_memval_fp_single_0xffffffff:\n"
	"  flw f15, -1600(x25)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f15\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x7f800001) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x2, -1231\n"
	"F_flw_cg_cp_memval_fp_single_0x7f800001:\n"
	"  flw f6, 1231(x13)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f6\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x7fbfffff) */
	"  fsflagsi 0b00000\n"
	"  addi x15, x2, 889\n"
	"F_flw_cg_cp_memval_fp_single_0x7fbfffff:\n"
	"  flw f15, -889(x15)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f15\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0xffbfffff) */
	"  fsflagsi 0b00000\n"
	"  addi x14, x2, 1412\n"
	"F_flw_cg_cp_memval_fp_single_0xffbfffff:\n"
	"  flw f1, -1412(x14)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f1\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x7ef8654f) */
	"  fsflagsi 0b00000\n"
	"  addi x15, x2, -52\n"
	"F_flw_cg_cp_memval_fp_single_0x7ef8654f:\n"
	"  flw f30, 52(x15)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f30\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_single (memory value = 0x813d9ab0) */
	"  fsflagsi 0b00000\n"
	"  addi x1, x2, -1627\n"
	"F_flw_cg_cp_memval_fp_single_0x813d9ab0:\n"
	"  flw f19, 1627(x1)\n"
	"  RVTEST_SIGUPD_F x12, x5, x4, f19\n"
	"  addi x2, x2, ACT_DATA_STRIDE\n"
	"  mv x2, x12\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x12, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x26, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x26, x5, x4, x6\n"
);
