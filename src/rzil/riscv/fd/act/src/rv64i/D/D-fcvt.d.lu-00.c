// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/D/D-fcvt.d.lu-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64ifd_zicsr_zifencei test FLEN=64
// 188 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[94] = {
	0x8eecb827517f70fdULL, 0x361ad0f56e8ace25ULL, 0xdf419d164ca0f890ULL, 0x7fcd4f74dd0f98a4ULL,
	0xedd2f9efc46eec7aULL, 0xb9d58c9136549dd5ULL, 0x46214d317e9fcd2bULL, 0x6432cacccd7eecb3ULL,
	0x735b235ce95ed377ULL, 0x795af79ae7b4d307ULL, 0xdec00dd8737742eeULL, 0xf6f527875f5b35d9ULL,
	0x456c1470c21d1899ULL, 0x66672d93ab84059bULL, 0x9be4e6ad42bc072fULL, 0xb2951cca1301ecd2ULL,
	0x038b92c10902426bULL, 0x5755e494b6e33c8cULL, 0x2744d3b535dcb53dULL, 0xc28a9184563c915fULL,
	0x8e51dffd94da0273ULL, 0x75273363cdeb7c5aULL, 0x3218e2efbeace518ULL, 0xb4c50815a4584726ULL,
	0xc131468958153683ULL, 0xd96d8f24d76dae0dULL, 0x82814641769a9625ULL, 0x930adc6e66fde24bULL,
	0xe26cc3c86c2a7e51ULL, 0x4a2dc6293737dbe3ULL, 0xf1b0b1ba7ca4ed5fULL, 0xf377c7b33e6b6116ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x8000000000000000ULL,
	0x8000000000000001ULL, 0x7fffffffffffffffULL, 0x7ffffffffffffffeULL, 0xffffffffffffffffULL,
	0xfffffffffffffffeULL, 0x5bbc887763ae86f2ULL, 0xaaaaaaaaaaaaaaaaULL, 0x5555555555555555ULL,
	0x00000000ffffffffULL, 0x00000000fffffffeULL, 0x0000000100000000ULL, 0x0000000100000001ULL,
	0x0000000080000000ULL, 0x000000007fffffffULL, 0x45705a5212da6b1eULL, 0x3dc2296cc08a17a5ULL,
	0x56256b5f62dbc773ULL, 0x278f24b29ba2d784ULL, 0x319e3d1befcfafebULL, 0xa61d9a8e57968081ULL,
	0xb942c4fa87b5d2fcULL, 0x9b4dd5703f320933ULL, 0x4f7642e65cad511cULL, 0x0e20b73f8baf97e3ULL,
	0xbd0494ebc81a8bdaULL, 0x95451ca95fe1b173ULL, 0xf0b6234bd8eba780ULL, 0x8b52a38999a8f7eeULL,
	0xe84e990c083434f7ULL, 0x89a0060ad9723702ULL, 0x7d6eadf5b46a67ccULL, 0xc85ec8175b6b5ebaULL,
	0x8ea92b6c93ce76f6ULL, 0xfe93656124f5a3ceULL, 0x5d6ca0014035b912ULL, 0x00998de78d8003c1ULL,
	0xfcacb778d8602a92ULL, 0xf29aed337c261e91ULL, 0x4d5ec5c9be5ef5aeULL, 0xd80486c95171dd2fULL,
	0x50f57618ea520b86ULL, 0xe3a491044e0c5092ULL, 0x37b0441edcb90fd6ULL, 0xab2c7d7b7408f296ULL,
	0xed169ce886721764ULL, 0x7551fbd3950a3a79ULL, 0x97259436e9aa89a8ULL, 0x45f6358479d092a1ULL,
	0x9205957cde7985b8ULL, 0x7a3f959a21381964ULL, 0x637e35b107314ae1ULL, 0x0ece7b5ef2f5f114ULL,
	0xacd7cb89482bde0dULL, 0xeb4829b87195c1c1ULL, 0xe275e897a262cf31ULL, 0x5d78b0d8de567fcdULL,
	0x84e292d7f9408adbULL, 0xf3d0f78c445482ebULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[188] = {
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x43cb0d687ab74567ULL, 0x0000000000000001ULL,
	0x43ebe833a2c9941fULL, 0x0000000000000001ULL, 0x43dff353dd3743e6ULL, 0x0000000000000001ULL,
	0x43edba5f3df88ddeULL, 0x0000000000000001ULL, 0x43e73ab19226ca94ULL, 0x0000000000000001ULL,
	0x43d188534c5fa7f3ULL, 0x0000000000000001ULL, 0x43d90cb2b3335fbbULL, 0x0000000000000001ULL,
	0x43dcd6c8d73a57b5ULL, 0x0000000000000001ULL, 0x43de56bde6b9ed35ULL, 0x0000000000000001ULL,
	0x43ebd801bb0e6ee8ULL, 0x0000000000000001ULL, 0x43eedea4f0ebeb67ULL, 0x0000000000000001ULL,
	0x43d15b051c308746ULL, 0x0000000000000001ULL, 0x43d999cb64eae101ULL, 0x0000000000000001ULL,
	0x43e37c9cd5a85781ULL, 0x0000000000000001ULL, 0x43e652a39942603eULL, 0x0000000000000001ULL,
	0x438c5c9608481213ULL, 0x0000000000000001ULL, 0x43d5d579252db8cfULL, 0x0000000000000001ULL,
	0x43c3a269da9aee5bULL, 0x0000000000000001ULL, 0x43e85152308ac792ULL, 0x0000000000000001ULL,
	0x43e1ca3bffb29b40ULL, 0x0000000000000001ULL, 0x43dd49ccd8f37adfULL, 0x0000000000000001ULL,
	0x43c90c7177df5673ULL, 0x0000000000000001ULL, 0x43e698a102b48b09ULL, 0x0000000000000001ULL,
	0x43e82628d12b02a7ULL, 0x0000000000000001ULL, 0x43eb2db1e49aedb6ULL, 0x0000000000000001ULL,
	0x43e05028c82ed353ULL, 0x0000000000000001ULL, 0x43e2615b8dccdfbcULL, 0x0000000000000001ULL,
	0x43ec4d98790d8550ULL, 0x0000000000000001ULL, 0x43d28b718a4dcdf7ULL, 0x0000000000000001ULL,
	0x43ee3616374f949eULL, 0x0000000000000001ULL, 0x43ee6ef8f667cd6cULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x3ff0000000000000ULL, 0x0000000000000000ULL,
	0x4000000000000000ULL, 0x0000000000000000ULL, 0x43e0000000000000ULL, 0x0000000000000000ULL,
	0x43e0000000000000ULL, 0x0000000000000001ULL, 0x43e0000000000000ULL, 0x0000000000000001ULL,
	0x43e0000000000000ULL, 0x0000000000000001ULL, 0x43f0000000000000ULL, 0x0000000000000001ULL,
	0x43f0000000000000ULL, 0x0000000000000001ULL, 0x43d6ef221dd8eba2ULL, 0x0000000000000001ULL,
	0x43e5555555555555ULL, 0x0000000000000001ULL, 0x43d5555555555555ULL, 0x0000000000000001ULL,
	0x41efffffffe00000ULL, 0x0000000000000000ULL, 0x41efffffffc00000ULL, 0x0000000000000000ULL,
	0x41f0000000000000ULL, 0x0000000000000000ULL, 0x41f0000000100000ULL, 0x0000000000000000ULL,
	0x41e0000000000000ULL, 0x0000000000000000ULL, 0x41dfffffffc00000ULL, 0x0000000000000000ULL,
	0x43d15c169484b69bULL, 0x0000000000000001ULL, 0x43cee114b660450cULL, 0x0000000000000001ULL,
	0x43d5895ad7d8b6f2ULL, 0x0000000000000001ULL, 0x43c3c792594dd16cULL, 0x0000000000000001ULL,
	0x43c8cf1e8df7e7d8ULL, 0x0000000000000001ULL, 0x43e4c3b351caf2d0ULL, 0x0000000000000001ULL,
	0x43e728589f50f6baULL, 0x0000000000000001ULL, 0x43e369baae07e641ULL, 0x0000000000000001ULL,
	0x43d3dd90b9972b54ULL, 0x0000000000000001ULL, 0x43ac416e7f175f30ULL, 0x0000000000000001ULL,
	0x43e7a0929d790351ULL, 0x0000000000000001ULL, 0x43e2a8a3952bfc36ULL, 0x0000000000000001ULL,
	0x43ee16c4697b1d75ULL, 0x0000000000000001ULL, 0x43e16a547133351fULL, 0x0000000000000001ULL,
	0x43ed09d321810687ULL, 0x0000000000000001ULL, 0x43e13400c15b2e47ULL, 0x0000000000000001ULL,
	0x43df5bab7d6d1a9aULL, 0x0000000000000001ULL, 0x43e90bd902eb6d6cULL, 0x0000000000000001ULL,
	0x43e1d5256d9279cfULL, 0x0000000000000001ULL, 0x43efd26cac249eb4ULL, 0x0000000000000001ULL,
	0x43d75b2800500d6eULL, 0x0000000000000001ULL, 0x436331bcf1b00078ULL, 0x0000000000000001ULL,
	0x43ef9596ef1b0c05ULL, 0x0000000000000001ULL, 0x43ee535da66f84c4ULL, 0x0000000000000001ULL,
	0x43d357b1726f97bdULL, 0x0000000000000001ULL, 0x43eb0090d92a2e3cULL, 0x0000000000000001ULL,
	0x43d43d5d863a9483ULL, 0x0000000000000001ULL, 0x43ec74922089c18aULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x43e5658faf6e811eULL, 0x0000000000000001ULL,
	0x43eda2d39d10ce43ULL, 0x0000000000000001ULL, 0x43dd547ef4e5428fULL, 0x0000000000000001ULL,
	0x43e2e4b286dd3551ULL, 0x0000000000000001ULL, 0x43d17d8d611e7424ULL, 0x0000000000000001ULL,
	0x43e240b2af9bcf31ULL, 0x0000000000000001ULL, 0x43de8fe566884e06ULL, 0x0000000000000001ULL,
	0x43d8df8d6c41cc52ULL, 0x0000000000000001ULL, 0x43ad9cf6bde5ebe3ULL, 0x0000000000000001ULL,
	0x43e59af97129057cULL, 0x0000000000000001ULL, 0x43ed6905370e32b8ULL, 0x0000000000000001ULL,
	0x43ec4ebd12f44c59ULL, 0x0000000000000001ULL, 0x43d75e2c3637959fULL, 0x0000000000000001ULL,
	0x43e09c525aff2812ULL, 0x0000000000000001ULL, 0x43ee7a1ef1888a90ULL, 0x0000000000000001ULL,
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
	"D_fcvt_d_lu_cg_cp_rs1_b0:\n"
	"  fcvt.d.lu f29, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_rs1 (Test source rs1 = x1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b1:\n"
	"  fcvt.d.lu f26, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  mv x18, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b2:\n"
	"  fcvt.d.lu f25, x2\n"
	"  RVTEST_SIGUPD_F x18, x5, x4, f25\n"
	"  mv x16, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b3:\n"
	"  fcvt.d.lu f6, x3\n"
	"  RVTEST_SIGUPD_F x18, x5, x4, f6\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b4:\n"
	"  fcvt.d.lu f18, x4\n"
	"  RVTEST_SIGUPD_F x18, x8, x7, f18\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b5:\n"
	"  fcvt.d.lu f6, x5\n"
	"  RVTEST_SIGUPD_F x18, x8, x7, f6\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b6:\n"
	"  fcvt.d.lu f8, x6\n"
	"  RVTEST_SIGUPD_F x18, x8, x7, f8\n"
	"  mv x13, x7\n"
	"  mv x14, x8\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b7:\n"
	"  fcvt.d.lu f24, x7\n"
	"  RVTEST_SIGUPD_F x18, x14, x13, f24\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b8:\n"
	"  fcvt.d.lu f24, x8\n"
	"  RVTEST_SIGUPD_F x18, x14, x13, f24\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b9:\n"
	"  fcvt.d.lu f11, x9\n"
	"  RVTEST_SIGUPD_F x18, x14, x13, f11\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b10:\n"
	"  fcvt.d.lu f28, x10\n"
	"  RVTEST_SIGUPD_F x18, x14, x13, f28\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b11:\n"
	"  fcvt.d.lu f6, x11\n"
	"  RVTEST_SIGUPD_F x18, x14, x13, f6\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b12:\n"
	"  fcvt.d.lu f7, x12\n"
	"  RVTEST_SIGUPD_F x18, x14, x13, f7\n"
	"  mv x4, x13\n"
	"  mv x5, x14\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b13:\n"
	"  fcvt.d.lu f18, x13\n"
	"  RVTEST_SIGUPD_F x18, x5, x4, f18\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b14:\n"
	"  fcvt.d.lu f20, x14\n"
	"  RVTEST_SIGUPD_F x18, x5, x4, f20\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x16, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b15:\n"
	"  fcvt.d.lu f17, x15\n"
	"  RVTEST_SIGUPD_F x18, x5, x4, f17\n"
	"  mv x3, x16\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b16:\n"
	"  fcvt.d.lu f12, x16\n"
	"  RVTEST_SIGUPD_F x18, x5, x4, f12\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b17:\n"
	"  fcvt.d.lu f27, x17\n"
	"  RVTEST_SIGUPD_F x18, x5, x4, f27\n"
	"  mv x2, x18\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b18:\n"
	"  fcvt.d.lu f17, x18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b19:\n"
	"  fcvt.d.lu f17, x19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b20:\n"
	"  fcvt.d.lu f25, x20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b21:\n"
	"  fcvt.d.lu f21, x21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b22:\n"
	"  fcvt.d.lu f11, x22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b23:\n"
	"  fcvt.d.lu f7, x23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b24:\n"
	"  fcvt.d.lu f22, x24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b25:\n"
	"  fcvt.d.lu f11, x25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b26:\n"
	"  fcvt.d.lu f23, x26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b27:\n"
	"  fcvt.d.lu f13, x27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b28:\n"
	"  fcvt.d.lu f26, x28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b29:\n"
	"  fcvt.d.lu f5, x29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b30:\n"
	"  fcvt.d.lu f31, x30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_b31:\n"
	"  fcvt.d.lu f22, x31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x0:\n"
	"  fcvt.d.lu f25, x17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x1:\n"
	"  fcvt.d.lu f26, x22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000002) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x2:\n"
	"  fcvt.d.lu f9, x7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x8000000000000000:\n"
	"  fcvt.d.lu f8, x15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x8000000000000001:\n"
	"  fcvt.d.lu f7, x24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x7fffffffffffffff:\n"
	"  fcvt.d.lu f11, x11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x7ffffffffffffffe:\n"
	"  fcvt.d.lu f20, x21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0xffffffffffffffff:\n"
	"  fcvt.d.lu f29, x14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0xfffffffffffffffe:\n"
	"  fcvt.d.lu f17, x24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc887763ae86f2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x5bbc887763ae86f2:\n"
	"  fcvt.d.lu f13, x17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaaaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0xaaaaaaaaaaaaaaaa:\n"
	"  fcvt.d.lu f13, x25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5555555555555555) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x5555555555555555:\n"
	"  fcvt.d.lu f13, x10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000ffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0xffffffff:\n"
	"  fcvt.d.lu f11, x28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000fffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fcvt.d.lu f23, x10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000000) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x100000000:\n"
	"  fcvt.d.lu f23, x7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000001) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x100000001:\n"
	"  fcvt.d.lu f20, x19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000080000000) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x80000000:\n"
	"  fcvt.d.lu f9, x18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x000000007fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fcvt.d.lu f15, x12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b0:\n"
	"  fcvt.d.lu f0, x12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b1:\n"
	"  fcvt.d.lu f1, x25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b2:\n"
	"  fcvt.d.lu f2, x18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b3:\n"
	"  fcvt.d.lu f3, x18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b4:\n"
	"  fcvt.d.lu f4, x30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b5:\n"
	"  fcvt.d.lu f5, x16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b6:\n"
	"  fcvt.d.lu f6, x10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b7:\n"
	"  fcvt.d.lu f7, x16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b8:\n"
	"  fcvt.d.lu f8, x16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b9:\n"
	"  fcvt.d.lu f9, x30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b10:\n"
	"  fcvt.d.lu f10, x25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b11:\n"
	"  fcvt.d.lu f11, x24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b12:\n"
	"  fcvt.d.lu f12, x11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b13:\n"
	"  fcvt.d.lu f13, x25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b14:\n"
	"  fcvt.d.lu f14, x9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b15:\n"
	"  fcvt.d.lu f15, x18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b16:\n"
	"  fcvt.d.lu f16, x9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b17:\n"
	"  fcvt.d.lu f17, x16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b18:\n"
	"  fcvt.d.lu f18, x10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b19:\n"
	"  fcvt.d.lu f19, x18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b20:\n"
	"  fcvt.d.lu f20, x31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b21:\n"
	"  fcvt.d.lu f21, x17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b22:\n"
	"  fcvt.d.lu f22, x25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b23:\n"
	"  fcvt.d.lu f23, x26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b24:\n"
	"  fcvt.d.lu f24, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b25:\n"
	"  fcvt.d.lu f25, x31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b26:\n"
	"  fcvt.d.lu f26, x7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b27:\n"
	"  fcvt.d.lu f27, x18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b28:\n"
	"  fcvt.d.lu f28, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b29:\n"
	"  fcvt.d.lu f29, x10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b30:\n"
	"  fcvt.d.lu f30, x20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_fd_b31:\n"
	"  fcvt.d.lu f31, x10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"D_fcvt_d_lu_cg_cp_frm_2_bdyn:\n"
	"  fcvt.d.lu f1, x11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_frm_2_brdn:\n"
	"  fcvt.d.lu f18, x22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_frm_2_brmm:\n"
	"  fcvt.d.lu f26, x15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_frm_2_brne:\n"
	"  fcvt.d.lu f10, x18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_frm_2_brtz:\n"
	"  fcvt.d.lu f25, x20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_lu_cg_cp_frm_2_brup:\n"
	"  fcvt.d.lu f14, x1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_csr_fflags_n (fflags = 00001) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b00001\n"
	"D_fcvt_d_lu_cg_cp_csr_fflags_n_b00001:\n"
	"  fcvt.d.lu f17, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"D_fcvt_d_lu_cg_cp_csr_frm_rne:\n"
	"  fcvt.d.lu f21, x12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"D_fcvt_d_lu_cg_cp_csr_frm_rtz:\n"
	"  fcvt.d.lu f6, x15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"D_fcvt_d_lu_cg_cp_csr_frm_rdn:\n"
	"  fcvt.d.lu f22, x9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fcvt_d_lu_cg_cp_csr_frm_rup:\n"
	"  fcvt.d.lu f31, x17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"D_fcvt_d_lu_cg_cp_csr_frm_rmm:\n"
	"  fcvt.d.lu f8, x18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x18, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x18, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x18, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
