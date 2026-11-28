// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/D/D-fcvt.d.l-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64ifd_zicsr_zifencei test FLEN=64
// 188 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[94] = {
	0x5e49ca27423d138bULL, 0xc5d9fd75ffc86898ULL, 0x882f6d4bc51797c1ULL, 0xbd5f42f4013a0bb9ULL,
	0x16525455d887ef20ULL, 0x7c0852ebf8e6110dULL, 0x5fec6d386dd96709ULL, 0x1f1cee3384da3074ULL,
	0x93f25836bd00636bULL, 0x4cae2ce62d1f7df4ULL, 0x31a2f73cb6d9a565ULL, 0x8f11daf73a050ff3ULL,
	0x2dcc53b35653e328ULL, 0x3f4fdcdeb1a9babdULL, 0x4dd9c9a47f565715ULL, 0x9374a926991a2d34ULL,
	0xcde473668701e5b6ULL, 0x4d327560c688a559ULL, 0x1c54655a38e7968aULL, 0x14a2bbba00e985bcULL,
	0x6ecaf02307494142ULL, 0x0ecf643b2cd32af4ULL, 0x034fc3ee93ffda45ULL, 0x72e6d09d1de1c864ULL,
	0xbd36588430dcedd9ULL, 0x5bb819cf60872719ULL, 0xec376ab7bcea0233ULL, 0x2882742175008fd0ULL,
	0xd9bb8664da924d2fULL, 0x24c14aa9944f22ddULL, 0x4aad782892c34d32ULL, 0x866ba912d1851cb4ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x8000000000000000ULL,
	0x8000000000000001ULL, 0x7fffffffffffffffULL, 0x7ffffffffffffffeULL, 0xffffffffffffffffULL,
	0xfffffffffffffffeULL, 0x5bbc887763ae86f2ULL, 0xaaaaaaaaaaaaaaaaULL, 0x5555555555555555ULL,
	0x00000000ffffffffULL, 0x00000000fffffffeULL, 0x0000000100000000ULL, 0x0000000100000001ULL,
	0x0000000080000000ULL, 0x000000007fffffffULL, 0x99dfb9aedf53f501ULL, 0x100194e5acffd701ULL,
	0xe5d29306604f6406ULL, 0x56405a69478e51aaULL, 0x50370951c4c0a044ULL, 0xf3737fb104a86b3dULL,
	0x53af4dfb0621262eULL, 0xd863c33d37b9be52ULL, 0x48698c18094965b0ULL, 0xc91b329a4530f8b1ULL,
	0x34f31f65b5d95993ULL, 0xa3d7dcdc6280ccc8ULL, 0x3183a7baa9aa8084ULL, 0x6601c94109fcfc48ULL,
	0x325ac88d3b811677ULL, 0x90042d811e76e812ULL, 0x522a56debf57d7cfULL, 0xa3de9043636be198ULL,
	0x7aaed0e7043c1139ULL, 0x04a2bc567943454fULL, 0x4e2d01d44743753dULL, 0xf2862352955332a6ULL,
	0xb334089c3d383308ULL, 0x575b0b9ad4e80e0bULL, 0xb9ad87d6db8add3bULL, 0x470823fbadfb6ba7ULL,
	0x30cd7b1b55ae014fULL, 0xf54e39787f04700cULL, 0x6bad792d927a0cc2ULL, 0x69557c66de8eb27aULL,
	0xaa984c61851e0474ULL, 0xdb59f4e951da92cbULL, 0x5a207c6d7a2de3b7ULL, 0x79916ceead588d5fULL,
	0x26e5c52e0d081492ULL, 0x483acc1391541988ULL, 0x73618c248ff3ff99ULL, 0xe9570cafbb9d14f1ULL,
	0xe5a617dc5fde0898ULL, 0x9db0e8390ec43e2aULL, 0x8c027fe8331ba9a4ULL, 0x4ec73a9a3f690f95ULL,
	0xde11664e8fe78f86ULL, 0xc7aad37259c3de39ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[188] = {
	0x0000000000000000ULL, 0x0000000000000000ULL, 0xc3cd130145001bccULL, 0x0000000000000001ULL,
	0xc3ddf424ad0eba1aULL, 0x0000000000000001ULL, 0xc3d0a82f42ffb17dULL, 0x0000000000000001ULL,
	0x43b6525455d887efULL, 0x0000000000000001ULL, 0x43df0214bafe3984ULL, 0x0000000000000001ULL,
	0x43d7fb1b4e1b765aULL, 0x0000000000000001ULL, 0x43bf1cee3384da30ULL, 0x0000000000000001ULL,
	0xc3db0369f250bfe7ULL, 0x0000000000000001ULL, 0x43d32b8b398b47dfULL, 0x0000000000000001ULL,
	0x43c8d17b9e5b6cd3ULL, 0x0000000000000001ULL, 0xc3dc3b8942317ebcULL, 0x0000000000000001ULL,
	0x43c6e629d9ab29f2ULL, 0x0000000000000001ULL, 0x43cfa7ee6f58d4ddULL, 0x0000000000000001ULL,
	0x43d37672691fd596ULL, 0x0000000000000001ULL, 0xc3db22d5b659b975ULL, 0x0000000000000001ULL,
	0xc3c90dc64cbc7f0dULL, 0x0000000000000001ULL, 0x43d34c9d5831a229ULL, 0x0000000000000001ULL,
	0x43bc54655a38e797ULL, 0x0000000000000001ULL, 0x43b4a2bbba00e986ULL, 0x0000000000000001ULL,
	0x43dbb2bc08c1d250ULL, 0x0000000000000001ULL, 0x43ad9ec87659a656ULL, 0x0000000000000001ULL,
	0x438a7e1f749ffed2ULL, 0x0000000000000001ULL, 0x43dcb9b427477872ULL, 0x0000000000000001ULL,
	0xc3d0b269def3c8c5ULL, 0x0000000000000001ULL, 0x43d6ee0673d821caULL, 0x0000000000000001ULL,
	0xc3b3c895484315feULL, 0x0000000000000001ULL, 0x43c4413a10ba8048ULL, 0x0000000000000001ULL,
	0xc3c3223ccd92b6d9ULL, 0x0000000000000001ULL, 0x43c260a554ca2791ULL, 0x0000000000000001ULL,
	0x43d2ab5e0a24b0d3ULL, 0x0000000000000001ULL, 0xc3de6515bb4b9eb9ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x3ff0000000000000ULL, 0x0000000000000000ULL,
	0x4000000000000000ULL, 0x0000000000000000ULL, 0xc3e0000000000000ULL, 0x0000000000000000ULL,
	0xc3e0000000000000ULL, 0x0000000000000001ULL, 0x43e0000000000000ULL, 0x0000000000000001ULL,
	0x43e0000000000000ULL, 0x0000000000000001ULL, 0xbff0000000000000ULL, 0x0000000000000000ULL,
	0xc000000000000000ULL, 0x0000000000000000ULL, 0x43d6ef221dd8eba2ULL, 0x0000000000000001ULL,
	0xc3d5555555555555ULL, 0x0000000000000001ULL, 0x43d5555555555555ULL, 0x0000000000000001ULL,
	0x41efffffffe00000ULL, 0x0000000000000000ULL, 0x41efffffffc00000ULL, 0x0000000000000000ULL,
	0x41f0000000000000ULL, 0x0000000000000000ULL, 0x41f0000000100000ULL, 0x0000000000000000ULL,
	0x41e0000000000000ULL, 0x0000000000000000ULL, 0x41dfffffffc00000ULL, 0x0000000000000000ULL,
	0xc3d9881194482b03ULL, 0x0000000000000001ULL, 0x43b00194e5acffd7ULL, 0x0000000000000001ULL,
	0xc3ba2d6cf99fb09cULL, 0x0000000000000001ULL, 0x43d590169a51e394ULL, 0x0000000000000001ULL,
	0x43d40dc254713028ULL, 0x0000000000000001ULL, 0xc3a919009df6af2aULL, 0x0000000000000001ULL,
	0x43d4ebd37ec1884aULL, 0x0000000000000001ULL, 0xc3c3ce1e61642321ULL, 0x0000000000000001ULL,
	0x43d21a6306025259ULL, 0x0000000000000001ULL, 0xc3cb7266b2dd6784ULL, 0x0000000000000001ULL,
	0x43ca798fb2daecadULL, 0x0000000000000001ULL, 0xc3d70a08c8e75fcdULL, 0x0000000000000001ULL,
	0x43c8c1d3dd54d540ULL, 0x0000000000000001ULL, 0x43d9807250427f3fULL, 0x0000000000000001ULL,
	0x43c92d64469dc08bULL, 0x0000000000000001ULL, 0xc3dbfef49fb86246ULL, 0x0000000000000001ULL,
	0x43d48a95b7afd5f6ULL, 0x0000000000000001ULL, 0xc3d7085bef272508ULL, 0x0000000000000001ULL,
	0x43deabb439c10f04ULL, 0x0000000000000001ULL, 0x43928af159e50d15ULL, 0x0000000000000001ULL,
	0x43d38b407511d0ddULL, 0x0000000000000001ULL, 0xc3aaf3b95ad5599bULL, 0x0000000000000001ULL,
	0xc3d332fdd8f0b1f3ULL, 0x0000000000000001ULL, 0x43d5d6c2e6b53a04ULL, 0x0000000000000001ULL,
	0xc3d1949e0a491d49ULL, 0x0000000000000001ULL, 0x43d1c208feeb7edbULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0xc3a5638d0f01f720ULL, 0x0000000000000001ULL,
	0x43daeb5e4b649e83ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0xc3d559ece79eb87fULL, 0x0000000000000001ULL, 0xc3c253058b5712b7ULL, 0x0000000000000001ULL,
	0x43d6881f1b5e8b79ULL, 0x0000000000000001ULL, 0x43de645b3bab5623ULL, 0x0000000000000001ULL,
	0x43c372e29706840aULL, 0x0000000000000001ULL, 0x43d20eb304e45506ULL, 0x0000000000000001ULL,
	0x43dcd8630923fcffULL, 0x0000000000000001ULL, 0xc3b6a8f3504462ebULL, 0x0000000000000001ULL,
	0xc3ba59e823a021f7ULL, 0x0000000000000001ULL, 0xc3d893c5f1bc4ef0ULL, 0x0000000000000001ULL,
	0xc3dcff6005f33915ULL, 0x0000000000000001ULL, 0x43d3b1cea68fda43ULL, 0x0000000000000001ULL,
	0xc3c0f74cd8b80c38ULL, 0x0000000000000001ULL, 0xc3cc2a9646d31e11ULL, 0x0000000000000001ULL,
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
	"D_fcvt_d_l_cg_cp_rs1_b0:\n"
	"  fcvt.d.l f21, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b1:\n"
	"  fcvt.d.l f11, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  mv x23, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b2:\n"
	"  fcvt.d.l f31, x2\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f31\n"
	"  mv x28, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b3:\n"
	"  fcvt.d.l f6, x3\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f6\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b4:\n"
	"  fcvt.d.l f2, x4\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f2\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b5:\n"
	"  fcvt.d.l f0, x5\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f0\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b6:\n"
	"  fcvt.d.l f15, x6\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f15\n"
	"  mv x13, x7\n"
	"  mv x14, x8\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b7:\n"
	"  fcvt.d.l f25, x7\n"
	"  RVTEST_SIGUPD_F x23, x14, x13, f25\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b8:\n"
	"  fcvt.d.l f23, x8\n"
	"  RVTEST_SIGUPD_F x23, x14, x13, f23\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b9:\n"
	"  fcvt.d.l f14, x9\n"
	"  RVTEST_SIGUPD_F x23, x14, x13, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b10:\n"
	"  fcvt.d.l f7, x10\n"
	"  RVTEST_SIGUPD_F x23, x14, x13, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b11:\n"
	"  fcvt.d.l f22, x11\n"
	"  RVTEST_SIGUPD_F x23, x14, x13, f22\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b12:\n"
	"  fcvt.d.l f15, x12\n"
	"  RVTEST_SIGUPD_F x23, x14, x13, f15\n"
	"  mv x7, x13\n"
	"  mv x8, x14\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b13:\n"
	"  fcvt.d.l f8, x13\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f8\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b14:\n"
	"  fcvt.d.l f1, x14\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f1\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b15:\n"
	"  fcvt.d.l f0, x15\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f0\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b16:\n"
	"  fcvt.d.l f3, x16\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b17:\n"
	"  fcvt.d.l f20, x17\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f20\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b18:\n"
	"  fcvt.d.l f25, x18\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f25\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b19:\n"
	"  fcvt.d.l f14, x19\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b20:\n"
	"  fcvt.d.l f0, x20\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f0\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b21:\n"
	"  fcvt.d.l f17, x21\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f17\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b22:\n"
	"  fcvt.d.l f1, x22\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f1\n"
	"  mv x3, x23\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b23:\n"
	"  fcvt.d.l f10, x23\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f10\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b24:\n"
	"  fcvt.d.l f5, x24\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b25:\n"
	"  fcvt.d.l f16, x25\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f16\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b26:\n"
	"  fcvt.d.l f31, x26\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f31\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x28, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b27:\n"
	"  fcvt.d.l f31, x27\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f31\n"
	"  mv x6, x28\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b28:\n"
	"  fcvt.d.l f12, x28\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f12\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b29:\n"
	"  fcvt.d.l f9, x29\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b30:\n"
	"  fcvt.d.l f11, x30\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f11\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_b31:\n"
	"  fcvt.d.l f8, x31\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f8\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x0:\n"
	"  fcvt.d.l f19, x29\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x1:\n"
	"  fcvt.d.l f13, x4\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f13\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000002) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x2:\n"
	"  fcvt.d.l f20, x13\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f20\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x8000000000000000:\n"
	"  fcvt.d.l f22, x2\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f22\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x8000000000000001:\n"
	"  fcvt.d.l f20, x16\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f20\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x7fffffffffffffff:\n"
	"  fcvt.d.l f8, x23\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f8\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x7ffffffffffffffe:\n"
	"  fcvt.d.l f8, x9\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f8\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0xffffffffffffffff:\n"
	"  fcvt.d.l f14, x31\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f14\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0xfffffffffffffffe:\n"
	"  fcvt.d.l f12, x5\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f12\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc887763ae86f2) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x5bbc887763ae86f2:\n"
	"  fcvt.d.l f26, x29\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f26\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaaaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0xaaaaaaaaaaaaaaaa:\n"
	"  fcvt.d.l f23, x5\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f23\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5555555555555555) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x5555555555555555:\n"
	"  fcvt.d.l f29, x16\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f29\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000ffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0xffffffff:\n"
	"  fcvt.d.l f22, x31\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f22\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000fffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fcvt.d.l f16, x17\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f16\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000000) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x100000000:\n"
	"  fcvt.d.l f19, x10\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000001) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x100000001:\n"
	"  fcvt.d.l f29, x9\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f29\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000080000000) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x80000000:\n"
	"  fcvt.d.l f19, x5\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x000000007fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fcvt.d.l f16, x10\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f16\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b0:\n"
	"  fcvt.d.l f0, x12\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b1:\n"
	"  fcvt.d.l f1, x17\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b2:\n"
	"  fcvt.d.l f2, x5\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b3:\n"
	"  fcvt.d.l f3, x15\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b4:\n"
	"  fcvt.d.l f4, x22\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b5:\n"
	"  fcvt.d.l f5, x15\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b6:\n"
	"  fcvt.d.l f6, x31\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b7:\n"
	"  fcvt.d.l f7, x11\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b8:\n"
	"  fcvt.d.l f8, x12\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b9:\n"
	"  fcvt.d.l f9, x12\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b10:\n"
	"  fcvt.d.l f10, x27\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b11:\n"
	"  fcvt.d.l f11, x26\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b12:\n"
	"  fcvt.d.l f12, x20\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b13:\n"
	"  fcvt.d.l f13, x19\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b14:\n"
	"  fcvt.d.l f14, x22\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b15:\n"
	"  fcvt.d.l f15, x14\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b16:\n"
	"  fcvt.d.l f16, x19\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b17:\n"
	"  fcvt.d.l f17, x17\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b18:\n"
	"  fcvt.d.l f18, x22\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b19:\n"
	"  fcvt.d.l f19, x16\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b20:\n"
	"  fcvt.d.l f20, x12\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b21:\n"
	"  fcvt.d.l f21, x12\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b22:\n"
	"  fcvt.d.l f22, x23\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b23:\n"
	"  fcvt.d.l f23, x5\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b24:\n"
	"  fcvt.d.l f24, x11\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b25:\n"
	"  fcvt.d.l f25, x13\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b26:\n"
	"  fcvt.d.l f26, x0\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b27:\n"
	"  fcvt.d.l f27, x15\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b28:\n"
	"  fcvt.d.l f28, x26\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b29:\n"
	"  fcvt.d.l f29, x0\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b30:\n"
	"  fcvt.d.l f30, x9\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_fd_b31:\n"
	"  fcvt.d.l f31, x22\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f31\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fcvt_d_l_cg_cp_frm_2_bdyn:\n"
	"  fcvt.d.l f21, x18, dyn\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_frm_2_brdn:\n"
	"  fcvt.d.l f25, x28, rdn\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f25\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_frm_2_brmm:\n"
	"  fcvt.d.l f5, x22, rmm\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f5\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_frm_2_brne:\n"
	"  fcvt.d.l f17, x17, rne\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f17\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_frm_2_brtz:\n"
	"  fcvt.d.l f28, x26, rtz\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f28\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_l_cg_cp_frm_2_brup:\n"
	"  fcvt.d.l f16, x25, rup\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f16\n"
	/* Testcase cp_csr_fflags_n (fflags = 00001) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x13\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b00001\n"
	"D_fcvt_d_l_cg_cp_csr_fflags_n_b00001:\n"
	"  fcvt.d.l f9, x13\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f9\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"D_fcvt_d_l_cg_cp_csr_frm_rne:\n"
	"  fcvt.d.l f22, x29, dyn\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"D_fcvt_d_l_cg_cp_csr_frm_rtz:\n"
	"  fcvt.d.l f29, x19, dyn\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"D_fcvt_d_l_cg_cp_csr_frm_rdn:\n"
	"  fcvt.d.l f30, x5, dyn\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fcvt_d_l_cg_cp_csr_frm_rup:\n"
	"  fcvt.d.l f26, x19, dyn\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_INT x6, x11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"D_fcvt_d_l_cg_cp_csr_frm_rmm:\n"
	"  fcvt.d.l f12, x11, dyn\n"
	"  RVTEST_SIGUPD_F x3, x8, x7, f12\n"
	"  fsrmi 0x0\n"
	"  mv x2, x3\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x23, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x23, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x23, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x3, x8, x7, x6\n"
);
