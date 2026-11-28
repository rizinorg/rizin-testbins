// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/D/D-fsqrt.d-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32ifd_zicsr_zifencei test FLEN=64
// 272 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[136] = {
	0x600c7813c33d6b5cULL, 0x53d72b2aec1e8d1eULL, 0x9f4345189a9a940bULL, 0x8f8f3db47d9f9916ULL,
	0x390cefc9594af389ULL, 0x1b5d90ba4a5df2efULL, 0x51802b4b88d519a2ULL, 0xd725eb1e214a2d16ULL,
	0x4987f5409b21dcd4ULL, 0x5348b475fa4e1d1fULL, 0xcc183914610e6ce3ULL, 0x601a12a58331b3e0ULL,
	0x21b525a770e4e6d0ULL, 0x7cb02468ca4ec1b9ULL, 0xe70ffd03d71ad14bULL, 0xe398d206cf3bc4d8ULL,
	0xf410506afb12b1aaULL, 0x165556afc58e40f8ULL, 0xcd46ef9106532237ULL, 0x2eb640f2e21fac72ULL,
	0xa6cb491b3fd33d68ULL, 0x025003038c105afaULL, 0x76d4f9ee2e1fed5fULL, 0xb331a3c78e8f1ec4ULL,
	0x5bea6095803cc2c3ULL, 0x0f567a17b9172a92ULL, 0xfa2690bbd41fde59ULL, 0x34234dbf25d2b780ULL,
	0xe8b1548e630f52ecULL, 0xc462318e043c427eULL, 0x57a61a3264e67efdULL, 0x4125aded47c5b2d7ULL,
	0x97c0b3cd1f8b2472ULL, 0xa16000128ce08b0eULL, 0xbb05e30cc192ca16ULL, 0x0f624c280304a463ULL,
	0xccdb14c4fb35aea5ULL, 0x300e1624d14a0992ULL, 0x0e1c3a3b578d886bULL, 0xa4c6931c647c4eafULL,
	0x161faef0accc70fcULL, 0x919f8fa65c15558cULL, 0xe19026e11f4aef8fULL, 0x061df957812c47d5ULL,
	0x0e1bd6eb36459e85ULL, 0x351cfd313319a829ULL, 0x6e7f2065df40e223ULL, 0x5e6c722209484e6eULL,
	0xdcaa5e319dbdf726ULL, 0x99d79c0f939f6a3aULL, 0xfb0990c78eef9825ULL, 0x0c2f13ddac94ab31ULL,
	0xfb3805935d7786c7ULL, 0xc6d218f7b8dd0af7ULL, 0x48c6f5a253eb6116ULL, 0x2d5d91e212beab39ULL,
	0x338e294e66962109ULL, 0xab839f68849df479ULL, 0xc53ccf2ac270bc0fULL, 0x84b365a2d4adf781ULL,
	0x7391c3424348b2f8ULL, 0x4ed03c395d639ca0ULL, 0x2bec5872f131076fULL, 0xd1c5406300fab006ULL,
	0x0000000000000000ULL, 0x8000000000000000ULL, 0x3ff0000000000000ULL, 0xbff0000000000000ULL,
	0x4004000000000000ULL, 0xc004000000000000ULL, 0x4340000000000000ULL, 0xc340000000000000ULL,
	0x0010000000000000ULL, 0x8010000000000000ULL, 0x7fefffffffffffffULL, 0xffefffffffffffffULL,
	0x000fffffffffffffULL, 0x800fffffffffffffULL, 0x0008000000000000ULL, 0x8008000000000000ULL,
	0x0000000000000001ULL, 0x8000000000000001ULL, 0x7ff0000000000000ULL, 0xfff0000000000000ULL,
	0x7ff8000000000000ULL, 0x7fffffffffffffffULL, 0xfff8000000000000ULL, 0x7ff0000000000001ULL,
	0x7ff7ffffffffffffULL, 0xfff0000000000001ULL, 0x5a392534a57711adULL, 0xa6e895993737426cULL,
	0x5457b70cf7e55c7dULL, 0x556170f8f73c91ecULL, 0x3b0a4fe431188291ULL, 0x93f88c92de29952dULL,
	0x0b50b39dc45bed03ULL, 0xd0336082b2d90933ULL, 0xfcca3fcf4dc67d25ULL, 0x1d613aa8f15ef78bULL,
	0xe1dae7dfa7a27175ULL, 0x2a9510035c7fa4b4ULL, 0x9cc106395b72e68bULL, 0xe208a5a6480d2980ULL,
	0xf94059aa1c7f0d63ULL, 0x2147526ffb2f6e17ULL, 0xedd639193d2a6690ULL, 0xe09e48519d24e280ULL,
	0x0b09e89936271facULL, 0xe35d63ac6ffbb040ULL, 0x066071a3a8d5cf49ULL, 0x7b393e35dd7780a7ULL,
	0x76d111f53719d695ULL, 0x5b35ed63763c3395ULL, 0xd6b12af17809af98ULL, 0x03d028f701f871e3ULL,
	0x7b37a701ded3393eULL, 0x8f07a44be345a779ULL, 0x9a976c1442cf5788ULL, 0x848dab646a7489c0ULL,
	0xb560bc161895fc4fULL, 0x7736084fe9b6afdeULL, 0xd25099f8ecca3424ULL, 0xcafde2b76447ff60ULL,
	0x37d6f599a44d21d8ULL, 0x877a80ec41162d36ULL, 0xa22e654cbfd0fcf9ULL, 0x0cf84f75b2fb960eULL,
	0xbf23649111949fa1ULL, 0x9ffbaaef066a8cabULL, 0x9b90f9c5fa077386ULL, 0x9af175a7a795e9f5ULL,
	0xdd527700bac2e5dfULL, 0x35b47b46b82a22ebULL, 0xae437a3af7eae105ULL, 0x7934b9f12802ea13ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[272] = {
	0x4ffe2ed4eb7fcf58ULL, 0x0000000000000001ULL, 0x49e340e6989397a1ULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x3c7e6e0801339149ULL, 0x0000000000000001ULL, 0x2da5bfe65c07ac20ULL, 0x0000000000000001ULL,
	0x48b6bf270a9c3955ULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x44bbb045b1b8628fULL, 0x0000000000000001ULL, 0x499c1dea4ad40c6cULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x50046cb4633511f2ULL, 0x0000000000000001ULL,
	0x30d264f66109c824ULL, 0x0000000000000001ULL, 0x5e50122a1597bd6bULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x2b227a3d464fb55fULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x3752de99c0c2461eULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x21200181b3df395fULL, 0x0000000000000001ULL,
	0x5b6251e8638e806fULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x4ded0d8d1c392540ULL, 0x0000000000000001ULL, 0x27a2f6c4607b9724ULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x3a08da9bcff1dd8fULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x4bca9839fe7d60d8ULL, 0x0000000000000001ULL, 0x408a56c623ae31c0ULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x27a8329014289ff9ULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x37ff074bf347ea95ULL, 0x0000000000000001ULL,
	0x27054076b641090fULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x2b0683e375a484e8ULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x2305e63f4adeff20ULL, 0x0000000000000001ULL,
	0x27051af2fabbbb90ULL, 0x0000000000000001ULL, 0x3a85895da9857437ULL, 0x0000000000000001ULL,
	0x573651043bc6bcc9ULL, 0x0000000000000001ULL, 0x4f2e2bae1640c35eULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x260f8911d493e3dfULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x445b1afd5f0667b3ULL, 0x0000000000000001ULL, 0x36a5c05326a43e83ULL, 0x0000000000000001ULL,
	0x39bf112bf78dc707ULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x59c0dbbc44686077ULL, 0x0000000000000001ULL, 0x47601e008da83082ULL, 0x0000000000000001ULL,
	0x35ee1e0c1f2bbaa3ULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x8000000000000000ULL, 0x0000000000000000ULL,
	0x3ff0000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x3ff94c583ada5b53ULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x4196a09e667f3bcdULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x2000000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x5fefffffffffffffULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x1fffffffffffffffULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x1ff6a09e667f3bcdULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x1e60000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff0000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000000ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x4d140edc5668a035ULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x4a237aaf4337c7baULL, 0x0000000000000001ULL, 0x4aa79fe5905b3ef8ULL, 0x0000000000000001ULL,
	0x3d7d045a430ddfa7ULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x25a058d83748fa68ULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x2ea77b001c30de72ULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x35425b8a802a29e2ULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x309b518e4c0cd632ULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x257ccb2d3fe2a01bULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x2326f06c93757992ULL, 0x0000000000000001ULL, 0x5d9418d2f0b68cdbULL, 0x0000000000000001ULL,
	0x5b6086c315170187ULL, 0x0000000000000001ULL, 0x4d92bb0b0fd6612aULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x21e0146e756c28c8ULL, 0x0000000000000001ULL,
	0x5d9374176330563aULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x5b92c6875c0a7616ULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x3be32a97b022abaaULL, 0x0000000000000001ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x2673b8e3dd3bd2ceULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000011ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x3ad21a4526568686ULL, 0x0000000000000001ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x5c9235e1a5a17a52ULL, 0x0000000000000001ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_fs1 (Test source fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b0:\n"
	"  fsqrt.d f10, f0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1 (Test source fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b1:\n"
	"  fsqrt.d f18, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1 (Test source fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b2:\n"
	"  fsqrt.d f6, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1 (Test source fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b3:\n"
	"  fsqrt.d f20, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1 (Test source fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b4:\n"
	"  fsqrt.d f15, f4\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1 (Test source fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b5:\n"
	"  fsqrt.d f30, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1 (Test source fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b6:\n"
	"  fsqrt.d f1, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1 (Test source fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b7:\n"
	"  fsqrt.d f8, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1 (Test source fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b8:\n"
	"  fsqrt.d f15, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1 (Test source fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b9:\n"
	"  fsqrt.d f28, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1 (Test source fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b10:\n"
	"  fsqrt.d f16, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1 (Test source fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b11:\n"
	"  fsqrt.d f24, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1 (Test source fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b12:\n"
	"  fsqrt.d f5, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1 (Test source fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b13:\n"
	"  fsqrt.d f1, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1 (Test source fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b14:\n"
	"  fsqrt.d f21, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1 (Test source fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b15:\n"
	"  fsqrt.d f3, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1 (Test source fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b16:\n"
	"  fsqrt.d f21, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1 (Test source fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b17:\n"
	"  fsqrt.d f27, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1 (Test source fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b18:\n"
	"  fsqrt.d f10, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1 (Test source fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b19:\n"
	"  fsqrt.d f3, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1 (Test source fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b20:\n"
	"  fsqrt.d f6, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1 (Test source fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b21:\n"
	"  fsqrt.d f28, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1 (Test source fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b22:\n"
	"  fsqrt.d f2, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1 (Test source fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b23:\n"
	"  fsqrt.d f24, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1 (Test source fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b24:\n"
	"  fsqrt.d f26, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1 (Test source fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b25:\n"
	"  fsqrt.d f20, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1 (Test source fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b26:\n"
	"  fsqrt.d f21, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1 (Test source fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b27:\n"
	"  fsqrt.d f31, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs1 (Test source fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b28:\n"
	"  fsqrt.d f7, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs1 (Test source fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b29:\n"
	"  fsqrt.d f27, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1 (Test source fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b30:\n"
	"  fsqrt.d f29, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1 (Test source fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_b31:\n"
	"  fsqrt.d f11, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b0:\n"
	"  fsqrt.d f0, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b1:\n"
	"  fsqrt.d f1, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b2:\n"
	"  fsqrt.d f2, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b3:\n"
	"  fsqrt.d f3, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b4:\n"
	"  fsqrt.d f4, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b5:\n"
	"  fsqrt.d f5, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b6:\n"
	"  fsqrt.d f6, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b7:\n"
	"  fsqrt.d f7, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b8:\n"
	"  fsqrt.d f8, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b9:\n"
	"  fsqrt.d f9, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b10:\n"
	"  fsqrt.d f10, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b11:\n"
	"  fsqrt.d f11, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b12:\n"
	"  fsqrt.d f12, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b13:\n"
	"  fsqrt.d f13, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b14:\n"
	"  fsqrt.d f14, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b15:\n"
	"  fsqrt.d f15, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b16:\n"
	"  fsqrt.d f16, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b17:\n"
	"  fsqrt.d f17, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b18:\n"
	"  fsqrt.d f18, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b19:\n"
	"  fsqrt.d f19, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b20:\n"
	"  fsqrt.d f20, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b21:\n"
	"  fsqrt.d f21, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b22:\n"
	"  fsqrt.d f22, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b23:\n"
	"  fsqrt.d f23, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b24:\n"
	"  fsqrt.d f24, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b25:\n"
	"  fsqrt.d f25, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b26:\n"
	"  fsqrt.d f26, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b27:\n"
	"  fsqrt.d f27, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b28:\n"
	"  fsqrt.d f28, f0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b29:\n"
	"  fsqrt.d f29, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b30:\n"
	"  fsqrt.d f30, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fd_b31:\n"
	"  fsqrt.d f31, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x0:\n"
	"  fsqrt.d f18, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x8000000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x8000000000000000:\n"
	"  fsqrt.d f28, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x3ff0000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x3ff0000000000000:\n"
	"  fsqrt.d f30, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xbff0000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0xbff0000000000000:\n"
	"  fsqrt.d f18, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x4004000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x4004000000000000:\n"
	"  fsqrt.d f12, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xc004000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0xc004000000000000:\n"
	"  fsqrt.d f2, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x4340000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x4340000000000000:\n"
	"  fsqrt.d f6, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xc340000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0xc340000000000000:\n"
	"  fsqrt.d f14, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x0010000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x10000000000000:\n"
	"  fsqrt.d f21, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x8010000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x8010000000000000:\n"
	"  fsqrt.d f19, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7fefffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x7fefffffffffffff:\n"
	"  fsqrt.d f30, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xffefffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0xffefffffffffffff:\n"
	"  fsqrt.d f14, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x000fffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0xfffffffffffff:\n"
	"  fsqrt.d f10, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x800fffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x800fffffffffffff:\n"
	"  fsqrt.d f11, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x0008000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x8000000000000:\n"
	"  fsqrt.d f30, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x8008000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x8008000000000000:\n"
	"  fsqrt.d f3, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x1:\n"
	"  fsqrt.d f31, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x8000000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x8000000000000001:\n"
	"  fsqrt.d f26, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7ff0000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x7ff0000000000000:\n"
	"  fsqrt.d f16, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xfff0000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0xfff0000000000000:\n"
	"  fsqrt.d f18, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7ff8000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x7ff8000000000000:\n"
	"  fsqrt.d f30, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7fffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x7fffffffffffffff:\n"
	"  fsqrt.d f12, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xfff8000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0xfff8000000000000:\n"
	"  fsqrt.d f24, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7ff0000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x7ff0000000000001:\n"
	"  fsqrt.d f27, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7ff7ffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x7ff7ffffffffffff:\n"
	"  fsqrt.d f12, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xfff0000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0xfff0000000000001:\n"
	"  fsqrt.d f7, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x5a392534a57711ad) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0x5a392534a57711ad:\n"
	"  fsqrt.d f28, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xa6e895993737426c) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_fs1_edges_D_b0xa6e895993737426c:\n"
	"  fsqrt.d f2, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b0:\n"
	"  fsqrt.d f0, f0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b1:\n"
	"  fsqrt.d f1, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b2:\n"
	"  fsqrt.d f2, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b3:\n"
	"  fsqrt.d f3, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b4:\n"
	"  fsqrt.d f4, f4\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b5:\n"
	"  fsqrt.d f5, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b6:\n"
	"  fsqrt.d f6, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b7:\n"
	"  fsqrt.d f7, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b8:\n"
	"  fsqrt.d f8, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b9:\n"
	"  fsqrt.d f9, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b10:\n"
	"  fsqrt.d f10, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b11:\n"
	"  fsqrt.d f11, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b12:\n"
	"  fsqrt.d f12, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b13:\n"
	"  fsqrt.d f13, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b14:\n"
	"  fsqrt.d f14, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b15:\n"
	"  fsqrt.d f15, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b16:\n"
	"  fsqrt.d f16, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b17:\n"
	"  fsqrt.d f17, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b18:\n"
	"  fsqrt.d f18, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b19:\n"
	"  fsqrt.d f19, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b20:\n"
	"  fsqrt.d f20, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b21:\n"
	"  fsqrt.d f21, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b22:\n"
	"  fsqrt.d f22, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b23:\n"
	"  fsqrt.d f23, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b24:\n"
	"  fsqrt.d f24, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b25:\n"
	"  fsqrt.d f25, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b26:\n"
	"  fsqrt.d f26, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b27:\n"
	"  fsqrt.d f27, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b28:\n"
	"  fsqrt.d f28, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b29:\n"
	"  fsqrt.d f29, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b30:\n"
	"  fsqrt.d f30, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cmp_fd_fs1_b31:\n"
	"  fsqrt.d f31, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fsqrt_d_cg_cp_frm_2_bdyn:\n"
	"  fsqrt.d f31, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_frm_2_brdn:\n"
	"  fsqrt.d f16, f4, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_frm_2_brmm:\n"
	"  fsqrt.d f14, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_frm_2_brne:\n"
	"  fsqrt.d f14, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_frm_2_brtz:\n"
	"  fsqrt.d f13, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fsqrt_d_cg_cp_frm_2_brup:\n"
	"  fsqrt.d f13, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_csr_fflags_vn (fflags = 10001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b10001\n"
	"D_fsqrt_d_cg_cp_csr_fflags_vn_b10001:\n"
	"  fsqrt.d f1, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"D_fsqrt_d_cg_cp_csr_frm_rne:\n"
	"  fsqrt.d f17, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"D_fsqrt_d_cg_cp_csr_frm_rtz:\n"
	"  fsqrt.d f23, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"D_fsqrt_d_cg_cp_csr_frm_rdn:\n"
	"  fsqrt.d f29, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fsqrt_d_cg_cp_csr_frm_rup:\n"
	"  fsqrt.d f9, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"D_fsqrt_d_cg_cp_csr_frm_rmm:\n"
	"  fsqrt.d f25, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
