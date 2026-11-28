// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/D/D-fmv.d.x-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64ifd_zicsr_zifencei test FLEN=64
// 164 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[82] = {
	0x0e8c47ce67735898ULL, 0xdc2d83024ed02382ULL, 0x32ab1309d382233bULL, 0x79ce6bd1d89f153cULL,
	0x3fc491f49f05c042ULL, 0x9830a1ce4b3f1eb4ULL, 0x6360cbc784a97467ULL, 0xeede617fc58fa8bbULL,
	0x04113f45153f6dacULL, 0x168aad7e4f4218c6ULL, 0x3c37335dc6a9f3e4ULL, 0x125c89a3bf7d89a6ULL,
	0x9bae32bc156043ccULL, 0x2afb34073ac8812aULL, 0x59fe6e52302e99e0ULL, 0x2deec600d2bbf044ULL,
	0xf8875451ec440fb0ULL, 0xf888e48ae919a641ULL, 0x3fbc9170fe6abc21ULL, 0xc768b1f57896caf8ULL,
	0xb7150bb0b5ca2afdULL, 0x9faf6a5df358bf66ULL, 0xcef6798757c30c21ULL, 0x440f0e774810776cULL,
	0xe993088e701b583aULL, 0x39f24c52fc42a8c8ULL, 0xcd7189b9a95bb65eULL, 0x13d4886e0d413029ULL,
	0x797adea1efcac234ULL, 0x30368b0ca5d68251ULL, 0x1460196aefefa43fULL, 0xdfc4734d305a4a4cULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x8000000000000000ULL,
	0x8000000000000001ULL, 0x7fffffffffffffffULL, 0x7ffffffffffffffeULL, 0xffffffffffffffffULL,
	0xfffffffffffffffeULL, 0x5bbc887763ae86f2ULL, 0xaaaaaaaaaaaaaaaaULL, 0x5555555555555555ULL,
	0x00000000ffffffffULL, 0x00000000fffffffeULL, 0x0000000100000000ULL, 0x0000000100000001ULL,
	0x0000000080000000ULL, 0x000000007fffffffULL, 0xa38e81bae60d6cddULL, 0x12cf29d85a5cadf1ULL,
	0xee5dcf6494c8a954ULL, 0x34b94f8510926ce3ULL, 0x70c80282b14dd4caULL, 0xb7fce709a614e258ULL,
	0x2f8b4c6359491041ULL, 0xba8132331abf040bULL, 0xb8ac39463c6c5596ULL, 0x76034f15a8cc0067ULL,
	0x0391ac57e5ea3474ULL, 0xe541ac40f9d87956ULL, 0x5451f8de9c9fd591ULL, 0x5ceca4b73c74c458ULL,
	0xb7647e7f85fda6b5ULL, 0x4b62d6f5748f30ddULL, 0xc63d4667bd771a56ULL, 0xe624ce95d55d9974ULL,
	0x7da90522868b77c1ULL, 0x1295618dbe7b5a6fULL, 0x21573c98795ed74aULL, 0x181eae29c615f691ULL,
	0xecdf784030c28fc1ULL, 0xec6633f1eebeb877ULL, 0x0ade92aa3f67cda4ULL, 0xf5b0810a24f6f04fULL,
	0x12276c6dba3361c6ULL, 0x2c65226363d5f412ULL, 0x74dd3df6e142032dULL, 0x39268c9169f870b6ULL,
	0x0b9cbab50868ddefULL, 0x81f38e32a03130c9ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[164] = {
	0x0000000000000000ULL, 0x0000000000000000ULL, 0xdc2d83024ed02382ULL, 0x0000000000000000ULL,
	0x32ab1309d382233bULL, 0x0000000000000000ULL, 0x79ce6bd1d89f153cULL, 0x0000000000000000ULL,
	0x3fc491f49f05c042ULL, 0x0000000000000000ULL, 0x9830a1ce4b3f1eb4ULL, 0x0000000000000000ULL,
	0x6360cbc784a97467ULL, 0x0000000000000000ULL, 0xeede617fc58fa8bbULL, 0x0000000000000000ULL,
	0x04113f45153f6dacULL, 0x0000000000000000ULL, 0x168aad7e4f4218c6ULL, 0x0000000000000000ULL,
	0x3c37335dc6a9f3e4ULL, 0x0000000000000000ULL, 0x125c89a3bf7d89a6ULL, 0x0000000000000000ULL,
	0x9bae32bc156043ccULL, 0x0000000000000000ULL, 0x2afb34073ac8812aULL, 0x0000000000000000ULL,
	0x59fe6e52302e99e0ULL, 0x0000000000000000ULL, 0x2deec600d2bbf044ULL, 0x0000000000000000ULL,
	0xf8875451ec440fb0ULL, 0x0000000000000000ULL, 0xf888e48ae919a641ULL, 0x0000000000000000ULL,
	0x3fbc9170fe6abc21ULL, 0x0000000000000000ULL, 0xc768b1f57896caf8ULL, 0x0000000000000000ULL,
	0xb7150bb0b5ca2afdULL, 0x0000000000000000ULL, 0x9faf6a5df358bf66ULL, 0x0000000000000000ULL,
	0xcef6798757c30c21ULL, 0x0000000000000000ULL, 0x440f0e774810776cULL, 0x0000000000000000ULL,
	0xe993088e701b583aULL, 0x0000000000000000ULL, 0x39f24c52fc42a8c8ULL, 0x0000000000000000ULL,
	0xcd7189b9a95bb65eULL, 0x0000000000000000ULL, 0x13d4886e0d413029ULL, 0x0000000000000000ULL,
	0x797adea1efcac234ULL, 0x0000000000000000ULL, 0x30368b0ca5d68251ULL, 0x0000000000000000ULL,
	0x1460196aefefa43fULL, 0x0000000000000000ULL, 0xdfc4734d305a4a4cULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x8000000000000000ULL, 0x0000000000000000ULL,
	0x8000000000000001ULL, 0x0000000000000000ULL, 0x7fffffffffffffffULL, 0x0000000000000000ULL,
	0x7ffffffffffffffeULL, 0x0000000000000000ULL, 0xffffffffffffffffULL, 0x0000000000000000ULL,
	0xfffffffffffffffeULL, 0x0000000000000000ULL, 0x5bbc887763ae86f2ULL, 0x0000000000000000ULL,
	0xaaaaaaaaaaaaaaaaULL, 0x0000000000000000ULL, 0x5555555555555555ULL, 0x0000000000000000ULL,
	0x00000000ffffffffULL, 0x0000000000000000ULL, 0x00000000fffffffeULL, 0x0000000000000000ULL,
	0x0000000100000000ULL, 0x0000000000000000ULL, 0x0000000100000001ULL, 0x0000000000000000ULL,
	0x0000000080000000ULL, 0x0000000000000000ULL, 0x000000007fffffffULL, 0x0000000000000000ULL,
	0xa38e81bae60d6cddULL, 0x0000000000000000ULL, 0x12cf29d85a5cadf1ULL, 0x0000000000000000ULL,
	0xee5dcf6494c8a954ULL, 0x0000000000000000ULL, 0x34b94f8510926ce3ULL, 0x0000000000000000ULL,
	0x70c80282b14dd4caULL, 0x0000000000000000ULL, 0xb7fce709a614e258ULL, 0x0000000000000000ULL,
	0x2f8b4c6359491041ULL, 0x0000000000000000ULL, 0xba8132331abf040bULL, 0x0000000000000000ULL,
	0xb8ac39463c6c5596ULL, 0x0000000000000000ULL, 0x76034f15a8cc0067ULL, 0x0000000000000000ULL,
	0x0391ac57e5ea3474ULL, 0x0000000000000000ULL, 0xe541ac40f9d87956ULL, 0x0000000000000000ULL,
	0x5451f8de9c9fd591ULL, 0x0000000000000000ULL, 0x5ceca4b73c74c458ULL, 0x0000000000000000ULL,
	0xb7647e7f85fda6b5ULL, 0x0000000000000000ULL, 0x4b62d6f5748f30ddULL, 0x0000000000000000ULL,
	0xc63d4667bd771a56ULL, 0x0000000000000000ULL, 0xe624ce95d55d9974ULL, 0x0000000000000000ULL,
	0x7da90522868b77c1ULL, 0x0000000000000000ULL, 0x1295618dbe7b5a6fULL, 0x0000000000000000ULL,
	0x21573c98795ed74aULL, 0x0000000000000000ULL, 0x181eae29c615f691ULL, 0x0000000000000000ULL,
	0xecdf784030c28fc1ULL, 0x0000000000000000ULL, 0xec6633f1eebeb877ULL, 0x0000000000000000ULL,
	0x0ade92aa3f67cda4ULL, 0x0000000000000000ULL, 0xf5b0810a24f6f04fULL, 0x0000000000000000ULL,
	0x12276c6dba3361c6ULL, 0x0000000000000000ULL, 0x2c65226363d5f412ULL, 0x0000000000000000ULL,
	0x74dd3df6e142032dULL, 0x0000000000000000ULL, 0x39268c9169f870b6ULL, 0x0000000000000000ULL,
	0x0b9cbab50868ddefULL, 0x0000000000000000ULL, 0x81f38e32a03130c9ULL, 0x0000000000000000ULL,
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
	"D_fmv_d_x_cg_cp_rs1_b0:\n"
	"  fmv.d.x f21, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b1:\n"
	"  fmv.d.x f30, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  mv x25, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b2:\n"
	"  fmv.d.x f8, x2\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f8\n"
	"  mv x11, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x11, x3\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b3:\n"
	"  fmv.d.x f31, x3\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f31\n"
	"  mv x13, x4\n"
	"  mv x14, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x11, x4\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b4:\n"
	"  fmv.d.x f29, x4\n"
	"  RVTEST_SIGUPD_F x25, x14, x13, f29\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x11, x5\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b5:\n"
	"  fmv.d.x f6, x5\n"
	"  RVTEST_SIGUPD_F x25, x14, x13, f6\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x11, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b6:\n"
	"  fmv.d.x f2, x6\n"
	"  RVTEST_SIGUPD_F x25, x14, x13, f2\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x11, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b7:\n"
	"  fmv.d.x f20, x7\n"
	"  RVTEST_SIGUPD_F x25, x14, x13, f20\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x11, x8\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b8:\n"
	"  fmv.d.x f21, x8\n"
	"  RVTEST_SIGUPD_F x25, x14, x13, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x11, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b9:\n"
	"  fmv.d.x f11, x9\n"
	"  RVTEST_SIGUPD_F x25, x14, x13, f11\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x11, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b10:\n"
	"  fmv.d.x f27, x10\n"
	"  RVTEST_SIGUPD_F x25, x14, x13, f27\n"
	"  mv x24, x11\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b11:\n"
	"  fmv.d.x f30, x11\n"
	"  RVTEST_SIGUPD_F x25, x14, x13, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b12:\n"
	"  fmv.d.x f17, x12\n"
	"  RVTEST_SIGUPD_F x25, x14, x13, f17\n"
	"  mv x4, x13\n"
	"  mv x5, x14\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b13:\n"
	"  fmv.d.x f11, x13\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f11\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b14:\n"
	"  fmv.d.x f30, x14\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b15:\n"
	"  fmv.d.x f25, x15\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f25\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b16:\n"
	"  fmv.d.x f7, x16\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b17:\n"
	"  fmv.d.x f29, x17\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f29\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b18:\n"
	"  fmv.d.x f31, x18\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f31\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b19:\n"
	"  fmv.d.x f17, x19\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f17\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b20:\n"
	"  fmv.d.x f31, x20\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f31\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b21:\n"
	"  fmv.d.x f16, x21\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f16\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b22:\n"
	"  fmv.d.x f16, x22\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f16\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x24, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b23:\n"
	"  fmv.d.x f9, x23\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f9\n"
	"  mv x22, x24\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b24:\n"
	"  fmv.d.x f27, x24\n"
	"  RVTEST_SIGUPD_F x25, x5, x4, f27\n"
	"  mv x27, x25\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b25:\n"
	"  fmv.d.x f10, x25\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f10\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b26:\n"
	"  fmv.d.x f2, x26\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f2\n"
	"  mv x23, x27\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b27:\n"
	"  fmv.d.x f17, x27\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f17\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b28:\n"
	"  fmv.d.x f14, x28\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b29:\n"
	"  fmv.d.x f15, x29\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f15\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b30:\n"
	"  fmv.d.x f30, x30\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_b31:\n"
	"  fmv.d.x f22, x31\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f22\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x0:\n"
	"  fmv.d.x f31, x1\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f31\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x1:\n"
	"  fmv.d.x f28, x7\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f28\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000002) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x2:\n"
	"  fmv.d.x f23, x13\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f23\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x8000000000000000:\n"
	"  fmv.d.x f19, x16\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x8000000000000001:\n"
	"  fmv.d.x f30, x10\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f30\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x7fffffffffffffff:\n"
	"  fmv.d.x f2, x27\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f2\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x7ffffffffffffffe:\n"
	"  fmv.d.x f14, x24\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f14\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0xffffffffffffffff:\n"
	"  fmv.d.x f9, x7\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f9\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0xfffffffffffffffe:\n"
	"  fmv.d.x f9, x19\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f9\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc887763ae86f2) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x5bbc887763ae86f2:\n"
	"  fmv.d.x f28, x1\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f28\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaaaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0xaaaaaaaaaaaaaaaa:\n"
	"  fmv.d.x f8, x30\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f8\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5555555555555555) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x5555555555555555:\n"
	"  fmv.d.x f15, x7\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f15\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000ffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0xffffffff:\n"
	"  fmv.d.x f2, x12\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f2\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000fffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fmv.d.x f19, x12\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000000) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x100000000:\n"
	"  fmv.d.x f19, x9\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000001) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x2\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x100000001:\n"
	"  fmv.d.x f13, x2\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f13\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000080000000) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x80000000:\n"
	"  fmv.d.x f11, x13\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f11\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x000000007fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fmv.d.x f12, x16\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b0:\n"
	"  fmv.d.x f0, x20\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b1:\n"
	"  fmv.d.x f1, x7\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b2:\n"
	"  fmv.d.x f2, x21\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b3:\n"
	"  fmv.d.x f3, x25\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b4:\n"
	"  fmv.d.x f4, x17\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b5:\n"
	"  fmv.d.x f5, x16\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b6:\n"
	"  fmv.d.x f6, x26\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b7:\n"
	"  fmv.d.x f7, x6\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b8:\n"
	"  fmv.d.x f8, x18\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b9:\n"
	"  fmv.d.x f9, x10\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b10:\n"
	"  fmv.d.x f10, x29\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b11:\n"
	"  fmv.d.x f11, x7\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b12:\n"
	"  fmv.d.x f12, x27\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b13:\n"
	"  fmv.d.x f13, x24\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b14:\n"
	"  fmv.d.x f14, x20\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b15:\n"
	"  fmv.d.x f15, x16\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b16:\n"
	"  fmv.d.x f16, x29\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b17:\n"
	"  fmv.d.x f17, x29\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b18:\n"
	"  fmv.d.x f18, x19\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b19:\n"
	"  fmv.d.x f19, x12\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b20:\n"
	"  fmv.d.x f20, x10\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b21:\n"
	"  fmv.d.x f21, x7\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b22:\n"
	"  fmv.d.x f22, x28\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b23:\n"
	"  fmv.d.x f23, x12\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b24:\n"
	"  fmv.d.x f24, x12\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b25:\n"
	"  fmv.d.x f25, x7\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b26:\n"
	"  fmv.d.x f26, x17\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b27:\n"
	"  fmv.d.x f27, x13\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b28:\n"
	"  fmv.d.x f28, x1\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b29:\n"
	"  fmv.d.x f29, x20\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b30:\n"
	"  fmv.d.x f30, x9\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_d_x_cg_cp_fd_b31:\n"
	"  fmv.d.x f31, x24\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f31\n"
	"  mv x2, x23\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x23, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x25, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x25, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x27, x5, x4, x6\n"
);
