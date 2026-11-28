// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/D/D-fld-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32ifd_zicsr_zifencei test FLEN=64
// 222 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[111] = {
	0x91342ac1a006d21eULL, 0x0fd91d28465a66e6ULL, 0x3435cafdbb5bbf55ULL, 0x3925519b4c943736ULL,
	0xffa1c78176181d9bULL, 0xdc7baec78bb859efULL, 0x0ec9b3f9d4213729ULL, 0x582f17ffc5158cbaULL,
	0x7f27a2606fd4e4f6ULL, 0x8e500168416a46fbULL, 0x5a5d970f8591c015ULL, 0x81acecf625b85d0dULL,
	0x9e3fc59d2158fc8dULL, 0xf87d739aef97dbf2ULL, 0xc617608a4d06f7c9ULL, 0x285cd06a19a8cdacULL,
	0xf6b4b0f623606178ULL, 0x9eead2d7fc5a087eULL, 0x4fe41a8fd5f71487ULL, 0xe1eb66e0408f8ff3ULL,
	0x3efbd463c6b53507ULL, 0x0d0e2bd3f3d7d49fULL, 0x440072d83a381ed7ULL, 0x645e8d971d3b2dc9ULL,
	0x39a1273b6d32f58aULL, 0x5884796a052c92deULL, 0x5cc0fb82cad5f285ULL, 0x412fc0860b0cc54bULL,
	0xf5bafd96c1ba18c9ULL, 0xa729fda4688e009cULL, 0xc737ea50a1a0e936ULL, 0x1df16fc63a8bedefULL,
	0x32508d4618305046ULL, 0x8de3de06f7c61c18ULL, 0x2d0491d700760aa7ULL, 0x4de4a78afcd6dfe0ULL,
	0x92235a75ea9b5463ULL, 0x43690092a30a2fb1ULL, 0xa734f6acc94201b2ULL, 0x2832116dc3024e11ULL,
	0xac44109e7de868d1ULL, 0x4f388f4a4e34f5d6ULL, 0x0426144890406e0cULL, 0x9ff266748bf9e586ULL,
	0xc6e3ab9893fe099eULL, 0x5de8fc0e9ee02761ULL, 0xd770b6a78cc2a22bULL, 0xf89b23db3f23770dULL,
	0x3517ca1cddf9458bULL, 0xa78fd6a75528b0d7ULL, 0x6bf55b7191b3d6bfULL, 0xb3fbcbfb1c43a5a2ULL,
	0xdb50faac12c9004dULL, 0x88b9ec7500bdd3b9ULL, 0x1050af48ecfdc37cULL, 0x069656785439c4d6ULL,
	0xd0278a2d254c5f08ULL, 0x9c4e82999eb6e5d7ULL, 0xfa7d6d3951e0d74eULL, 0xe3c853aac8a5bd93ULL,
	0x59f44681f0346fcdULL, 0x6ed53aa615880cedULL, 0xce98f528d99bf85cULL, 0xd555553862364321ULL,
	0x6fa97dd8da80d0aeULL, 0xb7771b884128b50bULL, 0x3a21c823a9cb3fdfULL, 0x61d94765aa63a126ULL,
	0x050092b0a5f6f6dcULL, 0xad708bc7228b1b1aULL, 0xcfde1dc9f4d21ec9ULL, 0xb145c16bdcbb1ed4ULL,
	0xe4db23291da8d553ULL, 0xf7452da23045758fULL, 0x83d8ada683d4f96bULL, 0xb81312cf447e75e6ULL,
	0x9252753902a31cadULL, 0x382ffe8239f24d01ULL, 0x4c6b30ac93a7c9b8ULL, 0xf2fd61ba3c5482bcULL,
	0x5d9c6d0b5f395788ULL, 0xf060df7ff1deeed5ULL, 0xcb5dfce37abea9c7ULL, 0x0000000000000000ULL,
	0x8000000000000000ULL, 0x3ff0000000000000ULL, 0xbff0000000000000ULL, 0x4004000000000000ULL,
	0xc004000000000000ULL, 0x4340000000000000ULL, 0xc340000000000000ULL, 0x0010000000000000ULL,
	0x8010000000000000ULL, 0x7fefffffffffffffULL, 0xffefffffffffffffULL, 0x000fffffffffffffULL,
	0x800fffffffffffffULL, 0x0008000000000000ULL, 0x8008000000000000ULL, 0x0000000000000001ULL,
	0x8000000000000001ULL, 0x7ff0000000000000ULL, 0xfff0000000000000ULL, 0x7ff8000000000000ULL,
	0x7fffffffffffffffULL, 0xfff8000000000000ULL, 0x7ff0000000000001ULL, 0x7ff7ffffffffffffULL,
	0xfff0000000000001ULL, 0x5a392534a57711adULL, 0xa6e895993737426cULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[222] = {
	0x91342ac1a006d21eULL, 0x0000000000000000ULL, 0x0fd91d28465a66e6ULL, 0x0000000000000000ULL,
	0x3435cafdbb5bbf55ULL, 0x0000000000000000ULL, 0x3925519b4c943736ULL, 0x0000000000000000ULL,
	0xffa1c78176181d9bULL, 0x0000000000000000ULL, 0xdc7baec78bb859efULL, 0x0000000000000000ULL,
	0x0ec9b3f9d4213729ULL, 0x0000000000000000ULL, 0x582f17ffc5158cbaULL, 0x0000000000000000ULL,
	0x7f27a2606fd4e4f6ULL, 0x0000000000000000ULL, 0x8e500168416a46fbULL, 0x0000000000000000ULL,
	0x5a5d970f8591c015ULL, 0x0000000000000000ULL, 0x81acecf625b85d0dULL, 0x0000000000000000ULL,
	0x9e3fc59d2158fc8dULL, 0x0000000000000000ULL, 0xf87d739aef97dbf2ULL, 0x0000000000000000ULL,
	0xc617608a4d06f7c9ULL, 0x0000000000000000ULL, 0x285cd06a19a8cdacULL, 0x0000000000000000ULL,
	0xf6b4b0f623606178ULL, 0x0000000000000000ULL, 0x9eead2d7fc5a087eULL, 0x0000000000000000ULL,
	0x4fe41a8fd5f71487ULL, 0x0000000000000000ULL, 0xe1eb66e0408f8ff3ULL, 0x0000000000000000ULL,
	0x3efbd463c6b53507ULL, 0x0000000000000000ULL, 0x0d0e2bd3f3d7d49fULL, 0x0000000000000000ULL,
	0x440072d83a381ed7ULL, 0x0000000000000000ULL, 0x645e8d971d3b2dc9ULL, 0x0000000000000000ULL,
	0x39a1273b6d32f58aULL, 0x0000000000000000ULL, 0x5884796a052c92deULL, 0x0000000000000000ULL,
	0x5cc0fb82cad5f285ULL, 0x0000000000000000ULL, 0x412fc0860b0cc54bULL, 0x0000000000000000ULL,
	0xf5bafd96c1ba18c9ULL, 0x0000000000000000ULL, 0xa729fda4688e009cULL, 0x0000000000000000ULL,
	0xc737ea50a1a0e936ULL, 0x0000000000000000ULL, 0x1df16fc63a8bedefULL, 0x0000000000000000ULL,
	0x32508d4618305046ULL, 0x0000000000000000ULL, 0x8de3de06f7c61c18ULL, 0x0000000000000000ULL,
	0x2d0491d700760aa7ULL, 0x0000000000000000ULL, 0x4de4a78afcd6dfe0ULL, 0x0000000000000000ULL,
	0x92235a75ea9b5463ULL, 0x0000000000000000ULL, 0x43690092a30a2fb1ULL, 0x0000000000000000ULL,
	0xa734f6acc94201b2ULL, 0x0000000000000000ULL, 0x2832116dc3024e11ULL, 0x0000000000000000ULL,
	0xac44109e7de868d1ULL, 0x0000000000000000ULL, 0x4f388f4a4e34f5d6ULL, 0x0000000000000000ULL,
	0x0426144890406e0cULL, 0x0000000000000000ULL, 0x9ff266748bf9e586ULL, 0x0000000000000000ULL,
	0xc6e3ab9893fe099eULL, 0x0000000000000000ULL, 0x5de8fc0e9ee02761ULL, 0x0000000000000000ULL,
	0xd770b6a78cc2a22bULL, 0x0000000000000000ULL, 0xf89b23db3f23770dULL, 0x0000000000000000ULL,
	0x3517ca1cddf9458bULL, 0x0000000000000000ULL, 0xa78fd6a75528b0d7ULL, 0x0000000000000000ULL,
	0x6bf55b7191b3d6bfULL, 0x0000000000000000ULL, 0xb3fbcbfb1c43a5a2ULL, 0x0000000000000000ULL,
	0xdb50faac12c9004dULL, 0x0000000000000000ULL, 0x88b9ec7500bdd3b9ULL, 0x0000000000000000ULL,
	0x1050af48ecfdc37cULL, 0x0000000000000000ULL, 0x069656785439c4d6ULL, 0x0000000000000000ULL,
	0xd0278a2d254c5f08ULL, 0x0000000000000000ULL, 0x9c4e82999eb6e5d7ULL, 0x0000000000000000ULL,
	0xfa7d6d3951e0d74eULL, 0x0000000000000000ULL, 0xe3c853aac8a5bd93ULL, 0x0000000000000000ULL,
	0x59f44681f0346fcdULL, 0x0000000000000000ULL, 0x6ed53aa615880cedULL, 0x0000000000000000ULL,
	0xce98f528d99bf85cULL, 0x0000000000000000ULL, 0xd555553862364321ULL, 0x0000000000000000ULL,
	0x6fa97dd8da80d0aeULL, 0x0000000000000000ULL, 0xb7771b884128b50bULL, 0x0000000000000000ULL,
	0x3a21c823a9cb3fdfULL, 0x0000000000000000ULL, 0x61d94765aa63a126ULL, 0x0000000000000000ULL,
	0x050092b0a5f6f6dcULL, 0x0000000000000000ULL, 0xad708bc7228b1b1aULL, 0x0000000000000000ULL,
	0xcfde1dc9f4d21ec9ULL, 0x0000000000000000ULL, 0xb145c16bdcbb1ed4ULL, 0x0000000000000000ULL,
	0xe4db23291da8d553ULL, 0x0000000000000000ULL, 0xf7452da23045758fULL, 0x0000000000000000ULL,
	0x83d8ada683d4f96bULL, 0x0000000000000000ULL, 0xb81312cf447e75e6ULL, 0x0000000000000000ULL,
	0x9252753902a31cadULL, 0x0000000000000000ULL, 0x382ffe8239f24d01ULL, 0x0000000000000000ULL,
	0x4c6b30ac93a7c9b8ULL, 0x0000000000000000ULL, 0xf2fd61ba3c5482bcULL, 0x0000000000000000ULL,
	0x5d9c6d0b5f395788ULL, 0x0000000000000000ULL, 0xf060df7ff1deeed5ULL, 0x0000000000000000ULL,
	0xcb5dfce37abea9c7ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x8000000000000000ULL, 0x0000000000000000ULL, 0x3ff0000000000000ULL, 0x0000000000000000ULL,
	0xbff0000000000000ULL, 0x0000000000000000ULL, 0x4004000000000000ULL, 0x0000000000000000ULL,
	0xc004000000000000ULL, 0x0000000000000000ULL, 0x4340000000000000ULL, 0x0000000000000000ULL,
	0xc340000000000000ULL, 0x0000000000000000ULL, 0x0010000000000000ULL, 0x0000000000000000ULL,
	0x8010000000000000ULL, 0x0000000000000000ULL, 0x7fefffffffffffffULL, 0x0000000000000000ULL,
	0xffefffffffffffffULL, 0x0000000000000000ULL, 0x000fffffffffffffULL, 0x0000000000000000ULL,
	0x800fffffffffffffULL, 0x0000000000000000ULL, 0x0008000000000000ULL, 0x0000000000000000ULL,
	0x8008000000000000ULL, 0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL,
	0x8000000000000001ULL, 0x0000000000000000ULL, 0x7ff0000000000000ULL, 0x0000000000000000ULL,
	0xfff0000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000000ULL,
	0x7fffffffffffffffULL, 0x0000000000000000ULL, 0xfff8000000000000ULL, 0x0000000000000000ULL,
	0x7ff0000000000001ULL, 0x0000000000000000ULL, 0x7ff7ffffffffffffULL, 0x0000000000000000ULL,
	0xfff0000000000001ULL, 0x0000000000000000ULL, 0x5a392534a57711adULL, 0x0000000000000000ULL,
	0xa6e895993737426cULL, 0x0000000000000000ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x1) */
	"  fsflagsi 0b00000\n"
	"  addi x1, x3, -1560\n"
	"D_fld_cg_cp_rs1_nx0_b1:\n"
	"  fld f3, 1560(x1)\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  addi x3, x3, ACT_DATA_STRIDE\n"
	"  mv x10, x2\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x2) */
	"  fsflagsi 0b00000\n"
	"  addi x2, x3, 462\n"
	"D_fld_cg_cp_rs1_nx0_b2:\n"
	"  fld f30, -462(x2)\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f30\n"
	"  addi x3, x3, ACT_DATA_STRIDE\n"
	"  mv x29, x3\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x3) */
	"  fsflagsi 0b00000\n"
	"  addi x3, x29, 65\n"
	"D_fld_cg_cp_rs1_nx0_b3:\n"
	"  fld f10, -65(x3)\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f10\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x4) */
	"  fsflagsi 0b00000\n"
	"  addi x4, x29, 198\n"
	"D_fld_cg_cp_rs1_nx0_b4:\n"
	"  fld f24, -198(x4)\n"
	"  RVTEST_SIGUPD_F x10, x8, x7, f24\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x5) */
	"  fsflagsi 0b00000\n"
	"  addi x5, x29, -359\n"
	"D_fld_cg_cp_rs1_nx0_b5:\n"
	"  fld f18, 359(x5)\n"
	"  RVTEST_SIGUPD_F x10, x8, x7, f18\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x6) */
	"  fsflagsi 0b00000\n"
	"  addi x6, x29, 716\n"
	"D_fld_cg_cp_rs1_nx0_b6:\n"
	"  fld f8, -716(x6)\n"
	"  RVTEST_SIGUPD_F x10, x8, x7, f8\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	"  mv x4, x7\n"
	"  mv x5, x8\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x7) */
	"  fsflagsi 0b00000\n"
	"  addi x7, x29, 370\n"
	"D_fld_cg_cp_rs1_nx0_b7:\n"
	"  fld f12, -370(x7)\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f12\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x8) */
	"  fsflagsi 0b00000\n"
	"  addi x8, x29, 563\n"
	"D_fld_cg_cp_rs1_nx0_b8:\n"
	"  fld f6, -563(x8)\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f6\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x9) */
	"  fsflagsi 0b00000\n"
	"  addi x9, x29, -1528\n"
	"D_fld_cg_cp_rs1_nx0_b9:\n"
	"  fld f3, 1528(x9)\n"
	"  RVTEST_SIGUPD_F x10, x5, x4, f3\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	"  mv x20, x10\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x10) */
	"  fsflagsi 0b00000\n"
	"  addi x10, x29, -504\n"
	"D_fld_cg_cp_rs1_nx0_b10:\n"
	"  fld f14, 504(x10)\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f14\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x11) */
	"  fsflagsi 0b00000\n"
	"  addi x11, x29, 663\n"
	"D_fld_cg_cp_rs1_nx0_b11:\n"
	"  fld f17, -663(x11)\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f17\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x12) */
	"  fsflagsi 0b00000\n"
	"  addi x12, x29, -1722\n"
	"D_fld_cg_cp_rs1_nx0_b12:\n"
	"  fld f16, 1722(x12)\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f16\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x13) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x29, 712\n"
	"D_fld_cg_cp_rs1_nx0_b13:\n"
	"  fld f22, -712(x13)\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f22\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x14) */
	"  fsflagsi 0b00000\n"
	"  addi x14, x29, -1430\n"
	"D_fld_cg_cp_rs1_nx0_b14:\n"
	"  fld f15, 1430(x14)\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f15\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x15) */
	"  fsflagsi 0b00000\n"
	"  addi x15, x29, -1184\n"
	"D_fld_cg_cp_rs1_nx0_b15:\n"
	"  fld f12, 1184(x15)\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f12\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x16) */
	"  fsflagsi 0b00000\n"
	"  addi x16, x29, -1662\n"
	"D_fld_cg_cp_rs1_nx0_b16:\n"
	"  fld f6, 1662(x16)\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f6\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x17) */
	"  fsflagsi 0b00000\n"
	"  addi x17, x29, 817\n"
	"D_fld_cg_cp_rs1_nx0_b17:\n"
	"  fld f5, -817(x17)\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f5\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x18) */
	"  fsflagsi 0b00000\n"
	"  addi x18, x29, -1859\n"
	"D_fld_cg_cp_rs1_nx0_b18:\n"
	"  fld f7, 1859(x18)\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f7\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x19) */
	"  fsflagsi 0b00000\n"
	"  addi x19, x29, 854\n"
	"D_fld_cg_cp_rs1_nx0_b19:\n"
	"  fld f1, -854(x19)\n"
	"  RVTEST_SIGUPD_F x20, x5, x4, f1\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	"  mv x28, x20\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x20) */
	"  fsflagsi 0b00000\n"
	"  addi x20, x29, 1470\n"
	"D_fld_cg_cp_rs1_nx0_b20:\n"
	"  fld f24, -1470(x20)\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f24\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x21) */
	"  fsflagsi 0b00000\n"
	"  addi x21, x29, 1202\n"
	"D_fld_cg_cp_rs1_nx0_b21:\n"
	"  fld f7, -1202(x21)\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f7\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x22) */
	"  fsflagsi 0b00000\n"
	"  addi x22, x29, -1269\n"
	"D_fld_cg_cp_rs1_nx0_b22:\n"
	"  fld f28, 1269(x22)\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f28\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x23) */
	"  fsflagsi 0b00000\n"
	"  addi x23, x29, 1836\n"
	"D_fld_cg_cp_rs1_nx0_b23:\n"
	"  fld f24, -1836(x23)\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f24\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x24) */
	"  fsflagsi 0b00000\n"
	"  addi x24, x29, -1340\n"
	"D_fld_cg_cp_rs1_nx0_b24:\n"
	"  fld f21, 1340(x24)\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f21\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x25) */
	"  fsflagsi 0b00000\n"
	"  addi x25, x29, -1497\n"
	"D_fld_cg_cp_rs1_nx0_b25:\n"
	"  fld f8, 1497(x25)\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f8\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x26) */
	"  fsflagsi 0b00000\n"
	"  addi x26, x29, 2004\n"
	"D_fld_cg_cp_rs1_nx0_b26:\n"
	"  fld f27, -2004(x26)\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f27\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x27) */
	"  fsflagsi 0b00000\n"
	"  addi x27, x29, 920\n"
	"D_fld_cg_cp_rs1_nx0_b27:\n"
	"  fld f13, -920(x27)\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f13\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	"  mv x23, x28\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x28) */
	"  fsflagsi 0b00000\n"
	"  addi x28, x29, -369\n"
	"D_fld_cg_cp_rs1_nx0_b28:\n"
	"  fld f12, 369(x28)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f12\n"
	"  addi x29, x29, ACT_DATA_STRIDE\n"
	"  mv x6, x29\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x29) */
	"  fsflagsi 0b00000\n"
	"  addi x29, x6, -1895\n"
	"D_fld_cg_cp_rs1_nx0_b29:\n"
	"  fld f21, 1895(x29)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f21\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x30) */
	"  fsflagsi 0b00000\n"
	"  addi x30, x6, 1015\n"
	"D_fld_cg_cp_rs1_nx0_b30:\n"
	"  fld f8, -1015(x30)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f8\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_rs1_nx0 (Test source rs1 = x31) */
	"  fsflagsi 0b00000\n"
	"  addi x31, x6, -1171\n"
	"D_fld_cg_cp_rs1_nx0_b31:\n"
	"  fld f7, 1171(x31)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f7\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 0) */
	"  fsflagsi 0b00000\n"
	"  addi x1, x6, 0\n"
	"D_fld_cg_cp_imm_edges_0x0:\n"
	"  fld f19, 0(x1)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f19\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 1) */
	"  fsflagsi 0b00000\n"
	"  addi x20, x6, -1\n"
	"D_fld_cg_cp_imm_edges_0x1:\n"
	"  fld f22, 1(x20)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f22\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 2) */
	"  fsflagsi 0b00000\n"
	"  addi x25, x6, -2\n"
	"D_fld_cg_cp_imm_edges_0x2:\n"
	"  fld f9, 2(x25)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f9\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 3) */
	"  fsflagsi 0b00000\n"
	"  addi x17, x6, -3\n"
	"D_fld_cg_cp_imm_edges_0x3:\n"
	"  fld f3, 3(x17)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f3\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 4) */
	"  fsflagsi 0b00000\n"
	"  addi x7, x6, -4\n"
	"D_fld_cg_cp_imm_edges_0x4:\n"
	"  fld f14, 4(x7)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f14\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 8) */
	"  fsflagsi 0b00000\n"
	"  addi x1, x6, -8\n"
	"D_fld_cg_cp_imm_edges_0x8:\n"
	"  fld f9, 8(x1)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f9\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 16) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x6, -16\n"
	"D_fld_cg_cp_imm_edges_0x10:\n"
	"  fld f22, 16(x13)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f22\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 32) */
	"  fsflagsi 0b00000\n"
	"  addi x16, x6, -32\n"
	"D_fld_cg_cp_imm_edges_0x20:\n"
	"  fld f15, 32(x16)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f15\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 64) */
	"  fsflagsi 0b00000\n"
	"  addi x25, x6, -64\n"
	"D_fld_cg_cp_imm_edges_0x40:\n"
	"  fld f24, 64(x25)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f24\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 128) */
	"  fsflagsi 0b00000\n"
	"  addi x10, x6, -128\n"
	"D_fld_cg_cp_imm_edges_0x80:\n"
	"  fld f29, 128(x10)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f29\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 256) */
	"  fsflagsi 0b00000\n"
	"  addi x22, x6, -256\n"
	"D_fld_cg_cp_imm_edges_0x100:\n"
	"  fld f10, 256(x22)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f10\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 512) */
	"  fsflagsi 0b00000\n"
	"  addi x24, x6, -512\n"
	"D_fld_cg_cp_imm_edges_0x200:\n"
	"  fld f27, 512(x24)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f27\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 1023) */
	"  fsflagsi 0b00000\n"
	"  addi x10, x6, -1023\n"
	"D_fld_cg_cp_imm_edges_0x3ff:\n"
	"  fld f20, 1023(x10)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f20\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 1024) */
	"  fsflagsi 0b00000\n"
	"  addi x28, x6, -1024\n"
	"D_fld_cg_cp_imm_edges_0x400:\n"
	"  fld f19, 1024(x28)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f19\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 1795) */
	"  fsflagsi 0b00000\n"
	"  addi x8, x6, -1795\n"
	"D_fld_cg_cp_imm_edges_0x703:\n"
	"  fld f7, 1795(x8)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f7\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = 2047) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x6, -2047\n"
	"D_fld_cg_cp_imm_edges_0x7ff:\n"
	"  fld f10, 2047(x13)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f10\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = -2048) */
	"  fsflagsi 0b00000\n"
	"  addi x15, x6, 2047\n"
	"  addi x15, x15, 1\n"
	"D_fld_cg_cp_imm_edges_m0x800:\n"
	"  fld f23, -2048(x15)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f23\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = -2047) */
	"  fsflagsi 0b00000\n"
	"  addi x18, x6, 2047\n"
	"D_fld_cg_cp_imm_edges_m0x7ff:\n"
	"  fld f9, -2047(x18)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f9\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = -2) */
	"  fsflagsi 0b00000\n"
	"  addi x9, x6, 2\n"
	"D_fld_cg_cp_imm_edges_m0x2:\n"
	"  fld f1, -2(x9)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f1\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_imm_edges (imm = -1) */
	"  fsflagsi 0b00000\n"
	"  addi x8, x6, 1\n"
	"D_fld_cg_cp_imm_edges_m0x1:\n"
	"  fld f5, -1(x8)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f5\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  fsflagsi 0b00000\n"
	"  addi x30, x6, 817\n"
	"D_fld_cg_cp_fd_b0:\n"
	"  fld f0, -817(x30)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f0\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  fsflagsi 0b00000\n"
	"  addi x29, x6, -1648\n"
	"D_fld_cg_cp_fd_b1:\n"
	"  fld f1, 1648(x29)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f1\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  fsflagsi 0b00000\n"
	"  addi x10, x6, 1059\n"
	"D_fld_cg_cp_fd_b2:\n"
	"  fld f2, -1059(x10)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f2\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  fsflagsi 0b00000\n"
	"  addi x26, x6, 164\n"
	"D_fld_cg_cp_fd_b3:\n"
	"  fld f3, -164(x26)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f3\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  fsflagsi 0b00000\n"
	"  addi x29, x6, 239\n"
	"D_fld_cg_cp_fd_b4:\n"
	"  fld f4, -239(x29)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f4\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x6, -1237\n"
	"D_fld_cg_cp_fd_b5:\n"
	"  fld f5, 1237(x13)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f5\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  fsflagsi 0b00000\n"
	"  addi x29, x6, -186\n"
	"D_fld_cg_cp_fd_b6:\n"
	"  fld f6, 186(x29)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f6\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  fsflagsi 0b00000\n"
	"  addi x14, x6, 2002\n"
	"D_fld_cg_cp_fd_b7:\n"
	"  fld f7, -2002(x14)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f7\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  fsflagsi 0b00000\n"
	"  addi x10, x6, -389\n"
	"D_fld_cg_cp_fd_b8:\n"
	"  fld f8, 389(x10)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f8\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  fsflagsi 0b00000\n"
	"  addi x18, x6, -1515\n"
	"D_fld_cg_cp_fd_b9:\n"
	"  fld f9, 1515(x18)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f9\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  fsflagsi 0b00000\n"
	"  addi x17, x6, -677\n"
	"D_fld_cg_cp_fd_b10:\n"
	"  fld f10, 677(x17)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f10\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x6, 233\n"
	"D_fld_cg_cp_fd_b11:\n"
	"  fld f11, -233(x13)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f11\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  fsflagsi 0b00000\n"
	"  addi x3, x6, 521\n"
	"D_fld_cg_cp_fd_b12:\n"
	"  fld f12, -521(x3)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f12\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  fsflagsi 0b00000\n"
	"  addi x19, x6, -1510\n"
	"D_fld_cg_cp_fd_b13:\n"
	"  fld f13, 1510(x19)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f13\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  fsflagsi 0b00000\n"
	"  addi x3, x6, 1843\n"
	"D_fld_cg_cp_fd_b14:\n"
	"  fld f14, -1843(x3)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f14\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  fsflagsi 0b00000\n"
	"  addi x27, x6, -826\n"
	"D_fld_cg_cp_fd_b15:\n"
	"  fld f15, 826(x27)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f15\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  fsflagsi 0b00000\n"
	"  addi x11, x6, -6\n"
	"D_fld_cg_cp_fd_b16:\n"
	"  fld f16, 6(x11)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f16\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  fsflagsi 0b00000\n"
	"  addi x9, x6, -155\n"
	"D_fld_cg_cp_fd_b17:\n"
	"  fld f17, 155(x9)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f17\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x6, -488\n"
	"D_fld_cg_cp_fd_b18:\n"
	"  fld f18, 488(x13)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f18\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  fsflagsi 0b00000\n"
	"  addi x1, x6, -506\n"
	"D_fld_cg_cp_fd_b19:\n"
	"  fld f19, 506(x1)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f19\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  fsflagsi 0b00000\n"
	"  addi x21, x6, 1906\n"
	"D_fld_cg_cp_fd_b20:\n"
	"  fld f20, -1906(x21)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f20\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  fsflagsi 0b00000\n"
	"  addi x27, x6, 1070\n"
	"D_fld_cg_cp_fd_b21:\n"
	"  fld f21, -1070(x27)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f21\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  fsflagsi 0b00000\n"
	"  addi x11, x6, 609\n"
	"D_fld_cg_cp_fd_b22:\n"
	"  fld f22, -609(x11)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f22\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  fsflagsi 0b00000\n"
	"  addi x17, x6, -229\n"
	"D_fld_cg_cp_fd_b23:\n"
	"  fld f23, 229(x17)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f23\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  fsflagsi 0b00000\n"
	"  addi x3, x6, 7\n"
	"D_fld_cg_cp_fd_b24:\n"
	"  fld f24, -7(x3)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f24\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  fsflagsi 0b00000\n"
	"  addi x20, x6, 673\n"
	"D_fld_cg_cp_fd_b25:\n"
	"  fld f25, -673(x20)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f25\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  fsflagsi 0b00000\n"
	"  addi x2, x6, 1836\n"
	"D_fld_cg_cp_fd_b26:\n"
	"  fld f26, -1836(x2)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f26\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  fsflagsi 0b00000\n"
	"  addi x14, x6, 219\n"
	"D_fld_cg_cp_fd_b27:\n"
	"  fld f27, -219(x14)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f27\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  fsflagsi 0b00000\n"
	"  addi x21, x6, 2037\n"
	"D_fld_cg_cp_fd_b28:\n"
	"  fld f28, -2037(x21)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f28\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  fsflagsi 0b00000\n"
	"  addi x11, x6, -357\n"
	"D_fld_cg_cp_fd_b29:\n"
	"  fld f29, 357(x11)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f29\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  fsflagsi 0b00000\n"
	"  addi x14, x6, 831\n"
	"D_fld_cg_cp_fd_b30:\n"
	"  fld f30, -831(x14)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f30\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  fsflagsi 0b00000\n"
	"  addi x26, x6, 717\n"
	"D_fld_cg_cp_fd_b31:\n"
	"  fld f31, -717(x26)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f31\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x0000000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x31, x6, -103\n"
	"D_fld_cg_cp_memval_fp_double_0x0:\n"
	"  fld f25, 103(x31)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f25\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x8000000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x15, x6, -574\n"
	"D_fld_cg_cp_memval_fp_double_0x8000000000000000:\n"
	"  fld f2, 574(x15)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f2\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x3ff0000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x25, x6, -1190\n"
	"D_fld_cg_cp_memval_fp_double_0x3ff0000000000000:\n"
	"  fld f24, 1190(x25)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f24\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0xbff0000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x26, x6, -1370\n"
	"D_fld_cg_cp_memval_fp_double_0xbff0000000000000:\n"
	"  fld f19, 1370(x26)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f19\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x4004000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x12, x6, 1682\n"
	"D_fld_cg_cp_memval_fp_double_0x4004000000000000:\n"
	"  fld f5, -1682(x12)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f5\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0xc004000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x2, x6, 1090\n"
	"D_fld_cg_cp_memval_fp_double_0xc004000000000000:\n"
	"  fld f17, -1090(x2)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f17\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x4340000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x10, x6, -2037\n"
	"D_fld_cg_cp_memval_fp_double_0x4340000000000000:\n"
	"  fld f5, 2037(x10)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f5\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0xc340000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x1, x6, 717\n"
	"D_fld_cg_cp_memval_fp_double_0xc340000000000000:\n"
	"  fld f28, -717(x1)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f28\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x0010000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x18, x6, 1181\n"
	"D_fld_cg_cp_memval_fp_double_0x10000000000000:\n"
	"  fld f30, -1181(x18)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f30\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x8010000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x28, x6, -1743\n"
	"D_fld_cg_cp_memval_fp_double_0x8010000000000000:\n"
	"  fld f22, 1743(x28)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f22\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x7fefffffffffffff) */
	"  fsflagsi 0b00000\n"
	"  addi x10, x6, -1992\n"
	"D_fld_cg_cp_memval_fp_double_0x7fefffffffffffff:\n"
	"  fld f12, 1992(x10)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f12\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0xffefffffffffffff) */
	"  fsflagsi 0b00000\n"
	"  addi x13, x6, 1793\n"
	"D_fld_cg_cp_memval_fp_double_0xffefffffffffffff:\n"
	"  fld f2, -1793(x13)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f2\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x000fffffffffffff) */
	"  fsflagsi 0b00000\n"
	"  addi x24, x6, 2038\n"
	"D_fld_cg_cp_memval_fp_double_0xfffffffffffff:\n"
	"  fld f4, -2038(x24)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f4\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x800fffffffffffff) */
	"  fsflagsi 0b00000\n"
	"  addi x14, x6, -911\n"
	"D_fld_cg_cp_memval_fp_double_0x800fffffffffffff:\n"
	"  fld f21, 911(x14)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f21\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x0008000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x31, x6, 1335\n"
	"D_fld_cg_cp_memval_fp_double_0x8000000000000:\n"
	"  fld f15, -1335(x31)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f15\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x8008000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x15, x6, 1481\n"
	"D_fld_cg_cp_memval_fp_double_0x8008000000000000:\n"
	"  fld f11, -1481(x15)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f11\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x0000000000000001) */
	"  fsflagsi 0b00000\n"
	"  addi x27, x6, 719\n"
	"D_fld_cg_cp_memval_fp_double_0x1:\n"
	"  fld f11, -719(x27)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f11\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x8000000000000001) */
	"  fsflagsi 0b00000\n"
	"  addi x21, x6, 927\n"
	"D_fld_cg_cp_memval_fp_double_0x8000000000000001:\n"
	"  fld f11, -927(x21)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f11\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x7ff0000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x3, x6, -1126\n"
	"D_fld_cg_cp_memval_fp_double_0x7ff0000000000000:\n"
	"  fld f18, 1126(x3)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f18\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0xfff0000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x29, x6, 1960\n"
	"D_fld_cg_cp_memval_fp_double_0xfff0000000000000:\n"
	"  fld f1, -1960(x29)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f1\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x7ff8000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x28, x6, -1492\n"
	"D_fld_cg_cp_memval_fp_double_0x7ff8000000000000:\n"
	"  fld f1, 1492(x28)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f1\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x7fffffffffffffff) */
	"  fsflagsi 0b00000\n"
	"  addi x7, x6, -467\n"
	"D_fld_cg_cp_memval_fp_double_0x7fffffffffffffff:\n"
	"  fld f20, 467(x7)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f20\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0xfff8000000000000) */
	"  fsflagsi 0b00000\n"
	"  addi x28, x6, 1229\n"
	"D_fld_cg_cp_memval_fp_double_0xfff8000000000000:\n"
	"  fld f15, -1229(x28)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f15\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x7ff0000000000001) */
	"  fsflagsi 0b00000\n"
	"  addi x10, x6, -1067\n"
	"D_fld_cg_cp_memval_fp_double_0x7ff0000000000001:\n"
	"  fld f27, 1067(x10)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f27\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x7ff7ffffffffffff) */
	"  fsflagsi 0b00000\n"
	"  addi x8, x6, -1055\n"
	"D_fld_cg_cp_memval_fp_double_0x7ff7ffffffffffff:\n"
	"  fld f5, 1055(x8)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f5\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0xfff0000000000001) */
	"  fsflagsi 0b00000\n"
	"  addi x11, x6, 588\n"
	"D_fld_cg_cp_memval_fp_double_0xfff0000000000001:\n"
	"  fld f21, -588(x11)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f21\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0x5a392534a57711ad) */
	"  fsflagsi 0b00000\n"
	"  addi x7, x6, 382\n"
	"D_fld_cg_cp_memval_fp_double_0x5a392534a57711ad:\n"
	"  fld f27, -382(x7)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f27\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	/* Testcase cp_memval_fp_double (memory value = 0xa6e895993737426c) */
	"  fsflagsi 0b00000\n"
	"  addi x2, x6, -190\n"
	"D_fld_cg_cp_memval_fp_double_0xa6e895993737426c:\n"
	"  fld f27, 190(x2)\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f27\n"
	"  addi x6, x6, ACT_DATA_STRIDE\n"
	"  mv x2, x23\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x10, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x10, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x20, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x23, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x28, x5, x4, x6\n"
);
