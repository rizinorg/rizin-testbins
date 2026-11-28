// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/F/F-fcvt.s.lu-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64if_zicsr_zifencei test FLEN=32
// 188 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[94] = {
	0xcd54f496cb70a59bULL, 0x38adbfeff927fcb3ULL, 0x16a9664179f50d44ULL, 0x2cc98b03334c27d6ULL,
	0x6ae19637996e08ebULL, 0x27d84690d8608f4eULL, 0x1e2b3a7f8a7ec5c7ULL, 0x9b65688b1624c87fULL,
	0xa884a7bd238e45d2ULL, 0xb5bfd1a64a4a0223ULL, 0x5c806e3290f456ccULL, 0xeca71ab17b237708ULL,
	0x3c504bdd3fe90fafULL, 0xfe5316130d6bb01eULL, 0x987789ea546561c3ULL, 0xcc57dd8bceab62aaULL,
	0xe79400eebc03826aULL, 0xde9a5093be09dd26ULL, 0xa9c7e16d4bbe3d48ULL, 0x7a71b8eb3b885a6dULL,
	0x2b0d1bff3691865cULL, 0x916db10a5ef1902fULL, 0x251a7c8eac4b595fULL, 0xb843d7f0faddb332ULL,
	0x76cbe7e21edd79a1ULL, 0xb457f9b64bb8c03aULL, 0x754e8208305593e2ULL, 0xac335cde8461cf8eULL,
	0x516aedef0770106fULL, 0x502467042e997f04ULL, 0x6c1749982f7a0711ULL, 0xee13018719294765ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x8000000000000000ULL,
	0x8000000000000001ULL, 0x7fffffffffffffffULL, 0x7ffffffffffffffeULL, 0xffffffffffffffffULL,
	0xfffffffffffffffeULL, 0x5bbc887763ae86f2ULL, 0xaaaaaaaaaaaaaaaaULL, 0x5555555555555555ULL,
	0x00000000ffffffffULL, 0x00000000fffffffeULL, 0x0000000100000000ULL, 0x0000000100000001ULL,
	0x0000000080000000ULL, 0x000000007fffffffULL, 0x7d5ae7cda14d54a7ULL, 0x2d022df193ace1bdULL,
	0xb335609150cde089ULL, 0x41e81205c3901246ULL, 0x1d0fbab98440cb21ULL, 0x8c7e7d3d38a52d23ULL,
	0x05c81010715c7469ULL, 0x2c5865d8adfdb92eULL, 0xbc8c983a23f0cb32ULL, 0x192c5a77a9f91aedULL,
	0xc7cf9116dc333456ULL, 0xfd2a757602897ba1ULL, 0x5f86af124761ff1aULL, 0x5299246b5af25f51ULL,
	0x6ae1a8627d421a5bULL, 0xaede5e71b69da10bULL, 0xe577818666261cc5ULL, 0x5a1f5199654a57e0ULL,
	0xa6e2b7bde01cc6b2ULL, 0xeadc936ec5e0ee8dULL, 0x68df01e5572773cdULL, 0x9c7477927e74938cULL,
	0x1efc85c970840bc3ULL, 0xb4db5bcf30a306f9ULL, 0xfbe81da1004e3f63ULL, 0xb5ffc3b2a3bae889ULL,
	0xf0a5024a6e29cdf6ULL, 0xaa5af4873d8d1e0dULL, 0xf7a22386769f1916ULL, 0xb6390960f900a7b8ULL,
	0x3632001c247c84f8ULL, 0xf63b2c1b39272940ULL, 0x7f4b38a2e586b4e7ULL, 0xfc7f16b496afe220ULL,
	0xaa0fc7ee705855bcULL, 0x1cbe8ca13db0b648ULL, 0xa9cb03ab5fa2be71ULL, 0x90e2e8c9b98d3b9cULL,
	0xff3e5a8bd5df8d40ULL, 0x24601be51fbb80d5ULL, 0x3d221871efb6bb09ULL, 0xe384a41d4a34c8fcULL,
	0xf895c4e7013cdcadULL, 0x901083dfc23c7039ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[188] = {
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff5e62b700ULL, 0x0000000000000001ULL,
	0xffffffff5db54b32ULL, 0x0000000000000001ULL, 0xffffffff5e33262cULL, 0x0000000000000001ULL,
	0xffffffff5ed5c32cULL, 0x0000000000000001ULL, 0xffffffff5e1f611aULL, 0x0000000000000001ULL,
	0xffffffff5df159d4ULL, 0x0000000000000001ULL, 0xffffffff5f1b6569ULL, 0x0000000000000001ULL,
	0xffffffff5f2884a8ULL, 0x0000000000000001ULL, 0xffffffff5f35bfd2ULL, 0x0000000000000001ULL,
	0xffffffff5eb900dcULL, 0x0000000000000001ULL, 0xffffffff5f6ca71bULL, 0x0000000000000001ULL,
	0xffffffff5e71412fULL, 0x0000000000000001ULL, 0xffffffff5f7e5316ULL, 0x0000000000000001ULL,
	0xffffffff5f18778aULL, 0x0000000000000001ULL, 0xffffffff5f4c57deULL, 0x0000000000000001ULL,
	0xffffffff5f679401ULL, 0x0000000000000001ULL, 0xffffffff5f5e9a51ULL, 0x0000000000000001ULL,
	0xffffffff5f29c7e1ULL, 0x0000000000000001ULL, 0xffffffff5ef4e372ULL, 0x0000000000000001ULL,
	0xffffffff5e2c3470ULL, 0x0000000000000001ULL, 0xffffffff5f116db1ULL, 0x0000000000000001ULL,
	0xffffffff5e1469f2ULL, 0x0000000000000001ULL, 0xffffffff5f3843d8ULL, 0x0000000000000001ULL,
	0xffffffff5eed97d0ULL, 0x0000000000000001ULL, 0xffffffff5f3457faULL, 0x0000000000000001ULL,
	0xffffffff5eea9d04ULL, 0x0000000000000001ULL, 0xffffffff5f2c335dULL, 0x0000000000000001ULL,
	0xffffffff5ea2d5dcULL, 0x0000000000000001ULL, 0xffffffff5ea048ceULL, 0x0000000000000001ULL,
	0xffffffff5ed82e93ULL, 0x0000000000000001ULL, 0xffffffff5f6e1302ULL, 0x0000000000000001ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffff40000000ULL, 0x0000000000000000ULL, 0xffffffff5f000000ULL, 0x0000000000000000ULL,
	0xffffffff5f000000ULL, 0x0000000000000001ULL, 0xffffffff5f000000ULL, 0x0000000000000001ULL,
	0xffffffff5f000000ULL, 0x0000000000000001ULL, 0xffffffff5f800000ULL, 0x0000000000000001ULL,
	0xffffffff5f800000ULL, 0x0000000000000001ULL, 0xffffffff5eb77911ULL, 0x0000000000000001ULL,
	0xffffffff5f2aaaabULL, 0x0000000000000001ULL, 0xffffffff5eaaaaabULL, 0x0000000000000001ULL,
	0xffffffff4f800000ULL, 0x0000000000000001ULL, 0xffffffff4f800000ULL, 0x0000000000000001ULL,
	0xffffffff4f800000ULL, 0x0000000000000000ULL, 0xffffffff4f800000ULL, 0x0000000000000001ULL,
	0xffffffff4f000000ULL, 0x0000000000000000ULL, 0xffffffff4f000000ULL, 0x0000000000000001ULL,
	0xffffffff5efab5d0ULL, 0x0000000000000001ULL, 0xffffffff5e3408b8ULL, 0x0000000000000001ULL,
	0xffffffff5f333561ULL, 0x0000000000000001ULL, 0xffffffff5e83d024ULL, 0x0000000000000001ULL,
	0xffffffff5de87dd6ULL, 0x0000000000000001ULL, 0xffffffff5f0c7e7dULL, 0x0000000000000001ULL,
	0xffffffff5cb90202ULL, 0x0000000000000001ULL, 0xffffffff5e316197ULL, 0x0000000000000001ULL,
	0xffffffff5f3c8c98ULL, 0x0000000000000001ULL, 0xffffffff5dc962d4ULL, 0x0000000000000001ULL,
	0xffffffff5f47cf91ULL, 0x0000000000000001ULL, 0xffffffff5f7d2a75ULL, 0x0000000000000001ULL,
	0xffffffff5ebf0d5eULL, 0x0000000000000001ULL, 0xffffffff5ea53249ULL, 0x0000000000000001ULL,
	0xffffffff5ed5c351ULL, 0x0000000000000001ULL, 0xffffffff5f2ede5eULL, 0x0000000000000001ULL,
	0xffffffff5f657782ULL, 0x0000000000000001ULL, 0xffffffff5eb43ea3ULL, 0x0000000000000001ULL,
	0xffffffff5f26e2b8ULL, 0x0000000000000001ULL, 0xffffffff5f6adc93ULL, 0x0000000000000001ULL,
	0xffffffff5ed1be04ULL, 0x0000000000000001ULL, 0xffffffff5f1c7478ULL, 0x0000000000000001ULL,
	0xffffffff5df7e42eULL, 0x0000000000000001ULL, 0xffffffff5f34db5cULL, 0x0000000000000001ULL,
	0xffffffff5f7be81eULL, 0x0000000000000001ULL, 0xffffffff5f35ffc4ULL, 0x0000000000000001ULL,
	0xffffffff5f70a502ULL, 0x0000000000000001ULL, 0xffffffff5f2a5af5ULL, 0x0000000000000001ULL,
	0xffffffff5f77a224ULL, 0x0000000000000001ULL, 0xffffffff5f363909ULL, 0x0000000000000001ULL,
	0xffffffff5e58c800ULL, 0x0000000000000001ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffff5efe9671ULL, 0x0000000000000001ULL, 0xffffffff5f7c7f16ULL, 0x0000000000000001ULL,
	0xffffffff5f2a0fc8ULL, 0x0000000000000001ULL, 0xffffffff5de5f465ULL, 0x0000000000000001ULL,
	0xffffffff5f29cb03ULL, 0x0000000000000001ULL, 0xffffffff5f10e2e9ULL, 0x0000000000000001ULL,
	0xffffffff5f7f3e5bULL, 0x0000000000000001ULL, 0xffffffff5e118070ULL, 0x0000000000000001ULL,
	0xffffffff5e748861ULL, 0x0000000000000001ULL, 0xffffffff5f6384a4ULL, 0x0000000000000001ULL,
	0xffffffff5f7895c5ULL, 0x0000000000000001ULL, 0xffffffff5f101084ULL, 0x0000000000000001ULL,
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
	"F_fcvt_s_lu_cg_cp_rs1_b0:\n"
	"  fcvt.s.lu f3, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b1:\n"
	"  fcvt.s.lu f9, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  mv x6, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b2:\n"
	"  fcvt.s.lu f13, x2\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f13\n"
	"  mv x1, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b3:\n"
	"  fcvt.s.lu f22, x3\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f22\n"
	"  mv x13, x4\n"
	"  mv x14, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b4:\n"
	"  fcvt.s.lu f1, x4\n"
	"  RVTEST_SIGUPD_F x6, x14, x13, f1\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b5:\n"
	"  fcvt.s.lu f17, x5\n"
	"  RVTEST_SIGUPD_F x6, x14, x13, f17\n"
	"  mv x11, x6\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b6:\n"
	"  fcvt.s.lu f15, x6\n"
	"  RVTEST_SIGUPD_F x11, x14, x13, f15\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b7:\n"
	"  fcvt.s.lu f19, x7\n"
	"  RVTEST_SIGUPD_F x11, x14, x13, f19\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b8:\n"
	"  fcvt.s.lu f18, x8\n"
	"  RVTEST_SIGUPD_F x11, x14, x13, f18\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b9:\n"
	"  fcvt.s.lu f1, x9\n"
	"  RVTEST_SIGUPD_F x11, x14, x13, f1\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b10:\n"
	"  fcvt.s.lu f7, x10\n"
	"  RVTEST_SIGUPD_F x11, x14, x13, f7\n"
	"  mv x30, x11\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b11:\n"
	"  fcvt.s.lu f21, x11\n"
	"  RVTEST_SIGUPD_F x30, x14, x13, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b12:\n"
	"  fcvt.s.lu f30, x12\n"
	"  RVTEST_SIGUPD_F x30, x14, x13, f30\n"
	"  mv x7, x13\n"
	"  mv x8, x14\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b13:\n"
	"  fcvt.s.lu f18, x13\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f18\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b14:\n"
	"  fcvt.s.lu f9, x14\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b15:\n"
	"  fcvt.s.lu f20, x15\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f20\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b16:\n"
	"  fcvt.s.lu f3, x16\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b17:\n"
	"  fcvt.s.lu f7, x17\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b18:\n"
	"  fcvt.s.lu f20, x18\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f20\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b19:\n"
	"  fcvt.s.lu f24, x19\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f24\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b20:\n"
	"  fcvt.s.lu f6, x20\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f6\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b21:\n"
	"  fcvt.s.lu f26, x21\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f26\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b22:\n"
	"  fcvt.s.lu f22, x22\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f22\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b23:\n"
	"  fcvt.s.lu f9, x23\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b24:\n"
	"  fcvt.s.lu f23, x24\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f23\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b25:\n"
	"  fcvt.s.lu f5, x25\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b26:\n"
	"  fcvt.s.lu f2, x26\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f2\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b27:\n"
	"  fcvt.s.lu f2, x27\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f2\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b28:\n"
	"  fcvt.s.lu f9, x28\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b29:\n"
	"  fcvt.s.lu f26, x29\n"
	"  RVTEST_SIGUPD_F x30, x8, x7, f26\n"
	"  mv x2, x30\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b30:\n"
	"  fcvt.s.lu f19, x30\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f19\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_b31:\n"
	"  fcvt.s.lu f0, x31\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f0\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x0:\n"
	"  fcvt.s.lu f20, x30\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f20\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x1:\n"
	"  fcvt.s.lu f25, x22\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f25\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000000000002) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x2:\n"
	"  fcvt.s.lu f23, x13\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f23\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000000) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x8000000000000000:\n"
	"  fcvt.s.lu f10, x9\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f10\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x8000000000000001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x8000000000000001:\n"
	"  fcvt.s.lu f30, x9\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f30\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x7fffffffffffffff:\n"
	"  fcvt.s.lu f21, x29\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f21\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x7ffffffffffffffe:\n"
	"  fcvt.s.lu f22, x3\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f22\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0xffffffffffffffff:\n"
	"  fcvt.s.lu f14, x31\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f14\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffffffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0xfffffffffffffffe:\n"
	"  fcvt.s.lu f12, x5\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f12\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc887763ae86f2) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x5bbc887763ae86f2:\n"
	"  fcvt.s.lu f13, x16\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f13\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaaaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0xaaaaaaaaaaaaaaaa:\n"
	"  fcvt.s.lu f9, x30\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f9\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5555555555555555) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x5555555555555555:\n"
	"  fcvt.s.lu f29, x21\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f29\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000ffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0xffffffff:\n"
	"  fcvt.s.lu f5, x10\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f5\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000fffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fcvt.s.lu f14, x27\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f14\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000000) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x100000000:\n"
	"  fcvt.s.lu f24, x6\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f24\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000100000001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x100000001:\n"
	"  fcvt.s.lu f16, x16\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f16\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x0000000080000000) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x80000000:\n"
	"  fcvt.s.lu f15, x29\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f15\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x000000007fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fcvt.s.lu f2, x17\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f2\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b0:\n"
	"  fcvt.s.lu f0, x6\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b1:\n"
	"  fcvt.s.lu f1, x13\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b2:\n"
	"  fcvt.s.lu f2, x6\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b3:\n"
	"  fcvt.s.lu f3, x26\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b4:\n"
	"  fcvt.s.lu f4, x29\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b5:\n"
	"  fcvt.s.lu f5, x21\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b6:\n"
	"  fcvt.s.lu f6, x30\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b7:\n"
	"  fcvt.s.lu f7, x18\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b8:\n"
	"  fcvt.s.lu f8, x16\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b9:\n"
	"  fcvt.s.lu f9, x10\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b10:\n"
	"  fcvt.s.lu f10, x9\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b11:\n"
	"  fcvt.s.lu f11, x6\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b12:\n"
	"  fcvt.s.lu f12, x19\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b13:\n"
	"  fcvt.s.lu f13, x18\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b14:\n"
	"  fcvt.s.lu f14, x21\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b15:\n"
	"  fcvt.s.lu f15, x9\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b16:\n"
	"  fcvt.s.lu f16, x10\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b17:\n"
	"  fcvt.s.lu f17, x6\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b18:\n"
	"  fcvt.s.lu f18, x19\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b19:\n"
	"  fcvt.s.lu f19, x14\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b20:\n"
	"  fcvt.s.lu f20, x21\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b21:\n"
	"  fcvt.s.lu f21, x3\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b22:\n"
	"  fcvt.s.lu f22, x5\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b23:\n"
	"  fcvt.s.lu f23, x5\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b24:\n"
	"  fcvt.s.lu f24, x15\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b25:\n"
	"  fcvt.s.lu f25, x14\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b26:\n"
	"  fcvt.s.lu f26, x22\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b27:\n"
	"  fcvt.s.lu f27, x12\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b28:\n"
	"  fcvt.s.lu f28, x17\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b29:\n"
	"  fcvt.s.lu f29, x18\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b30:\n"
	"  fcvt.s.lu f30, x25\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x0\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_fd_b31:\n"
	"  fcvt.s.lu f31, x0\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f31\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_s_lu_cg_cp_frm_2_bdyn:\n"
	"  fcvt.s.lu f2, x10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_frm_2_brdn:\n"
	"  fcvt.s.lu f13, x23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f13\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_frm_2_brmm:\n"
	"  fcvt.s.lu f2, x12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f2\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_frm_2_brne:\n"
	"  fcvt.s.lu f28, x19, rne\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f28\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_frm_2_brtz:\n"
	"  fcvt.s.lu f1, x23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f1\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_s_lu_cg_cp_frm_2_brup:\n"
	"  fcvt.s.lu f1, x14, rup\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f1\n"
	/* Testcase cp_csr_fflags_n (fflags = 00001) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x11\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b00001\n"
	"F_fcvt_s_lu_cg_cp_csr_fflags_n_b00001:\n"
	"  fcvt.s.lu f21, x11\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f21\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_s_lu_cg_cp_csr_frm_rne:\n"
	"  fcvt.s.lu f22, x30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_s_lu_cg_cp_csr_frm_rtz:\n"
	"  fcvt.s.lu f4, x21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_s_lu_cg_cp_csr_frm_rdn:\n"
	"  fcvt.s.lu f31, x28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_s_lu_cg_cp_csr_frm_rup:\n"
	"  fcvt.s.lu f30, x24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_INT x1, x22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_s_lu_cg_cp_csr_frm_rmm:\n"
	"  fcvt.s.lu f28, x22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x8, x7, f28\n"
	"  fsrmi 0x0\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x11, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x2, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x30, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x30, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x6, x14, x13, x7\n"
	"  ACT_FAIL_ROUTINE x6, x5, x4, x7\n"
);
