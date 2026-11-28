// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/F/F-fmv.w.x-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64if_zicsr_zifencei test FLEN=32
// 164 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[82] = {
	0xcc2b91e4ea1d5c1dULL, 0xfbdbdefc9ed4c92bULL, 0x1963ecdd1d9d9fdaULL, 0x2946039bec06a5d6ULL,
	0xb5198a11d562fd3cULL, 0x37c00fe9e532f5b7ULL, 0x067e6f6a37014713ULL, 0xbd5c5c840fab89aaULL,
	0x9dff6642bb514a40ULL, 0xf8aeb315208e6d96ULL, 0xc28771f0571018adULL, 0x1935db79c17aca6aULL,
	0xc7159a5724cfa49eULL, 0xf41e383a7582ced4ULL, 0x1b014d4253cb267aULL, 0xdaf35f090d42500bULL,
	0xc30adc77cac76299ULL, 0xa35dffbce7abf586ULL, 0x8a8b9383166ce5bdULL, 0x2996af6d74f72f17ULL,
	0x4c00a922359bcfafULL, 0x30de7329cfb08ddbULL, 0xee3691676c282131ULL, 0x6b2728202492aa45ULL,
	0xc199fcaea4e1f71fULL, 0x8eac0955b97f8443ULL, 0x98748d89de4d60c6ULL, 0xabd73b304b2458f9ULL,
	0xfd4d835d4c84c641ULL, 0xc90530fdb3bcc116ULL, 0xfa40c7edc1b0263dULL, 0x630a0d97b648d095ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x8000000000000000ULL,
	0x8000000000000001ULL, 0x7fffffffffffffffULL, 0x7ffffffffffffffeULL, 0xffffffffffffffffULL,
	0xfffffffffffffffeULL, 0x5bbc887763ae86f2ULL, 0xaaaaaaaaaaaaaaaaULL, 0x5555555555555555ULL,
	0x00000000ffffffffULL, 0x00000000fffffffeULL, 0x0000000100000000ULL, 0x0000000100000001ULL,
	0x0000000080000000ULL, 0x000000007fffffffULL, 0xc3e34c5c40cea443ULL, 0x7a394912dc41f300ULL,
	0xf0c76976c79565baULL, 0xb04aabb46ace228dULL, 0xd744fda03ef33e10ULL, 0x7baf47e55cd04ad8ULL,
	0xea661a713d70a150ULL, 0x68826119dc2d221cULL, 0xcaf877b50c9654a4ULL, 0xe709cc1fd1c9c8f5ULL,
	0xe80341ae97fc28fbULL, 0xa82c88feaeccf763ULL, 0x99f0d2a098763c5dULL, 0xb46be19a2b8e64ecULL,
	0xbdea30405b2d7987ULL, 0xa49a98ab255e67a8ULL, 0x88b264e4b44c8592ULL, 0x4aa5d766b950385eULL,
	0xdad3d69f123e50d6ULL, 0x8d5da5e08a05f67eULL, 0x3516dcd5a9b6c074ULL, 0xdcb25efb8168f756ULL,
	0x6f842143c8e3a5c4ULL, 0x68bb5354d6cc7707ULL, 0xb3fc27e0fd8f3236ULL, 0xd807b6f85ba5b461ULL,
	0x85fbce4da09fcbacULL, 0xc2aa1cb16a00c214ULL, 0xae167368046ac5d9ULL, 0x30dced50d459f484ULL,
	0x4180e845a7075225ULL, 0xf7cd489297acc563ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[164] = {
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff9ed4c92bULL, 0x0000000000000000ULL,
	0xffffffff1d9d9fdaULL, 0x0000000000000000ULL, 0xffffffffec06a5d6ULL, 0x0000000000000000ULL,
	0xffffffffd562fd3cULL, 0x0000000000000000ULL, 0xffffffffe532f5b7ULL, 0x0000000000000000ULL,
	0xffffffff37014713ULL, 0x0000000000000000ULL, 0xffffffff0fab89aaULL, 0x0000000000000000ULL,
	0xffffffffbb514a40ULL, 0x0000000000000000ULL, 0xffffffff208e6d96ULL, 0x0000000000000000ULL,
	0xffffffff571018adULL, 0x0000000000000000ULL, 0xffffffffc17aca6aULL, 0x0000000000000000ULL,
	0xffffffff24cfa49eULL, 0x0000000000000000ULL, 0xffffffff7582ced4ULL, 0x0000000000000000ULL,
	0xffffffff53cb267aULL, 0x0000000000000000ULL, 0xffffffff0d42500bULL, 0x0000000000000000ULL,
	0xffffffffcac76299ULL, 0x0000000000000000ULL, 0xffffffffe7abf586ULL, 0x0000000000000000ULL,
	0xffffffff166ce5bdULL, 0x0000000000000000ULL, 0xffffffff74f72f17ULL, 0x0000000000000000ULL,
	0xffffffff359bcfafULL, 0x0000000000000000ULL, 0xffffffffcfb08ddbULL, 0x0000000000000000ULL,
	0xffffffff6c282131ULL, 0x0000000000000000ULL, 0xffffffff2492aa45ULL, 0x0000000000000000ULL,
	0xffffffffa4e1f71fULL, 0x0000000000000000ULL, 0xffffffffb97f8443ULL, 0x0000000000000000ULL,
	0xffffffffde4d60c6ULL, 0x0000000000000000ULL, 0xffffffff4b2458f9ULL, 0x0000000000000000ULL,
	0xffffffff4c84c641ULL, 0x0000000000000000ULL, 0xffffffffb3bcc116ULL, 0x0000000000000000ULL,
	0xffffffffc1b0263dULL, 0x0000000000000000ULL, 0xffffffffb648d095ULL, 0x0000000000000000ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff00000001ULL, 0x0000000000000000ULL,
	0xffffffff00000002ULL, 0x0000000000000000ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffff00000001ULL, 0x0000000000000000ULL, 0xffffffffffffffffULL, 0x0000000000000000ULL,
	0xfffffffffffffffeULL, 0x0000000000000000ULL, 0xffffffffffffffffULL, 0x0000000000000000ULL,
	0xfffffffffffffffeULL, 0x0000000000000000ULL, 0xffffffff63ae86f2ULL, 0x0000000000000000ULL,
	0xffffffffaaaaaaaaULL, 0x0000000000000000ULL, 0xffffffff55555555ULL, 0x0000000000000000ULL,
	0xffffffffffffffffULL, 0x0000000000000000ULL, 0xfffffffffffffffeULL, 0x0000000000000000ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff00000001ULL, 0x0000000000000000ULL,
	0xffffffff80000000ULL, 0x0000000000000000ULL, 0xffffffff7fffffffULL, 0x0000000000000000ULL,
	0xffffffff40cea443ULL, 0x0000000000000000ULL, 0xffffffffdc41f300ULL, 0x0000000000000000ULL,
	0xffffffffc79565baULL, 0x0000000000000000ULL, 0xffffffff6ace228dULL, 0x0000000000000000ULL,
	0xffffffff3ef33e10ULL, 0x0000000000000000ULL, 0xffffffff5cd04ad8ULL, 0x0000000000000000ULL,
	0xffffffff3d70a150ULL, 0x0000000000000000ULL, 0xffffffffdc2d221cULL, 0x0000000000000000ULL,
	0xffffffff0c9654a4ULL, 0x0000000000000000ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffff97fc28fbULL, 0x0000000000000000ULL, 0xffffffffaeccf763ULL, 0x0000000000000000ULL,
	0xffffffff98763c5dULL, 0x0000000000000000ULL, 0xffffffff2b8e64ecULL, 0x0000000000000000ULL,
	0xffffffff5b2d7987ULL, 0x0000000000000000ULL, 0xffffffff255e67a8ULL, 0x0000000000000000ULL,
	0xffffffffb44c8592ULL, 0x0000000000000000ULL, 0xffffffffb950385eULL, 0x0000000000000000ULL,
	0xffffffff123e50d6ULL, 0x0000000000000000ULL, 0xffffffff8a05f67eULL, 0x0000000000000000ULL,
	0xffffffffa9b6c074ULL, 0x0000000000000000ULL, 0xffffffff8168f756ULL, 0x0000000000000000ULL,
	0xffffffffc8e3a5c4ULL, 0x0000000000000000ULL, 0xffffffffd6cc7707ULL, 0x0000000000000000ULL,
	0xfffffffffd8f3236ULL, 0x0000000000000000ULL, 0xffffffff5ba5b461ULL, 0x0000000000000000ULL,
	0xffffffffa09fcbacULL, 0x0000000000000000ULL, 0xffffffff6a00c214ULL, 0x0000000000000000ULL,
	0xffffffff046ac5d9ULL, 0x0000000000000000ULL, 0xffffffffd459f484ULL, 0x0000000000000000ULL,
	0xffffffffa7075225ULL, 0x0000000000000000ULL, 0xffffffff97acc563ULL, 0x0000000000000000ULL,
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
	"F_fmv_w_x_cg_cp_rs1_b0:\n"
	"  fmv.w.x f23, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_rs1 (Test source rs1 = x1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b1:\n"
	"  fmv.w.x f27, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  mv x16, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b2:\n"
	"  fmv.w.x f15, x2\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f15\n"
	"  mv x31, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b3:\n"
	"  fmv.w.x f9, x3\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f9\n"
	"  mv x13, x4\n"
	"  mv x14, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x4\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b4:\n"
	"  fmv.w.x f16, x4\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f16\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x5\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b5:\n"
	"  fmv.w.x f24, x5\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f24\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b6:\n"
	"  fmv.w.x f18, x6\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f18\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x7\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b7:\n"
	"  fmv.w.x f31, x7\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f31\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b8:\n"
	"  fmv.w.x f7, x8\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b9:\n"
	"  fmv.w.x f3, x9\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b10:\n"
	"  fmv.w.x f24, x10\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f24\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b11:\n"
	"  fmv.w.x f14, x11\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b12:\n"
	"  fmv.w.x f23, x12\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f23\n"
	"  mv x7, x13\n"
	"  mv x8, x14\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b13:\n"
	"  fmv.w.x f18, x13\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f18\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b14:\n"
	"  fmv.w.x f8, x14\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f8\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b15:\n"
	"  fmv.w.x f6, x15\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f6\n"
	"  mv x25, x16\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b16:\n"
	"  fmv.w.x f5, x16\n"
	"  RVTEST_SIGUPD_F x25, x8, x7, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b17:\n"
	"  fmv.w.x f6, x17\n"
	"  RVTEST_SIGUPD_F x25, x8, x7, f6\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b18:\n"
	"  fmv.w.x f11, x18\n"
	"  RVTEST_SIGUPD_F x25, x8, x7, f11\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b19:\n"
	"  fmv.w.x f3, x19\n"
	"  RVTEST_SIGUPD_F x25, x8, x7, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b20:\n"
	"  fmv.w.x f27, x20\n"
	"  RVTEST_SIGUPD_F x25, x8, x7, f27\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b21:\n"
	"  fmv.w.x f3, x21\n"
	"  RVTEST_SIGUPD_F x25, x8, x7, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b22:\n"
	"  fmv.w.x f7, x22\n"
	"  RVTEST_SIGUPD_F x25, x8, x7, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b23:\n"
	"  fmv.w.x f12, x23\n"
	"  RVTEST_SIGUPD_F x25, x8, x7, f12\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b24:\n"
	"  fmv.w.x f7, x24\n"
	"  RVTEST_SIGUPD_F x25, x8, x7, f7\n"
	"  mv x6, x25\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b25:\n"
	"  fmv.w.x f10, x25\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f10\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b26:\n"
	"  fmv.w.x f31, x26\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f31\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b27:\n"
	"  fmv.w.x f30, x27\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b28:\n"
	"  fmv.w.x f9, x28\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b29:\n"
	"  fmv.w.x f28, x29\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f28\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x31, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b30:\n"
	"  fmv.w.x f10, x30\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f10\n"
	"  mv x2, x31\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b31:\n"
	"  fmv.w.x f1, x31\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x0:\n"
	"  fmv.w.x f6, x14\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f6\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x1:\n"
	"  fmv.w.x f5, x14\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f5\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000002) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x2:\n"
	"  fmv.w.x f24, x30\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f24\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x8000000000000000:\n"
	"  fmv.w.x f24, x21\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f24\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x8000000000000001:\n"
	"  fmv.w.x f26, x9\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f26\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x7fffffffffffffff:\n"
	"  fmv.w.x f21, x30\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f21\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x1\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x7ffffffffffffffe:\n"
	"  fmv.w.x f19, x1\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x4\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0xffffffffffffffff:\n"
	"  fmv.w.x f6, x4\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f6\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0xfffffffffffffffe:\n"
	"  fmv.w.x f24, x17\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f24\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc887763ae86f2) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x5bbc887763ae86f2:\n"
	"  fmv.w.x f27, x24\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaaaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0xaaaaaaaaaaaaaaaa:\n"
	"  fmv.w.x f18, x16\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f18\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5555555555555555) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x5555555555555555:\n"
	"  fmv.w.x f2, x9\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f2\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000ffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0xffffffff:\n"
	"  fmv.w.x f1, x10\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000fffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fmv.w.x f16, x22\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f16\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000000) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x100000000:\n"
	"  fmv.w.x f14, x17\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f14\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000001) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x100000001:\n"
	"  fmv.w.x f1, x27\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000080000000) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x80000000:\n"
	"  fmv.w.x f2, x21\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f2\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x000000007fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fmv.w.x f30, x15\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f30\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b0:\n"
	"  fmv.w.x f0, x26\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b1:\n"
	"  fmv.w.x f1, x11\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b2:\n"
	"  fmv.w.x f2, x16\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b3:\n"
	"  fmv.w.x f3, x25\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b4:\n"
	"  fmv.w.x f4, x19\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b5:\n"
	"  fmv.w.x f5, x24\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b6:\n"
	"  fmv.w.x f6, x19\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b7:\n"
	"  fmv.w.x f7, x19\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b8:\n"
	"  fmv.w.x f8, x11\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x0\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b9:\n"
	"  fmv.w.x f9, x0\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b10:\n"
	"  fmv.w.x f10, x27\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b11:\n"
	"  fmv.w.x f11, x23\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b12:\n"
	"  fmv.w.x f12, x3\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b13:\n"
	"  fmv.w.x f13, x19\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b14:\n"
	"  fmv.w.x f14, x25\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b15:\n"
	"  fmv.w.x f15, x3\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b16:\n"
	"  fmv.w.x f16, x13\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b17:\n"
	"  fmv.w.x f17, x28\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b18:\n"
	"  fmv.w.x f18, x13\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b19:\n"
	"  fmv.w.x f19, x28\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b20:\n"
	"  fmv.w.x f20, x3\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b21:\n"
	"  fmv.w.x f21, x19\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b22:\n"
	"  fmv.w.x f22, x14\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x4\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b23:\n"
	"  fmv.w.x f23, x4\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b24:\n"
	"  fmv.w.x f24, x24\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b25:\n"
	"  fmv.w.x f25, x9\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b26:\n"
	"  fmv.w.x f26, x15\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b27:\n"
	"  fmv.w.x f27, x29\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b28:\n"
	"  fmv.w.x f28, x30\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x1\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b29:\n"
	"  fmv.w.x f29, x1\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b30:\n"
	"  fmv.w.x f30, x31\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x2, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b31:\n"
	"  fmv.w.x f31, x26\n"
	"  RVTEST_SIGUPD_F x6, x8, x7, f31\n"
	"  mv x2, x6\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x16, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x16, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x16, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x25, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x6, x8, x7, x9\n"
);
