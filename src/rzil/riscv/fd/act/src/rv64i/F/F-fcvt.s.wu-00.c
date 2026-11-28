// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/F/F-fcvt.s.wu-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64if_zicsr_zifencei test FLEN=32
// 188 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[94] = {
	0x483c4d0534fdd25dULL, 0xb788944e0df88be3ULL, 0xded0c70ba4c7fa06ULL, 0x1ca34ce6786e7c9fULL,
	0x66d367ce7814477cULL, 0xa2c2520c9f5e643eULL, 0x4c6d5f33b6f1147aULL, 0x2418ac8b873c82a0ULL,
	0x26dcc1ba16352f37ULL, 0x2f588cf22953cafaULL, 0xafd034d345cda72fULL, 0x72809ce95dedb61fULL,
	0x46cd2ec61ff970e3ULL, 0xd836d78d835d0bd8ULL, 0x09d297d8632c0b78ULL, 0x5fa3afdb650ce115ULL,
	0x9cd0d217d4f6166eULL, 0x7f3863f415dda941ULL, 0xe15d059e2e8009ebULL, 0x89bf5a16a2b897c2ULL,
	0x5c23b625c293e78eULL, 0x766a56c4e68e2bbaULL, 0x54ede5524fecdd7aULL, 0x8fa9c30800e9ae59ULL,
	0xeae411b331b072adULL, 0x5bb6e35f9b085407ULL, 0xff90070b9b5f0f4fULL, 0x51c47f55720e1c2eULL,
	0x2681845af1a67d73ULL, 0x754179f004d6567aULL, 0xb18e75b66b3f1c1aULL, 0x5063669a3cfdcd78ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x8000000000000000ULL,
	0x8000000000000001ULL, 0x7fffffffffffffffULL, 0x7ffffffffffffffeULL, 0xffffffffffffffffULL,
	0xfffffffffffffffeULL, 0x5bbc887763ae86f2ULL, 0xaaaaaaaaaaaaaaaaULL, 0x5555555555555555ULL,
	0x00000000ffffffffULL, 0x00000000fffffffeULL, 0x0000000100000000ULL, 0x0000000100000001ULL,
	0x0000000080000000ULL, 0x000000007fffffffULL, 0x32ce693b873412ccULL, 0x11fee2c47f86cc72ULL,
	0x7fea788e1b1ecc4fULL, 0x8f055e0619b01fe8ULL, 0x2d804c5ff9f830acULL, 0x14d9d8a12eca82f7ULL,
	0x26cfb77d91e39360ULL, 0xa9e7920b3d44b7d0ULL, 0x8eadbfc496b280f9ULL, 0xa0fe28a773e30d9fULL,
	0xe003e61c30a75c56ULL, 0x5b19e7976788eeefULL, 0x3e99175848e15402ULL, 0x1abb43e3008a0532ULL,
	0x7b8415e2150f7e54ULL, 0xfea5d75da9d348cbULL, 0x2fdc58e871232e54ULL, 0xa3dbf7a64d5ff202ULL,
	0x5fb906407f4eba95ULL, 0x0dcd56528bbd1cefULL, 0x6e6eefcdad7142c9ULL, 0xd14110e41bd69cdbULL,
	0xa6d4bc0bb926a284ULL, 0x4ad42a8619fd2456ULL, 0x5648e28d476926c7ULL, 0x39f29a0c92e3adc4ULL,
	0xf27d74d388965789ULL, 0x759dee0922dca1d9ULL, 0x72e2b71ec278a480ULL, 0xa06ece6b0711de7eULL,
	0xc52aa7d3c22dd7f0ULL, 0x5f8fc533c9841057ULL, 0xb25c1c85afa2db80ULL, 0xefca9578ce01af88ULL,
	0x83755bb7191dc6afULL, 0xff9ffeec0ce11dd6ULL, 0xdd2483b7ed5eb4d6ULL, 0x793e7820d882aa7cULL,
	0x52f5c7cdfddeaa50ULL, 0x97f4b5f848030f91ULL, 0x1443df0871040b2dULL, 0xf9e13a4f16f8db40ULL,
	0xebdaf158a444d6e2ULL, 0x9cc7d8bcc7a2763eULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[188] = {
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff4d5f88beULL, 0x0000000000000001ULL,
	0xffffffff4f24c7faULL, 0x0000000000000001ULL, 0xffffffff4ef0dcf9ULL, 0x0000000000000001ULL,
	0xffffffff4ef0288fULL, 0x0000000000000001ULL, 0xffffffff4f1f5e64ULL, 0x0000000000000001ULL,
	0xffffffff4f36f114ULL, 0x0000000000000001ULL, 0xffffffff4f073c83ULL, 0x0000000000000001ULL,
	0xffffffff4db1a97aULL, 0x0000000000000001ULL, 0xffffffff4e254f2cULL, 0x0000000000000001ULL,
	0xffffffff4e8b9b4eULL, 0x0000000000000001ULL, 0xffffffff4ebbdb6cULL, 0x0000000000000001ULL,
	0xffffffff4dffcb87ULL, 0x0000000000000001ULL, 0xffffffff4f035d0cULL, 0x0000000000000001ULL,
	0xffffffff4ec65817ULL, 0x0000000000000001ULL, 0xffffffff4eca19c2ULL, 0x0000000000000001ULL,
	0xffffffff4f54f616ULL, 0x0000000000000001ULL, 0xffffffff4daeed4aULL, 0x0000000000000001ULL,
	0xffffffff4e3a0028ULL, 0x0000000000000001ULL, 0xffffffff4f22b898ULL, 0x0000000000000001ULL,
	0xffffffff4f4293e8ULL, 0x0000000000000001ULL, 0xffffffff4f668e2cULL, 0x0000000000000001ULL,
	0xffffffff4e9fd9bbULL, 0x0000000000000001ULL, 0xffffffff4b69ae59ULL, 0x0000000000000000ULL,
	0xffffffff4e46c1cbULL, 0x0000000000000001ULL, 0xffffffff4f1b0854ULL, 0x0000000000000001ULL,
	0xffffffff4f1b5f0fULL, 0x0000000000000001ULL, 0xffffffff4ee41c38ULL, 0x0000000000000001ULL,
	0xffffffff4f71a67dULL, 0x0000000000000001ULL, 0xffffffff4c9acacfULL, 0x0000000000000001ULL,
	0xffffffff4ed67e38ULL, 0x0000000000000001ULL, 0xffffffff4e73f736ULL, 0x0000000000000001ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffff40000000ULL, 0x0000000000000000ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffff3f800000ULL, 0x0000000000000000ULL, 0xffffffff4f800000ULL, 0x0000000000000001ULL,
	0xffffffff4f800000ULL, 0x0000000000000001ULL, 0xffffffff4f800000ULL, 0x0000000000000001ULL,
	0xffffffff4f800000ULL, 0x0000000000000001ULL, 0xffffffff4ec75d0eULL, 0x0000000000000001ULL,
	0xffffffff4f2aaaabULL, 0x0000000000000001ULL, 0xffffffff4eaaaaabULL, 0x0000000000000001ULL,
	0xffffffff4f800000ULL, 0x0000000000000001ULL, 0xffffffff4f800000ULL, 0x0000000000000001ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffff4f000000ULL, 0x0000000000000000ULL, 0xffffffff4f000000ULL, 0x0000000000000001ULL,
	0xffffffff4f073413ULL, 0x0000000000000001ULL, 0xffffffff4eff0d99ULL, 0x0000000000000001ULL,
	0xffffffff4dd8f662ULL, 0x0000000000000001ULL, 0xffffffff4dcd80ffULL, 0x0000000000000001ULL,
	0xffffffff4f79f831ULL, 0x0000000000000001ULL, 0xffffffff4e3b2a0cULL, 0x0000000000000001ULL,
	0xffffffff4f11e393ULL, 0x0000000000000001ULL, 0xffffffff4e7512dfULL, 0x0000000000000001ULL,
	0xffffffff4f16b281ULL, 0x0000000000000001ULL, 0xffffffff4ee7c61bULL, 0x0000000000000001ULL,
	0xffffffff4e429d71ULL, 0x0000000000000001ULL, 0xffffffff4ecf11deULL, 0x0000000000000001ULL,
	0xffffffff4e91c2a8ULL, 0x0000000000000001ULL, 0xffffffff4b0a0532ULL, 0x0000000000000000ULL,
	0xffffffff4da87bf3ULL, 0x0000000000000001ULL, 0xffffffff4f29d349ULL, 0x0000000000000001ULL,
	0xffffffff4ee2465dULL, 0x0000000000000001ULL, 0xffffffff4e9abfe4ULL, 0x0000000000000001ULL,
	0xffffffff4efe9d75ULL, 0x0000000000000001ULL, 0xffffffff4f0bbd1dULL, 0x0000000000000001ULL,
	0xffffffff4f2d7143ULL, 0x0000000000000001ULL, 0xffffffff4ddeb4e7ULL, 0x0000000000000001ULL,
	0xffffffff4f3926a3ULL, 0x0000000000000001ULL, 0xffffffff4dcfe923ULL, 0x0000000000000001ULL,
	0xffffffff4e8ed24eULL, 0x0000000000000001ULL, 0xffffffff4f12e3aeULL, 0x0000000000000001ULL,
	0xffffffff4f089658ULL, 0x0000000000000001ULL, 0xffffffff4e0b7287ULL, 0x0000000000000001ULL,
	0xffffffff4f4278a4ULL, 0x0000000000000001ULL, 0xffffffff4ce23bd0ULL, 0x0000000000000001ULL,
	0xffffffff4f422dd8ULL, 0x0000000000000001ULL, 0xffffffff4f498410ULL, 0x0000000000000001ULL,
	0xffffffff4f2fa2dcULL, 0x0000000000000001ULL, 0xffffffff4f4e01afULL, 0x0000000000000001ULL,
	0xffffffff4dc8ee35ULL, 0x0000000000000001ULL, 0xffffffff4d4e11ddULL, 0x0000000000000001ULL,
	0xffffffff4f6d5eb4ULL, 0x0000000000000001ULL, 0xffffffff4f5882abULL, 0x0000000000000001ULL,
	0xffffffff4f7ddeaaULL, 0x0000000000000001ULL, 0xffffffff4e90061fULL, 0x0000000000000001ULL,
	0xffffffff4ee20816ULL, 0x0000000000000001ULL, 0xffffffff4db7c6daULL, 0x0000000000000000ULL,
	0xffffffff4f2444d7ULL, 0x0000000000000001ULL, 0xffffffff4f47a276ULL, 0x0000000000000001ULL,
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
	"F_fcvt_s_wu_cg_cp_rs1_b0:\n"
	"  fcvt.s.wu f25, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_rs1 (Test source rs1 = x1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b1:\n"
	"  fcvt.s.wu f24, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  mv x30, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b2:\n"
	"  fcvt.s.wu f31, x2\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f31\n"
	"  mv x1, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b3:\n"
	"  fcvt.s.wu f7, x3\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f7\n"
	"  mv x13, x4\n"
	"  mv x14, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b4:\n"
	"  fcvt.s.wu f31, x4\n"
	"  RVTEST_SIGUPD_F x30, x14, x13, f31\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b5:\n"
	"  fcvt.s.wu f9, x5\n"
	"  RVTEST_SIGUPD_F x30, x14, x13, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b6:\n"
	"  fcvt.s.wu f8, x6\n"
	"  RVTEST_SIGUPD_F x30, x14, x13, f8\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b7:\n"
	"  fcvt.s.wu f5, x7\n"
	"  RVTEST_SIGUPD_F x30, x14, x13, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b8:\n"
	"  fcvt.s.wu f2, x8\n"
	"  RVTEST_SIGUPD_F x30, x14, x13, f2\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b9:\n"
	"  fcvt.s.wu f16, x9\n"
	"  RVTEST_SIGUPD_F x30, x14, x13, f16\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b10:\n"
	"  fcvt.s.wu f19, x10\n"
	"  RVTEST_SIGUPD_F x30, x14, x13, f19\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b11:\n"
	"  fcvt.s.wu f22, x11\n"
	"  RVTEST_SIGUPD_F x30, x14, x13, f22\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b12:\n"
	"  fcvt.s.wu f6, x12\n"
	"  RVTEST_SIGUPD_F x30, x14, x13, f6\n"
	"  mv x4, x13\n"
	"  mv x5, x14\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b13:\n"
	"  fcvt.s.wu f0, x13\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f0\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b14:\n"
	"  fcvt.s.wu f11, x14\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f11\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b15:\n"
	"  fcvt.s.wu f21, x15\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b16:\n"
	"  fcvt.s.wu f7, x16\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b17:\n"
	"  fcvt.s.wu f9, x17\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b18:\n"
	"  fcvt.s.wu f29, x18\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f29\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b19:\n"
	"  fcvt.s.wu f12, x19\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f12\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b20:\n"
	"  fcvt.s.wu f11, x20\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f11\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b21:\n"
	"  fcvt.s.wu f0, x21\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f0\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b22:\n"
	"  fcvt.s.wu f7, x22\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b23:\n"
	"  fcvt.s.wu f12, x23\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f12\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b24:\n"
	"  fcvt.s.wu f26, x24\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f26\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b25:\n"
	"  fcvt.s.wu f1, x25\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f1\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b26:\n"
	"  fcvt.s.wu f30, x26\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b27:\n"
	"  fcvt.s.wu f20, x27\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f20\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b28:\n"
	"  fcvt.s.wu f5, x28\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b29:\n"
	"  fcvt.s.wu f21, x29\n"
	"  RVTEST_SIGUPD_F x30, x5, x4, f21\n"
	"  mv x27, x30\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b30:\n"
	"  fcvt.s.wu f20, x30\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f20\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_b31:\n"
	"  fcvt.s.wu f1, x31\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x0:\n"
	"  fcvt.s.wu f7, x11\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f7\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x1:\n"
	"  fcvt.s.wu f1, x31\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000002) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x2:\n"
	"  fcvt.s.wu f7, x20\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f7\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x8000000000000000:\n"
	"  fcvt.s.wu f8, x30\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f8\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x8000000000000001:\n"
	"  fcvt.s.wu f1, x17\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x7fffffffffffffff:\n"
	"  fcvt.s.wu f11, x11\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f11\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x7ffffffffffffffe:\n"
	"  fcvt.s.wu f16, x18\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f16\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0xffffffffffffffff:\n"
	"  fcvt.s.wu f11, x9\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f11\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0xfffffffffffffffe:\n"
	"  fcvt.s.wu f25, x19\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f25\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc887763ae86f2) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x5bbc887763ae86f2:\n"
	"  fcvt.s.wu f3, x3\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f3\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaaaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0xaaaaaaaaaaaaaaaa:\n"
	"  fcvt.s.wu f27, x18\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5555555555555555) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x5555555555555555:\n"
	"  fcvt.s.wu f7, x20\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f7\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000ffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0xffffffff:\n"
	"  fcvt.s.wu f5, x23\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f5\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000fffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fcvt.s.wu f22, x2\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f22\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000000) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x100000000:\n"
	"  fcvt.s.wu f22, x8\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f22\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x100000001:\n"
	"  fcvt.s.wu f24, x16\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f24\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000080000000) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x80000000:\n"
	"  fcvt.s.wu f12, x21\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f12\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x000000007fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fcvt.s.wu f24, x18\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b0:\n"
	"  fcvt.s.wu f0, x8\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b1:\n"
	"  fcvt.s.wu f1, x17\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b2:\n"
	"  fcvt.s.wu f2, x17\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b3:\n"
	"  fcvt.s.wu f3, x31\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b4:\n"
	"  fcvt.s.wu f4, x11\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b5:\n"
	"  fcvt.s.wu f5, x23\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b6:\n"
	"  fcvt.s.wu f6, x23\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b7:\n"
	"  fcvt.s.wu f7, x8\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b8:\n"
	"  fcvt.s.wu f8, x31\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b9:\n"
	"  fcvt.s.wu f9, x26\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b10:\n"
	"  fcvt.s.wu f10, x9\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b11:\n"
	"  fcvt.s.wu f11, x19\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b12:\n"
	"  fcvt.s.wu f12, x13\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b13:\n"
	"  fcvt.s.wu f13, x28\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b14:\n"
	"  fcvt.s.wu f14, x29\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b15:\n"
	"  fcvt.s.wu f15, x31\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b16:\n"
	"  fcvt.s.wu f16, x12\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b17:\n"
	"  fcvt.s.wu f17, x25\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b18:\n"
	"  fcvt.s.wu f18, x13\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b19:\n"
	"  fcvt.s.wu f19, x18\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b20:\n"
	"  fcvt.s.wu f20, x3\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b21:\n"
	"  fcvt.s.wu f21, x3\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b22:\n"
	"  fcvt.s.wu f22, x3\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b23:\n"
	"  fcvt.s.wu f23, x21\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b24:\n"
	"  fcvt.s.wu f24, x22\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b25:\n"
	"  fcvt.s.wu f25, x12\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b26:\n"
	"  fcvt.s.wu f26, x20\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b27:\n"
	"  fcvt.s.wu f27, x2\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b28:\n"
	"  fcvt.s.wu f28, x16\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b29:\n"
	"  fcvt.s.wu f29, x16\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b30:\n"
	"  fcvt.s.wu f30, x22\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_fd_b31:\n"
	"  fcvt.s.wu f31, x12\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f31\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_s_wu_cg_cp_frm_2_bdyn:\n"
	"  fcvt.s.wu f26, x6, dyn\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_frm_2_brdn:\n"
	"  fcvt.s.wu f29, x23, rdn\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f29\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_frm_2_brmm:\n"
	"  fcvt.s.wu f18, x29, rmm\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f18\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_frm_2_brne:\n"
	"  fcvt.s.wu f10, x19, rne\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f10\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_frm_2_brtz:\n"
	"  fcvt.s.wu f2, x20, rtz\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f2\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_wu_cg_cp_frm_2_brup:\n"
	"  fcvt.s.wu f2, x8, rup\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f2\n"
	/* Testcase cp_csr_fflags_n (fflags = 00001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b00001\n"
	"F_fcvt_s_wu_cg_cp_csr_fflags_n_b00001:\n"
	"  fcvt.s.wu f20, x19\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f20\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_s_wu_cg_cp_csr_frm_rne:\n"
	"  fcvt.s.wu f5, x22, dyn\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_s_wu_cg_cp_csr_frm_rtz:\n"
	"  fcvt.s.wu f21, x9, dyn\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_s_wu_cg_cp_csr_frm_rdn:\n"
	"  fcvt.s.wu f31, x23, dyn\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_s_wu_cg_cp_csr_frm_rup:\n"
	"  fcvt.s.wu f13, x14, dyn\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_s_wu_cg_cp_csr_frm_rmm:\n"
	"  fcvt.s.wu f22, x3, dyn\n"
	"  RVTEST_SIGUPD_F x27, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	"  mv x2, x27\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x27, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x30, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x30, x5, x4, x6\n"
);
