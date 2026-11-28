// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/F/F-fcvt.s.w-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32if_zicsr_zifencei test FLEN=32
// 176 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 4\n");

__attribute__((used, aligned(16))) unsigned int act_testdata[88] = {
	0x03e0e96cU, 0x5c5c25beU, 0xb1b47cdeU, 0x79d3c041U, 0xba39b971U, 0x932ed4b3U,
	0x3a1d3c48U, 0xfe9dc592U, 0xc23524faU, 0x86ff3997U, 0xfcce0a2dU, 0x50f433bfU,
	0x3988db83U, 0xef6a7e14U, 0x3a33c182U, 0xa8161cf1U, 0xaa141bb1U, 0xe5634077U,
	0xbb47bc62U, 0xbd50a061U, 0x5c53abf3U, 0xaa13ece0U, 0xab85da2dU, 0x85e34968U,
	0xb120e99dU, 0xf6de2398U, 0x94a891a0U, 0x005aee9fU, 0xebe8f2e6U, 0xff9518acU,
	0xd84eeae7U, 0x1b9ed81cU, 0x00000000U, 0x00000001U, 0x00000002U, 0x80000000U,
	0x80000001U, 0x7fffffffU, 0x7ffffffeU, 0xffffffffU, 0xfffffffeU, 0x5bbc8872U,
	0xaaaaaaaaU, 0x55555555U, 0x34232acbU, 0x6805eb99U, 0x278d0f8dU, 0xc2bd0e5bU,
	0x7b62f96dU, 0x7d1d582eU, 0xad191a4dU, 0xff4c1539U, 0xfa023db1U, 0xbbd72b65U,
	0xc8c501cfU, 0x561d8308U, 0xfc10ec66U, 0x1e440fb2U, 0xb1b1322aU, 0x88bed3a3U,
	0xf548feb8U, 0xe6673849U, 0x9a5f8668U, 0xf0205498U, 0x5517e060U, 0x92ad5b92U,
	0x45be1c44U, 0x3c079084U, 0x4d770a51U, 0x51c85d6cU, 0x0b2747d6U, 0x77df3eedU,
	0x1e49c5e0U, 0xfd458c61U, 0x4902e3a5U, 0xc10c746dU, 0xef259b07U, 0xaa8260b3U,
	0xa91d4f7fU, 0xa2f30c76U, 0x921a5a5eU, 0x75b15fe8U, 0x45915270U, 0x38bb71f4U,
	0xfcdb5c56U, 0x402bbc0cU, 0xba331225U, 0x2292258bU,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[176] = {
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff4eb8b84bULL, 0x0000000000000001ULL,
	0xffffffffce9c9706ULL, 0x0000000000000001ULL, 0xffffffff4ef3a781ULL, 0x0000000000000001ULL,
	0xffffffffce8b8c8dULL, 0x0000000000000001ULL, 0xffffffffced9a257ULL, 0x0000000000000001ULL,
	0xffffffff4e6874f1ULL, 0x0000000000000001ULL, 0xffffffffcbb11d37ULL, 0x0000000000000000ULL,
	0xffffffffce772b6cULL, 0x0000000000000001ULL, 0xffffffffcef2018dULL, 0x0000000000000001ULL,
	0xffffffffcc4c7d75ULL, 0x0000000000000001ULL, 0xffffffff4ea1e867ULL, 0x0000000000000001ULL,
	0xffffffff4e66236eULL, 0x0000000000000001ULL, 0xffffffffcd84ac0fULL, 0x0000000000000001ULL,
	0xffffffff4e68cf06ULL, 0x0000000000000001ULL, 0xffffffffceafd3c6ULL, 0x0000000000000001ULL,
	0xffffffffceabd7c9ULL, 0x0000000000000001ULL, 0xffffffffcdd4e5fcULL, 0x0000000000000001ULL,
	0xffffffffce897087ULL, 0x0000000000000001ULL, 0xffffffffce855ebfULL, 0x0000000000000001ULL,
	0xffffffff4eb8a758ULL, 0x0000000000000001ULL, 0xffffffffceabd826ULL, 0x0000000000000001ULL,
	0xffffffffcea8f44cULL, 0x0000000000000001ULL, 0xffffffffcef4396dULL, 0x0000000000000001ULL,
	0xffffffffce9dbe2dULL, 0x0000000000000001ULL, 0xffffffffcd121dc6ULL, 0x0000000000000001ULL,
	0xffffffffced6aeddULL, 0x0000000000000001ULL, 0xffffffff4ab5dd3eULL, 0x0000000000000000ULL,
	0xffffffffcda0b869ULL, 0x0000000000000001ULL, 0xffffffffcad5cea8ULL, 0x0000000000000000ULL,
	0xffffffffce1ec454ULL, 0x0000000000000001ULL, 0xffffffff4ddcf6c1ULL, 0x0000000000000001ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffff40000000ULL, 0x0000000000000000ULL, 0xffffffffcf000000ULL, 0x0000000000000000ULL,
	0xffffffffcf000000ULL, 0x0000000000000001ULL, 0xffffffff4f000000ULL, 0x0000000000000001ULL,
	0xffffffff4f000000ULL, 0x0000000000000001ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffffc0000000ULL, 0x0000000000000000ULL, 0xffffffff4eb77911ULL, 0x0000000000000001ULL,
	0xffffffffceaaaaabULL, 0x0000000000000001ULL, 0xffffffff4eaaaaabULL, 0x0000000000000001ULL,
	0xffffffff4e508cabULL, 0x0000000000000001ULL, 0xffffffff4ed00bd7ULL, 0x0000000000000001ULL,
	0xffffffff4e1e343eULL, 0x0000000000000001ULL, 0xffffffffce750bc7ULL, 0x0000000000000001ULL,
	0xffffffff4ef6c5f3ULL, 0x0000000000000001ULL, 0xffffffff4efa3ab0ULL, 0x0000000000000001ULL,
	0xffffffffcea5cdcbULL, 0x0000000000000001ULL, 0xffffffffcb33eac7ULL, 0x0000000000000000ULL,
	0xffffffffccbfb84aULL, 0x0000000000000001ULL, 0xffffffffce8851a9ULL, 0x0000000000000001ULL,
	0xffffffffce5cebf9ULL, 0x0000000000000001ULL, 0xffffffff4eac3b06ULL, 0x0000000000000001ULL,
	0xffffffffcc7bc4e6ULL, 0x0000000000000001ULL, 0xffffffff4df2207eULL, 0x0000000000000001ULL,
	0xffffffffce9c9d9cULL, 0x0000000000000001ULL, 0xffffffffceee8259ULL, 0x0000000000000001ULL,
	0xffffffffcd2b7014ULL, 0x0000000000000001ULL, 0xffffffffcdccc63eULL, 0x0000000000000001ULL,
	0xffffffffcecb40f3ULL, 0x0000000000000001ULL, 0xffffffffcd7dfab6ULL, 0x0000000000000001ULL,
	0xffffffff4eaa2fc1ULL, 0x0000000000000001ULL, 0xffffffffcedaa549ULL, 0x0000000000000001ULL,
	0xffffffff4e8b7c39ULL, 0x0000000000000001ULL, 0xffffffff4e701e42ULL, 0x0000000000000001ULL,
	0xffffffff4e9aee15ULL, 0x0000000000000001ULL, 0xffffffff4ea390bbULL, 0x0000000000000001ULL,
	0xffffffff4d32747dULL, 0x0000000000000001ULL, 0xffffffff4eefbe7eULL, 0x0000000000000001ULL,
	0xffffffff4df24e2fULL, 0x0000000000000000ULL, 0xffffffffcc2e9ce8ULL, 0x0000000000000001ULL,
	0xffffffff4e9205c7ULL, 0x0000000000000001ULL, 0xffffffffce7bce2eULL, 0x0000000000000001ULL,
	0xffffffffcd86d328ULL, 0x0000000000000001ULL, 0xffffffffceaafb3fULL, 0x0000000000000001ULL,
	0xffffffffceadc561ULL, 0x0000000000000001ULL, 0xffffffffceba19e7ULL, 0x0000000000000001ULL,
	0xffffffffcedbcb4bULL, 0x0000000000000001ULL, 0xffffffff4eeb62c0ULL, 0x0000000000000001ULL,
	0xffffffff4e8b22a5ULL, 0x0000000000000001ULL, 0xffffffff4e62edc8ULL, 0x0000000000000001ULL,
	0xffffffffcc4928eaULL, 0x0000000000000001ULL, 0xffffffff4e805778ULL, 0x0000000000000001ULL,
	0xffffffffce8b99dbULL, 0x0000000000000001ULL, 0xffffffff4e0a4896ULL, 0x0000000000000001ULL,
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
	"  fcvt.s.w f30, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  mv x23, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b2:\n"
	"  fcvt.s.w f8, x2\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f8\n"
	"  mv x1, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b3:\n"
	"  fcvt.s.w f2, x3\n"
	"  RVTEST_SIGUPD_F x23, x5, x4, f2\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b4:\n"
	"  fcvt.s.w f16, x4\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f16\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b5:\n"
	"  fcvt.s.w f28, x5\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f28\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b6:\n"
	"  fcvt.s.w f30, x6\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f30\n"
	"  mv x13, x7\n"
	"  mv x14, x8\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b7:\n"
	"  fcvt.s.w f26, x7\n"
	"  RVTEST_SIGUPD_F x23, x14, x13, f26\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b8:\n"
	"  fcvt.s.w f31, x8\n"
	"  RVTEST_SIGUPD_F x23, x14, x13, f31\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b9:\n"
	"  fcvt.s.w f21, x9\n"
	"  RVTEST_SIGUPD_F x23, x14, x13, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b10:\n"
	"  fcvt.s.w f3, x10\n"
	"  RVTEST_SIGUPD_F x23, x14, x13, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b11:\n"
	"  fcvt.s.w f12, x11\n"
	"  RVTEST_SIGUPD_F x23, x14, x13, f12\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b12:\n"
	"  fcvt.s.w f26, x12\n"
	"  RVTEST_SIGUPD_F x23, x14, x13, f26\n"
	"  mv x7, x13\n"
	"  mv x8, x14\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b13:\n"
	"  fcvt.s.w f13, x13\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f13\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b14:\n"
	"  fcvt.s.w f3, x14\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b15:\n"
	"  fcvt.s.w f12, x15\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f12\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b16:\n"
	"  fcvt.s.w f30, x16\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b17:\n"
	"  fcvt.s.w f16, x17\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f16\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b18:\n"
	"  fcvt.s.w f15, x18\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f15\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b19:\n"
	"  fcvt.s.w f26, x19\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f26\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b20:\n"
	"  fcvt.s.w f26, x20\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f26\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b21:\n"
	"  fcvt.s.w f27, x21\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f27\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b22:\n"
	"  fcvt.s.w f22, x22\n"
	"  RVTEST_SIGUPD_F x23, x8, x7, f22\n"
	"  mv x19, x23\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b23:\n"
	"  fcvt.s.w f14, x23\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b24:\n"
	"  fcvt.s.w f17, x24\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f17\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b25:\n"
	"  fcvt.s.w f6, x25\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f6\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b26:\n"
	"  fcvt.s.w f0, x26\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f0\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b27:\n"
	"  fcvt.s.w f30, x27\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b28:\n"
	"  fcvt.s.w f26, x28\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f26\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b29:\n"
	"  fcvt.s.w f11, x29\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f11\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b30:\n"
	"  fcvt.s.w f26, x30\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f26\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_b31:\n"
	"  fcvt.s.w f25, x31\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f25\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x0:\n"
	"  fcvt.s.w f25, x24\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f25\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x1:\n"
	"  fcvt.s.w f1, x27\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000002) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x2:\n"
	"  fcvt.s.w f3, x23\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f3\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x80000000) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x80000000:\n"
	"  fcvt.s.w f17, x30\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f17\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x80000001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x80000001:\n"
	"  fcvt.s.w f19, x27\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fcvt.s.w f21, x18\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f21\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x7ffffffe:\n"
	"  fcvt.s.w f2, x11\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f2\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0xffffffff:\n"
	"  fcvt.s.w f21, x5\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f21\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fcvt.s.w f27, x28\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc8872) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x5bbc8872:\n"
	"  fcvt.s.w f22, x25\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f22\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0xaaaaaaaa:\n"
	"  fcvt.s.w f27, x28\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x55555555) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_rs1_edges_0x55555555:\n"
	"  fcvt.s.w f14, x4\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f14\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b0:\n"
	"  fcvt.s.w f0, x10\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b1:\n"
	"  fcvt.s.w f1, x25\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b2:\n"
	"  fcvt.s.w f2, x16\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b3:\n"
	"  fcvt.s.w f3, x29\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b4:\n"
	"  fcvt.s.w f4, x29\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b5:\n"
	"  fcvt.s.w f5, x14\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b6:\n"
	"  fcvt.s.w f6, x21\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b7:\n"
	"  fcvt.s.w f7, x12\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b8:\n"
	"  fcvt.s.w f8, x12\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b9:\n"
	"  fcvt.s.w f9, x20\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b10:\n"
	"  fcvt.s.w f10, x20\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b11:\n"
	"  fcvt.s.w f11, x4\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b12:\n"
	"  fcvt.s.w f12, x28\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b13:\n"
	"  fcvt.s.w f13, x30\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b14:\n"
	"  fcvt.s.w f14, x31\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b15:\n"
	"  fcvt.s.w f15, x22\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b16:\n"
	"  fcvt.s.w f16, x28\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b17:\n"
	"  fcvt.s.w f17, x16\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b18:\n"
	"  fcvt.s.w f18, x13\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b19:\n"
	"  fcvt.s.w f19, x22\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b20:\n"
	"  fcvt.s.w f20, x15\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b21:\n"
	"  fcvt.s.w f21, x29\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b22:\n"
	"  fcvt.s.w f22, x3\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b23:\n"
	"  fcvt.s.w f23, x23\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b24:\n"
	"  fcvt.s.w f24, x20\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b25:\n"
	"  fcvt.s.w f25, x27\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b26:\n"
	"  fcvt.s.w f26, x5\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b27:\n"
	"  fcvt.s.w f27, x24\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b28:\n"
	"  fcvt.s.w f28, x23\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b29:\n"
	"  fcvt.s.w f29, x26\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b30:\n"
	"  fcvt.s.w f30, x11\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_fd_b31:\n"
	"  fcvt.s.w f31, x28\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f31\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_s_w_cg_cp_frm_2_bdyn:\n"
	"  fcvt.s.w f31, x22, dyn\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_frm_2_brdn:\n"
	"  fcvt.s.w f20, x29, rdn\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f20\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_frm_2_brmm:\n"
	"  fcvt.s.w f28, x25, rmm\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f28\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_frm_2_brne:\n"
	"  fcvt.s.w f12, x30, rne\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f12\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_frm_2_brtz:\n"
	"  fcvt.s.w f24, x25, rtz\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f24\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_w_cg_cp_frm_2_brup:\n"
	"  fcvt.s.w f30, x23, rup\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f30\n"
	/* Testcase cp_csr_fflags_n (fflags = 00001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b00001\n"
	"F_fcvt_s_w_cg_cp_csr_fflags_n_b00001:\n"
	"  fcvt.s.w f29, x29\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f29\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_s_w_cg_cp_csr_frm_rne:\n"
	"  fcvt.s.w f26, x6, dyn\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_s_w_cg_cp_csr_frm_rtz:\n"
	"  fcvt.s.w f13, x3, dyn\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_s_w_cg_cp_csr_frm_rdn:\n"
	"  fcvt.s.w f11, x20, dyn\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_s_w_cg_cp_csr_frm_rup:\n"
	"  fcvt.s.w f31, x12, dyn\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_s_w_cg_cp_csr_frm_rmm:\n"
	"  fcvt.s.w f6, x30, dyn\n"
	"  RVTEST_SIGUPD_F x19, x8, x7, f6\n"
	"  fsrmi 0x0\n"
	"  mv x2, x19\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x19, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x23, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x23, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x23, x8, x7, x6\n"
);
