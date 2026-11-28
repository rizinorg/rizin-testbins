// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/D/D-fcvt.d.w-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32ifd_zicsr_zifencei test FLEN=64
// 152 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[76] = {
	0x00000000411b86abULL, 0x00000000060214f7ULL, 0xffffffffba96de64ULL, 0xfffffffff2f116abULL,
	0x000000001c106e77ULL, 0x00000000283f7ca3ULL, 0xfffffffff0a477a5ULL, 0xffffffffdf92116eULL,
	0xffffffffabe0764bULL, 0x000000004ef8e87cULL, 0xffffffffc88c8f92ULL, 0x000000006070bc3eULL,
	0xffffffffb7b5511aULL, 0xffffffffb9f55c08ULL, 0xffffffffd9d07ec1ULL, 0x000000002414715eULL,
	0xffffffffacc68a45ULL, 0x0000000024af3f7eULL, 0xfffffffffb67c82fULL, 0x000000004442d9d1ULL,
	0xffffffff8cfc17b2ULL, 0x0000000025514b98ULL, 0x00000000333b33e7ULL, 0x0000000013f1e7ccULL,
	0xfffffffff1503d9eULL, 0xffffffffda4823edULL, 0xfffffffff08ab3b5ULL, 0x00000000076a8836ULL,
	0x000000005a0d6c9cULL, 0xffffffff86c83462ULL, 0x000000004bd0cafaULL, 0x00000000430899c0ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x0000000080000000ULL,
	0x0000000080000001ULL, 0x000000007fffffffULL, 0x000000007ffffffeULL, 0x00000000ffffffffULL,
	0x00000000fffffffeULL, 0x000000005bbc8872ULL, 0x00000000aaaaaaaaULL, 0x0000000055555555ULL,
	0xffffffffebdb2433ULL, 0xffffffffc8c48150ULL, 0xffffffffb3fd2f34ULL, 0xffffffffed51d561ULL,
	0x000000002a4a2044ULL, 0x0000000006ae4dfaULL, 0x0000000067c29a0bULL, 0xffffffffaef9928eULL,
	0xffffffffcdbd5737ULL, 0x0000000030863acfULL, 0x000000002fbbe5d9ULL, 0x000000005e7b00e8ULL,
	0x0000000004f905a6ULL, 0xffffffff9ef362c2ULL, 0xffffffffbc0cae74ULL, 0xffffffffbca9b521ULL,
	0xffffffffd792eaf4ULL, 0x000000003f9ae764ULL, 0xffffffffda9f22a9ULL, 0x000000004f70d3f0ULL,
	0xffffffffdafb3e8fULL, 0x000000001f69ce86ULL, 0xffffffff8a2c7b3dULL, 0x0000000041669b41ULL,
	0xfffffffffb5273ddULL, 0x00000000603ad024ULL, 0xffffffffe3b64b37ULL, 0xffffffffa7b6a469ULL,
	0x0000000064749272ULL, 0x000000003062ca91ULL, 0x0000000067ad15a8ULL, 0x00000000083fc644ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[152] = {
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x41980853dc000000ULL, 0x0000000000000000ULL,
	0xc1d15a4867000000ULL, 0x0000000000000000ULL, 0xc1aa1dd2aa000000ULL, 0x0000000000000000ULL,
	0x41bc106e77000000ULL, 0x0000000000000000ULL, 0x41c41fbe51800000ULL, 0x0000000000000000ULL,
	0xc1aeb710b6000000ULL, 0x0000000000000000ULL, 0xc1c036f749000000ULL, 0x0000000000000000ULL,
	0xc1d507e26d400000ULL, 0x0000000000000000ULL, 0x41d3be3a1f000000ULL, 0x0000000000000000ULL,
	0xc1cbb9b837000000ULL, 0x0000000000000000ULL, 0x41d81c2f0f800000ULL, 0x0000000000000000ULL,
	0xc1d212abb9800000ULL, 0x0000000000000000ULL, 0xc1d182a8fe000000ULL, 0x0000000000000000ULL,
	0xc1c317c09f800000ULL, 0x0000000000000000ULL, 0x41c20a38af000000ULL, 0x0000000000000000ULL,
	0xc1d4ce5d6ec00000ULL, 0x0000000000000000ULL, 0x41c2579fbf000000ULL, 0x0000000000000000ULL,
	0xc19260df44000000ULL, 0x0000000000000000ULL, 0x41d110b674400000ULL, 0x0000000000000000ULL,
	0xc1dcc0fa13800000ULL, 0x0000000000000000ULL, 0x41c2a8a5cc000000ULL, 0x0000000000000000ULL,
	0x41c99d99f3800000ULL, 0x0000000000000000ULL, 0x41b3f1e7cc000000ULL, 0x0000000000000000ULL,
	0xc1ad5f84c4000000ULL, 0x0000000000000000ULL, 0xc1c2dbee09800000ULL, 0x0000000000000000ULL,
	0xc1aeea9896000000ULL, 0x0000000000000000ULL, 0x419daa20d8000000ULL, 0x0000000000000000ULL,
	0x41d6835b27000000ULL, 0x0000000000000000ULL, 0xc1de4df2e7800000ULL, 0x0000000000000000ULL,
	0x41d2f432be800000ULL, 0x0000000000000000ULL, 0x41d0c22670000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x3ff0000000000000ULL, 0x0000000000000000ULL,
	0x4000000000000000ULL, 0x0000000000000000ULL, 0xc1e0000000000000ULL, 0x0000000000000000ULL,
	0xc1dfffffffc00000ULL, 0x0000000000000000ULL, 0x41dfffffffc00000ULL, 0x0000000000000000ULL,
	0x41dfffffff800000ULL, 0x0000000000000000ULL, 0xbff0000000000000ULL, 0x0000000000000000ULL,
	0xc000000000000000ULL, 0x0000000000000000ULL, 0x41d6ef221c800000ULL, 0x0000000000000000ULL,
	0xc1d5555555800000ULL, 0x0000000000000000ULL, 0x41d5555555400000ULL, 0x0000000000000000ULL,
	0xc1b424dbcd000000ULL, 0x0000000000000000ULL, 0xc1cb9dbf58000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0xc1b2ae2a9f000000ULL, 0x0000000000000000ULL,
	0x41c5251022000000ULL, 0x0000000000000000ULL, 0x419ab937e8000000ULL, 0x0000000000000000ULL,
	0x41d9f0a682c00000ULL, 0x0000000000000000ULL, 0xc1d4419b5c800000ULL, 0x0000000000000000ULL,
	0xc1c9215464800000ULL, 0x0000000000000000ULL, 0x41c8431d67800000ULL, 0x0000000000000000ULL,
	0x41c7ddf2ec800000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x4193e41698000000ULL, 0x0000000000000000ULL, 0xc1d843274f800000ULL, 0x0000000000000000ULL,
	0xc1d0fcd463000000ULL, 0x0000000000000000ULL, 0xc1d0d592b7c00000ULL, 0x0000000000000000ULL,
	0xc1c4368a86000000ULL, 0x0000000000000000ULL, 0x41cfcd73b2000000ULL, 0x0000000000000000ULL,
	0xc1c2b06eab800000ULL, 0x0000000000000000ULL, 0x41d3dc34fc000000ULL, 0x0000000000000000ULL,
	0xc1c28260b8800000ULL, 0x0000000000000000ULL, 0x41bf69ce86000000ULL, 0x0000000000000000ULL,
	0xc1dd74e130c00000ULL, 0x0000000000000000ULL, 0x41d059a6d0400000ULL, 0x0000000000000000ULL,
	0xc192b6308c000000ULL, 0x0000000000000000ULL, 0x41d80eb409000000ULL, 0x0000000000000000ULL,
	0xc1bc49b4c9000000ULL, 0x0000000000000000ULL, 0xc1d61256e5c00000ULL, 0x0000000000000000ULL,
	0x41d91d249c800000ULL, 0x0000000000000000ULL, 0x41c8316548800000ULL, 0x0000000000000000ULL,
	0x41d9eb456a000000ULL, 0x0000000000000000ULL, 0x41a07f8c88000000ULL, 0x0000000000000000ULL,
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
	"  fcvt.d.w f6, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_rs1 (Test source rs1 = x1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b1:\n"
	"  fcvt.d.w f28, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  mv x31, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b2:\n"
	"  fcvt.d.w f21, x2\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f21\n"
	"  mv x22, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b3:\n"
	"  fcvt.d.w f3, x3\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f3\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b4:\n"
	"  fcvt.d.w f30, x4\n"
	"  RVTEST_SIGUPD_F x31, x8, x7, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b5:\n"
	"  fcvt.d.w f30, x5\n"
	"  RVTEST_SIGUPD_F x31, x8, x7, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b6:\n"
	"  fcvt.d.w f27, x6\n"
	"  RVTEST_SIGUPD_F x31, x8, x7, f27\n"
	"  mv x13, x7\n"
	"  mv x14, x8\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b7:\n"
	"  fcvt.d.w f13, x7\n"
	"  RVTEST_SIGUPD_F x31, x14, x13, f13\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b8:\n"
	"  fcvt.d.w f18, x8\n"
	"  RVTEST_SIGUPD_F x31, x14, x13, f18\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b9:\n"
	"  fcvt.d.w f28, x9\n"
	"  RVTEST_SIGUPD_F x31, x14, x13, f28\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b10:\n"
	"  fcvt.d.w f20, x10\n"
	"  RVTEST_SIGUPD_F x31, x14, x13, f20\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b11:\n"
	"  fcvt.d.w f10, x11\n"
	"  RVTEST_SIGUPD_F x31, x14, x13, f10\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b12:\n"
	"  fcvt.d.w f18, x12\n"
	"  RVTEST_SIGUPD_F x31, x14, x13, f18\n"
	"  mv x4, x13\n"
	"  mv x5, x14\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b13:\n"
	"  fcvt.d.w f16, x13\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f16\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b14:\n"
	"  fcvt.d.w f31, x14\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f31\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b15:\n"
	"  fcvt.d.w f21, x15\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b16:\n"
	"  fcvt.d.w f24, x16\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f24\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b17:\n"
	"  fcvt.d.w f5, x17\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b18:\n"
	"  fcvt.d.w f5, x18\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b19:\n"
	"  fcvt.d.w f12, x19\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f12\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b20:\n"
	"  fcvt.d.w f3, x20\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b21:\n"
	"  fcvt.d.w f28, x21\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f28\n"
	"  mv x19, x22\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b22:\n"
	"  fcvt.d.w f14, x22\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b23:\n"
	"  fcvt.d.w f29, x23\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f29\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b24:\n"
	"  fcvt.d.w f10, x24\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f10\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b25:\n"
	"  fcvt.d.w f14, x25\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b26:\n"
	"  fcvt.d.w f20, x26\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f20\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b27:\n"
	"  fcvt.d.w f21, x27\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b28:\n"
	"  fcvt.d.w f15, x28\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f15\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b29:\n"
	"  fcvt.d.w f21, x29\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b30:\n"
	"  fcvt.d.w f29, x30\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f29\n"
	"  mv x3, x31\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_b31:\n"
	"  fcvt.d.w f21, x31\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f21\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x0:\n"
	"  fcvt.d.w f25, x1\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f25\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000001) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x1:\n"
	"  fcvt.d.w f16, x13\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f16\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000002) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x2:\n"
	"  fcvt.d.w f2, x14\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f2\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x80000000) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x80000000:\n"
	"  fcvt.d.w f20, x17\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f20\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x80000001) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x80000001:\n"
	"  fcvt.d.w f27, x27\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fcvt.d.w f18, x6\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f18\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x7ffffffe:\n"
	"  fcvt.d.w f20, x27\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f20\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0xffffffff:\n"
	"  fcvt.d.w f3, x1\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f3\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fcvt.d.w f18, x11\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f18\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc8872) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x5bbc8872:\n"
	"  fcvt.d.w f8, x10\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f8\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0xaaaaaaaa:\n"
	"  fcvt.d.w f31, x11\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f31\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x55555555) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_rs1_edges_0x55555555:\n"
	"  fcvt.d.w f12, x20\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b0:\n"
	"  fcvt.d.w f0, x30\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b1:\n"
	"  fcvt.d.w f1, x28\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b2:\n"
	"  fcvt.d.w f2, x0\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b3:\n"
	"  fcvt.d.w f3, x17\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b4:\n"
	"  fcvt.d.w f4, x13\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b5:\n"
	"  fcvt.d.w f5, x13\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b6:\n"
	"  fcvt.d.w f6, x13\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b7:\n"
	"  fcvt.d.w f7, x23\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b8:\n"
	"  fcvt.d.w f8, x6\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b9:\n"
	"  fcvt.d.w f9, x10\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b10:\n"
	"  fcvt.d.w f10, x10\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b11:\n"
	"  fcvt.d.w f11, x0\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b12:\n"
	"  fcvt.d.w f12, x29\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b13:\n"
	"  fcvt.d.w f13, x12\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b14:\n"
	"  fcvt.d.w f14, x12\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b15:\n"
	"  fcvt.d.w f15, x10\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b16:\n"
	"  fcvt.d.w f16, x13\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b17:\n"
	"  fcvt.d.w f17, x12\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b18:\n"
	"  fcvt.d.w f18, x31\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b19:\n"
	"  fcvt.d.w f19, x12\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b20:\n"
	"  fcvt.d.w f20, x31\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b21:\n"
	"  fcvt.d.w f21, x12\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b22:\n"
	"  fcvt.d.w f22, x21\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b23:\n"
	"  fcvt.d.w f23, x17\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b24:\n"
	"  fcvt.d.w f24, x17\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b25:\n"
	"  fcvt.d.w f25, x8\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b26:\n"
	"  fcvt.d.w f26, x16\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b27:\n"
	"  fcvt.d.w f27, x18\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b28:\n"
	"  fcvt.d.w f28, x8\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b29:\n"
	"  fcvt.d.w f29, x23\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b30:\n"
	"  fcvt.d.w f30, x14\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x19, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_w_cg_cp_fd_b31:\n"
	"  fcvt.d.w f31, x30\n"
	"  RVTEST_SIGUPD_F x3, x5, x4, f31\n"
	"  mv x2, x3\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x3, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x31, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x31, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x31, x8, x7, x6\n"
);
