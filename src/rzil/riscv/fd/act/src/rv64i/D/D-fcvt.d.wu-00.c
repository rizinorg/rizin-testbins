// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/D/D-fcvt.d.wu-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64ifd_zicsr_zifencei test FLEN=64
// 164 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[82] = {
	0xdcb57531d39387baULL, 0xcd20bb197d13fd99ULL, 0xb37724122197025fULL, 0x4b7a0c694b4cec7bULL,
	0x9910d7a72703df4fULL, 0x1e6256bd8921449aULL, 0x0f30e1b24a09daf3ULL, 0x65cc53cb55d7d9ceULL,
	0xde458c6df6601678ULL, 0xfbda4a64402aa0fbULL, 0x7dbc9368ec6d75aeULL, 0xdbaea76234772951ULL,
	0xacadd3920193fb80ULL, 0x949f8a31952cf09dULL, 0xec38747cdec59eadULL, 0x2ea6c29cfd6be496ULL,
	0x8a08a34f23bf0c5fULL, 0x10e1a0e5850924f8ULL, 0x7b47c0c4418ee695ULL, 0x7eacfa5330924aadULL,
	0x688dbf1905c7f4b8ULL, 0x206ee7e164f1fec2ULL, 0x080070c6dd14e51fULL, 0x2cc5e6cd10ebe706ULL,
	0x127d6913ab50df27ULL, 0xe83965c864f31badULL, 0x2200652a6de351ccULL, 0x237f95fae0367538ULL,
	0x384537b16f1f152aULL, 0x3e86438c4c42c718ULL, 0xe294eb790b7378e0ULL, 0x8dbaa7a6b234976bULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x8000000000000000ULL,
	0x8000000000000001ULL, 0x7fffffffffffffffULL, 0x7ffffffffffffffeULL, 0xffffffffffffffffULL,
	0xfffffffffffffffeULL, 0x5bbc887763ae86f2ULL, 0xaaaaaaaaaaaaaaaaULL, 0x5555555555555555ULL,
	0x00000000ffffffffULL, 0x00000000fffffffeULL, 0x0000000100000000ULL, 0x0000000100000001ULL,
	0x0000000080000000ULL, 0x000000007fffffffULL, 0x3368e1bf2cb1dac7ULL, 0xaeded6c0901732cfULL,
	0x1abc267b10060708ULL, 0x4b452421e2885cf2ULL, 0x97311314e6629f72ULL, 0x08dacc31a4c623b4ULL,
	0x3e91c03210691609ULL, 0x3f7abe53fed7d340ULL, 0x8156b5c8ec6c198bULL, 0xd4af73265a694698ULL,
	0x8108594f9638649cULL, 0xb58eefcbea754ed3ULL, 0xf05a9b700d6cfacfULL, 0x5893f9116263c889ULL,
	0xe24bfc760c9e1928ULL, 0xd0b30b6c88e46a83ULL, 0xae290dfdd1898c44ULL, 0x0a1209f64e24e90dULL,
	0x1df8a092449444e3ULL, 0x4408f0854d5a7287ULL, 0xc5ba403cab3a6da8ULL, 0xe6d3c1dda93b79caULL,
	0x49466fe56b024c47ULL, 0xe542af5d69381591ULL, 0xbd10c4d50b6d957eULL, 0xde63c4a79ff2af9eULL,
	0x24ca32051888c79dULL, 0x13555d5bba719a30ULL, 0x74a9a083db700fa0ULL, 0x1d8a920b8cf39a14ULL,
	0x92ee21bd247ecde7ULL, 0x9798572ca49cfd80ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[164] = {
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x41df44ff66400000ULL, 0x0000000000000000ULL,
	0x41c0cb812f800000ULL, 0x0000000000000000ULL, 0x41d2d33b1ec00000ULL, 0x0000000000000000ULL,
	0x41c381efa7800000ULL, 0x0000000000000000ULL, 0x41e1242893400000ULL, 0x0000000000000000ULL,
	0x41d28276bcc00000ULL, 0x0000000000000000ULL, 0x41d575f673800000ULL, 0x0000000000000000ULL,
	0x41eecc02cf000000ULL, 0x0000000000000000ULL, 0x41d00aa83ec00000ULL, 0x0000000000000000ULL,
	0x41ed8daeb5c00000ULL, 0x0000000000000000ULL, 0x41ca3b94a8800000ULL, 0x0000000000000000ULL,
	0x41793fb800000000ULL, 0x0000000000000000ULL, 0x41e2a59e13a00000ULL, 0x0000000000000000ULL,
	0x41ebd8b3d5a00000ULL, 0x0000000000000000ULL, 0x41efad7c92c00000ULL, 0x0000000000000000ULL,
	0x41c1df862f800000ULL, 0x0000000000000000ULL, 0x41e0a1249f000000ULL, 0x0000000000000000ULL,
	0x41d063b9a5400000ULL, 0x0000000000000000ULL, 0x41c8492556800000ULL, 0x0000000000000000ULL,
	0x41971fd2e0000000ULL, 0x0000000000000000ULL, 0x41d93c7fb0800000ULL, 0x0000000000000000ULL,
	0x41eba29ca3e00000ULL, 0x0000000000000000ULL, 0x41b0ebe706000000ULL, 0x0000000000000000ULL,
	0x41e56a1be4e00000ULL, 0x0000000000000000ULL, 0x41d93cc6eb400000ULL, 0x0000000000000000ULL,
	0x41db78d473000000ULL, 0x0000000000000000ULL, 0x41ec06cea7000000ULL, 0x0000000000000000ULL,
	0x41dbc7c54a800000ULL, 0x0000000000000000ULL, 0x41d310b1c6000000ULL, 0x0000000000000000ULL,
	0x41a6e6f1c0000000ULL, 0x0000000000000000ULL, 0x41e64692ed600000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x3ff0000000000000ULL, 0x0000000000000000ULL,
	0x4000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x3ff0000000000000ULL, 0x0000000000000000ULL, 0x41efffffffe00000ULL, 0x0000000000000000ULL,
	0x41efffffffc00000ULL, 0x0000000000000000ULL, 0x41efffffffe00000ULL, 0x0000000000000000ULL,
	0x41efffffffc00000ULL, 0x0000000000000000ULL, 0x41d8eba1bc800000ULL, 0x0000000000000000ULL,
	0x41e5555555400000ULL, 0x0000000000000000ULL, 0x41d5555555400000ULL, 0x0000000000000000ULL,
	0x41efffffffe00000ULL, 0x0000000000000000ULL, 0x41efffffffc00000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x3ff0000000000000ULL, 0x0000000000000000ULL,
	0x41e0000000000000ULL, 0x0000000000000000ULL, 0x41dfffffffc00000ULL, 0x0000000000000000ULL,
	0x41c658ed63800000ULL, 0x0000000000000000ULL, 0x41e202e659e00000ULL, 0x0000000000000000ULL,
	0x41b0060708000000ULL, 0x0000000000000000ULL, 0x41ec510b9e400000ULL, 0x0000000000000000ULL,
	0x41eccc53ee400000ULL, 0x0000000000000000ULL, 0x41e498c476800000ULL, 0x0000000000000000ULL,
	0x41b0691609000000ULL, 0x0000000000000000ULL, 0x41efdafa68000000ULL, 0x0000000000000000ULL,
	0x41ed8d8331600000ULL, 0x0000000000000000ULL, 0x41d69a51a6000000ULL, 0x0000000000000000ULL,
	0x41e2c70c93800000ULL, 0x0000000000000000ULL, 0x41ed4ea9da600000ULL, 0x0000000000000000ULL,
	0x41aad9f59e000000ULL, 0x0000000000000000ULL, 0x41d898f222400000ULL, 0x0000000000000000ULL,
	0x41a93c3250000000ULL, 0x0000000000000000ULL, 0x41e11c8d50600000ULL, 0x0000000000000000ULL,
	0x41ea313188800000ULL, 0x0000000000000000ULL, 0x41d3893a43400000ULL, 0x0000000000000000ULL,
	0x41d1251138c00000ULL, 0x0000000000000000ULL, 0x41d3569ca1c00000ULL, 0x0000000000000000ULL,
	0x41e5674db5000000ULL, 0x0000000000000000ULL, 0x41e5276f39400000ULL, 0x0000000000000000ULL,
	0x41dac09311c00000ULL, 0x0000000000000000ULL, 0x41da4e0564400000ULL, 0x0000000000000000ULL,
	0x41a6db2afc000000ULL, 0x0000000000000000ULL, 0x41e3fe55f3c00000ULL, 0x0000000000000000ULL,
	0x41b888c79d000000ULL, 0x0000000000000000ULL, 0x41e74e3346000000ULL, 0x0000000000000000ULL,
	0x41eb6e01f4000000ULL, 0x0000000000000000ULL, 0x41e19e7342800000ULL, 0x0000000000000000ULL,
	0x41c23f66f3800000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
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
	"D_fcvt_d_wu_cg_cp_rs1_b0:\n"
	"  fcvt.d.wu f7, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b1:\n"
	"  fcvt.d.wu f10, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  mv x31, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b2:\n"
	"  fcvt.d.wu f13, x2\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f13\n"
	"  mv x10, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b3:\n"
	"  fcvt.d.wu f9, x3\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f9\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b4:\n"
	"  fcvt.d.wu f22, x4\n"
	"  RVTEST_SIGUPD_F x31, x8, x7, f22\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b5:\n"
	"  fcvt.d.wu f15, x5\n"
	"  RVTEST_SIGUPD_F x31, x8, x7, f15\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b6:\n"
	"  fcvt.d.wu f17, x6\n"
	"  RVTEST_SIGUPD_F x31, x8, x7, f17\n"
	"  mv x4, x7\n"
	"  mv x5, x8\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b7:\n"
	"  fcvt.d.wu f14, x7\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b8:\n"
	"  fcvt.d.wu f21, x8\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b9:\n"
	"  fcvt.d.wu f10, x9\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f10\n"
	"  mv x16, x10\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b10:\n"
	"  fcvt.d.wu f21, x10\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b11:\n"
	"  fcvt.d.wu f18, x11\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f18\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b12:\n"
	"  fcvt.d.wu f24, x12\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f24\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b13:\n"
	"  fcvt.d.wu f2, x13\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f2\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b14:\n"
	"  fcvt.d.wu f1, x14\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f1\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b15:\n"
	"  fcvt.d.wu f12, x15\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f12\n"
	"  mv x22, x16\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b16:\n"
	"  fcvt.d.wu f20, x16\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f20\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b17:\n"
	"  fcvt.d.wu f21, x17\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b18:\n"
	"  fcvt.d.wu f19, x18\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f19\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b19:\n"
	"  fcvt.d.wu f25, x19\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f25\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b20:\n"
	"  fcvt.d.wu f28, x20\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f28\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x22, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b21:\n"
	"  fcvt.d.wu f2, x21\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f2\n"
	"  mv x15, x22\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b22:\n"
	"  fcvt.d.wu f7, x22\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b23:\n"
	"  fcvt.d.wu f24, x23\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f24\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b24:\n"
	"  fcvt.d.wu f5, x24\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b25:\n"
	"  fcvt.d.wu f25, x25\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f25\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b26:\n"
	"  fcvt.d.wu f30, x26\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b27:\n"
	"  fcvt.d.wu f11, x27\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f11\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b28:\n"
	"  fcvt.d.wu f19, x28\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f19\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b29:\n"
	"  fcvt.d.wu f8, x29\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f8\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b30:\n"
	"  fcvt.d.wu f23, x30\n"
	"  RVTEST_SIGUPD_F x31, x5, x4, f23\n"
	"  mv x26, x31\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b31:\n"
	"  fcvt.d.wu f10, x31\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f10\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x0:\n"
	"  fcvt.d.wu f12, x11\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f12\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x1:\n"
	"  fcvt.d.wu f3, x13\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f3\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000002) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x2:\n"
	"  fcvt.d.wu f24, x6\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f24\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x8000000000000000:\n"
	"  fcvt.d.wu f30, x31\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f30\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x8000000000000001:\n"
	"  fcvt.d.wu f12, x25\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f12\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x7fffffffffffffff:\n"
	"  fcvt.d.wu f27, x30\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x7ffffffffffffffe:\n"
	"  fcvt.d.wu f15, x16\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f15\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0xffffffffffffffff:\n"
	"  fcvt.d.wu f27, x9\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0xfffffffffffffffe:\n"
	"  fcvt.d.wu f1, x25\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc887763ae86f2) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x5bbc887763ae86f2:\n"
	"  fcvt.d.wu f19, x16\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaaaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0xaaaaaaaaaaaaaaaa:\n"
	"  fcvt.d.wu f7, x12\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f7\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5555555555555555) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x5555555555555555:\n"
	"  fcvt.d.wu f25, x17\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f25\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000ffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0xffffffff:\n"
	"  fcvt.d.wu f28, x31\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f28\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000fffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fcvt.d.wu f19, x13\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000000) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x100000000:\n"
	"  fcvt.d.wu f16, x13\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f16\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000001) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x100000001:\n"
	"  fcvt.d.wu f29, x19\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f29\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000080000000) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x80000000:\n"
	"  fcvt.d.wu f25, x30\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f25\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x000000007fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fcvt.d.wu f13, x8\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b0:\n"
	"  fcvt.d.wu f0, x1\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b1:\n"
	"  fcvt.d.wu f1, x29\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b2:\n"
	"  fcvt.d.wu f2, x12\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b3:\n"
	"  fcvt.d.wu f3, x19\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b4:\n"
	"  fcvt.d.wu f4, x31\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b5:\n"
	"  fcvt.d.wu f5, x27\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b6:\n"
	"  fcvt.d.wu f6, x9\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b7:\n"
	"  fcvt.d.wu f7, x19\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b8:\n"
	"  fcvt.d.wu f8, x21\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b9:\n"
	"  fcvt.d.wu f9, x11\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b10:\n"
	"  fcvt.d.wu f10, x27\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b11:\n"
	"  fcvt.d.wu f11, x31\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b12:\n"
	"  fcvt.d.wu f12, x23\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b13:\n"
	"  fcvt.d.wu f13, x17\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b14:\n"
	"  fcvt.d.wu f14, x13\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b15:\n"
	"  fcvt.d.wu f15, x25\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b16:\n"
	"  fcvt.d.wu f16, x1\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b17:\n"
	"  fcvt.d.wu f17, x20\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b18:\n"
	"  fcvt.d.wu f18, x9\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b19:\n"
	"  fcvt.d.wu f19, x23\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b20:\n"
	"  fcvt.d.wu f20, x7\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b21:\n"
	"  fcvt.d.wu f21, x27\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b22:\n"
	"  fcvt.d.wu f22, x18\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b23:\n"
	"  fcvt.d.wu f23, x16\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b24:\n"
	"  fcvt.d.wu f24, x21\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b25:\n"
	"  fcvt.d.wu f25, x29\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b26:\n"
	"  fcvt.d.wu f26, x8\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b27:\n"
	"  fcvt.d.wu f27, x21\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b28:\n"
	"  fcvt.d.wu f28, x9\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b29:\n"
	"  fcvt.d.wu f29, x24\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b30:\n"
	"  fcvt.d.wu f30, x6\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b31:\n"
	"  fcvt.d.wu f31, x0\n"
	"  RVTEST_SIGUPD_F x26, x5, x4, f31\n"
	"  mv x2, x26\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x26, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x31, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x31, x8, x7, x6\n"
);
