// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/D/D-fclass.d-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32ifd_zicsr_zifencei test FLEN=64
// 184 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[92] = {
	0x7c18d6bd0f3dc41bULL, 0x126f6c3ecc576d32ULL, 0xc17df65f4d27f431ULL, 0x5144269049c76aa7ULL,
	0xbafeb38e8d4d17bdULL, 0x157854eac98d5d45ULL, 0xdfdf659dcf5b1cf2ULL, 0x163a517765191c62ULL,
	0xcb569e1b6221ff5cULL, 0x671d68d9b9f6bf6fULL, 0xf3282aca729f9743ULL, 0xf8bc57cd5ec3b50cULL,
	0x75989595927be70aULL, 0x0cc709c9194045c0ULL, 0xeaade6a2c95fe82cULL, 0x31e4bfe5f90d5c19ULL,
	0x69d81b32318c5a25ULL, 0x8d21e1034bd5ff24ULL, 0x4377c62f89b7d759ULL, 0x375ff06fbf7bb382ULL,
	0x3a65015ec9f97186ULL, 0x67179d5c8b648cffULL, 0x2e5fce675d57c138ULL, 0xe407e59f31a3f01fULL,
	0x64b2b1340ab5a09bULL, 0x648666f434e084c3ULL, 0xc37e23172ea82f6bULL, 0x76fd19745c676cfaULL,
	0xdb936614467b5c6dULL, 0x1aaa0b27bc26ae4eULL, 0xbe899f7f5f2fd100ULL, 0x179af0f93ba4384cULL,
	0xad217f360ee67e40ULL, 0x7ef5dc63bb913824ULL, 0x02d4020f7d06274aULL, 0x778cbac1afda3f76ULL,
	0xfa734cb018c2759eULL, 0x81ce30974de249c3ULL, 0xe4cd27e79849b337ULL, 0x8a8b4fe292abfa3fULL,
	0x73756c4256c69a33ULL, 0x680141d918d8d8f7ULL, 0x1e6fcb2a86fb4596ULL, 0x504e2c4040df0254ULL,
	0x0ec3af0ea40e517cULL, 0x2216403ede46da2fULL, 0x1371977481a91255ULL, 0xb19792f6538c1e5dULL,
	0x87f5efd4eae15d47ULL, 0x769e7000aabcac81ULL, 0xe44bc271ea703c9aULL, 0x5acdbf2e8c42cdc2ULL,
	0x903dafb2cfa917d2ULL, 0x4a0bbd7b81d46ebdULL, 0x54f3754dce456affULL, 0x92f8e70bd1d9124eULL,
	0x767d4495dcb73afeULL, 0x3ae52814b532e950ULL, 0x0a4784563d4f0b8aULL, 0xea1fb95ffd65da32ULL,
	0x56ba9548647d83e7ULL, 0xccc503273679f504ULL, 0x8471677db9997406ULL, 0x394a904bc9622ceeULL,
	0x0000000000000000ULL, 0x8000000000000000ULL, 0x3ff0000000000000ULL, 0xbff0000000000000ULL,
	0x4004000000000000ULL, 0xc004000000000000ULL, 0x4340000000000000ULL, 0xc340000000000000ULL,
	0x0010000000000000ULL, 0x8010000000000000ULL, 0x7fefffffffffffffULL, 0xffefffffffffffffULL,
	0x000fffffffffffffULL, 0x800fffffffffffffULL, 0x0008000000000000ULL, 0x8008000000000000ULL,
	0x0000000000000001ULL, 0x8000000000000001ULL, 0x7ff0000000000000ULL, 0xfff0000000000000ULL,
	0x7ff8000000000000ULL, 0x7fffffffffffffffULL, 0xfff8000000000000ULL, 0x7ff0000000000001ULL,
	0x7ff7ffffffffffffULL, 0xfff0000000000001ULL, 0x5a392534a57711adULL, 0xa6e895993737426cULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[184] = {
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000000ULL, 0x0000000000000040ULL, 0x0000000000000000ULL,
	0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000008ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
	0x0000000000000020ULL, 0x0000000000000000ULL, 0x0000000000000004ULL, 0x0000000000000000ULL,
	0x0000000000000020ULL, 0x0000000000000000ULL, 0x0000000000000004ULL, 0x0000000000000000ULL,
	0x0000000000000020ULL, 0x0000000000000000ULL, 0x0000000000000004ULL, 0x0000000000000000ULL,
	0x0000000000000080ULL, 0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL,
	0x0000000000000200ULL, 0x0000000000000000ULL, 0x0000000000000200ULL, 0x0000000000000000ULL,
	0x0000000000000200ULL, 0x0000000000000000ULL, 0x0000000000000100ULL, 0x0000000000000000ULL,
	0x0000000000000100ULL, 0x0000000000000000ULL, 0x0000000000000100ULL, 0x0000000000000000ULL,
	0x0000000000000040ULL, 0x0000000000000000ULL, 0x0000000000000002ULL, 0x0000000000000000ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_rd (Test destination rd = x0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b0:\n"
	"  fclass.d x0, f2\n"
	"  RVTEST_SIGUPD x2, x5, x4, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b1:\n"
	"  fclass.d x1, f9\n"
	"  RVTEST_SIGUPD x2, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	"  mv x25, x2\n"
	/* Testcase cp_rd (Test destination rd = x2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b2:\n"
	"  fclass.d x2, f11\n"
	"  RVTEST_SIGUPD x25, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x5, x4\n"
	"  mv x17, x3\n"
	/* Testcase cp_rd (Test destination rd = x3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b3:\n"
	"  fclass.d x3, f16\n"
	"  RVTEST_SIGUPD x25, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x5, x4\n"
	"  mv x13, x4\n"
	"  mv x14, x5\n"
	/* Testcase cp_rd (Test destination rd = x4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b4:\n"
	"  fclass.d x4, f2\n"
	"  RVTEST_SIGUPD x25, x14, x13, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b5:\n"
	"  fclass.d x5, f25\n"
	"  RVTEST_SIGUPD x25, x14, x13, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b6:\n"
	"  fclass.d x6, f0\n"
	"  RVTEST_SIGUPD x25, x14, x13, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b7:\n"
	"  fclass.d x7, f29\n"
	"  RVTEST_SIGUPD x25, x14, x13, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b8:\n"
	"  fclass.d x8, f20\n"
	"  RVTEST_SIGUPD x25, x14, x13, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b9:\n"
	"  fclass.d x9, f14\n"
	"  RVTEST_SIGUPD x25, x14, x13, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b10:\n"
	"  fclass.d x10, f24\n"
	"  RVTEST_SIGUPD x25, x14, x13, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b11:\n"
	"  fclass.d x11, f2\n"
	"  RVTEST_SIGUPD x25, x14, x13, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b12:\n"
	"  fclass.d x12, f9\n"
	"  RVTEST_SIGUPD x25, x14, x13, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x14, x13\n"
	"  mv x7, x13\n"
	"  mv x8, x14\n"
	/* Testcase cp_rd (Test destination rd = x13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b13:\n"
	"  fclass.d x13, f17\n"
	"  RVTEST_SIGUPD x25, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b14:\n"
	"  fclass.d x14, f15\n"
	"  RVTEST_SIGUPD x25, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b15:\n"
	"  fclass.d x15, f21\n"
	"  RVTEST_SIGUPD x25, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x17, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b16:\n"
	"  fclass.d x16, f8\n"
	"  RVTEST_SIGUPD x25, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x8, x7\n"
	"  mv x21, x17\n"
	/* Testcase cp_rd (Test destination rd = x17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x21, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b17:\n"
	"  fclass.d x17, f9\n"
	"  RVTEST_SIGUPD x25, x8, x7, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x21, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b18:\n"
	"  fclass.d x18, f27\n"
	"  RVTEST_SIGUPD x25, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x21, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b19:\n"
	"  fclass.d x19, f0\n"
	"  RVTEST_SIGUPD x25, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x21, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b20:\n"
	"  fclass.d x20, f27\n"
	"  RVTEST_SIGUPD x25, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x8, x7\n"
	"  mv x12, x21\n"
	/* Testcase cp_rd (Test destination rd = x21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b21:\n"
	"  fclass.d x21, f19\n"
	"  RVTEST_SIGUPD x25, x8, x7, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b22:\n"
	"  fclass.d x22, f6\n"
	"  RVTEST_SIGUPD x25, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b23:\n"
	"  fclass.d x23, f3\n"
	"  RVTEST_SIGUPD x25, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b24:\n"
	"  fclass.d x24, f6\n"
	"  RVTEST_SIGUPD x25, x8, x7, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x25, x8, x7\n"
	"  mv x11, x25\n"
	/* Testcase cp_rd (Test destination rd = x25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b25:\n"
	"  fclass.d x25, f19\n"
	"  RVTEST_SIGUPD x11, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b26:\n"
	"  fclass.d x26, f5\n"
	"  RVTEST_SIGUPD x11, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b27:\n"
	"  fclass.d x27, f22\n"
	"  RVTEST_SIGUPD x11, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b28:\n"
	"  fclass.d x28, f1\n"
	"  RVTEST_SIGUPD x11, x8, x7, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b29:\n"
	"  fclass.d x29, f16\n"
	"  RVTEST_SIGUPD x11, x8, x7, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b30:\n"
	"  fclass.d x30, f29\n"
	"  RVTEST_SIGUPD x11, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_rd_b31:\n"
	"  fclass.d x31, f29\n"
	"  RVTEST_SIGUPD x11, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b0:\n"
	"  fclass.d x4, f0\n"
	"  RVTEST_SIGUPD x11, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b1:\n"
	"  fclass.d x30, f1\n"
	"  RVTEST_SIGUPD x11, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b2:\n"
	"  fclass.d x17, f2\n"
	"  RVTEST_SIGUPD x11, x8, x7, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b3:\n"
	"  fclass.d x16, f3\n"
	"  RVTEST_SIGUPD x11, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b4:\n"
	"  fclass.d x18, f4\n"
	"  RVTEST_SIGUPD x11, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b5:\n"
	"  fclass.d x10, f5\n"
	"  RVTEST_SIGUPD x11, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b6:\n"
	"  fclass.d x18, f6\n"
	"  RVTEST_SIGUPD x11, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b7:\n"
	"  fclass.d x31, f7\n"
	"  RVTEST_SIGUPD x11, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b8:\n"
	"  fclass.d x14, f8\n"
	"  RVTEST_SIGUPD x11, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b9:\n"
	"  fclass.d x23, f9\n"
	"  RVTEST_SIGUPD x11, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b10:\n"
	"  fclass.d x20, f10\n"
	"  RVTEST_SIGUPD x11, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b11:\n"
	"  fclass.d x22, f11\n"
	"  RVTEST_SIGUPD x11, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b12:\n"
	"  fclass.d x26, f12\n"
	"  RVTEST_SIGUPD x11, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b13:\n"
	"  fclass.d x20, f13\n"
	"  RVTEST_SIGUPD x11, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b14:\n"
	"  fclass.d x0, f14\n"
	"  RVTEST_SIGUPD x11, x8, x7, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b15:\n"
	"  fclass.d x15, f15\n"
	"  RVTEST_SIGUPD x11, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b16:\n"
	"  fclass.d x3, f16\n"
	"  RVTEST_SIGUPD x11, x8, x7, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b17:\n"
	"  fclass.d x16, f17\n"
	"  RVTEST_SIGUPD x11, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b18:\n"
	"  fclass.d x22, f18\n"
	"  RVTEST_SIGUPD x11, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b19:\n"
	"  fclass.d x16, f19\n"
	"  RVTEST_SIGUPD x11, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b20:\n"
	"  fclass.d x16, f20\n"
	"  RVTEST_SIGUPD x11, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b21:\n"
	"  fclass.d x22, f21\n"
	"  RVTEST_SIGUPD x11, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b22:\n"
	"  fclass.d x6, f22\n"
	"  RVTEST_SIGUPD x11, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b23:\n"
	"  fclass.d x10, f23\n"
	"  RVTEST_SIGUPD x11, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b24:\n"
	"  fclass.d x22, f24\n"
	"  RVTEST_SIGUPD x11, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b25:\n"
	"  fclass.d x27, f25\n"
	"  RVTEST_SIGUPD x11, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b26:\n"
	"  fclass.d x19, f26\n"
	"  RVTEST_SIGUPD x11, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b27:\n"
	"  fclass.d x23, f27\n"
	"  RVTEST_SIGUPD x11, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b28:\n"
	"  fclass.d x14, f28\n"
	"  RVTEST_SIGUPD x11, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b29:\n"
	"  fclass.d x16, f29\n"
	"  RVTEST_SIGUPD x11, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b30:\n"
	"  fclass.d x23, f30\n"
	"  RVTEST_SIGUPD x11, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_b31:\n"
	"  fclass.d x3, f31\n"
	"  RVTEST_SIGUPD x11, x8, x7, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x0:\n"
	"  fclass.d x4, f20\n"
	"  RVTEST_SIGUPD x11, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x8000000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x8000000000000000:\n"
	"  fclass.d x10, f10\n"
	"  RVTEST_SIGUPD x11, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x3ff0000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x3ff0000000000000:\n"
	"  fclass.d x9, f2\n"
	"  RVTEST_SIGUPD x11, x8, x7, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xbff0000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0xbff0000000000000:\n"
	"  fclass.d x30, f22\n"
	"  RVTEST_SIGUPD x11, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x4004000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x4004000000000000:\n"
	"  fclass.d x19, f31\n"
	"  RVTEST_SIGUPD x11, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xc004000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0xc004000000000000:\n"
	"  fclass.d x9, f26\n"
	"  RVTEST_SIGUPD x11, x8, x7, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x4340000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x4340000000000000:\n"
	"  fclass.d x9, f23\n"
	"  RVTEST_SIGUPD x11, x8, x7, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xc340000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0xc340000000000000:\n"
	"  fclass.d x25, f1\n"
	"  RVTEST_SIGUPD x11, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x0010000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x10000000000000:\n"
	"  fclass.d x9, f29\n"
	"  RVTEST_SIGUPD x11, x8, x7, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x8010000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x8010000000000000:\n"
	"  fclass.d x1, f24\n"
	"  RVTEST_SIGUPD x11, x8, x7, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7fefffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x7fefffffffffffff:\n"
	"  fclass.d x26, f4\n"
	"  RVTEST_SIGUPD x11, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xffefffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0xffefffffffffffff:\n"
	"  fclass.d x6, f12\n"
	"  RVTEST_SIGUPD x11, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x000fffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0xfffffffffffff:\n"
	"  fclass.d x15, f13\n"
	"  RVTEST_SIGUPD x11, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x800fffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x800fffffffffffff:\n"
	"  fclass.d x27, f24\n"
	"  RVTEST_SIGUPD x11, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x0008000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x8000000000000:\n"
	"  fclass.d x25, f2\n"
	"  RVTEST_SIGUPD x11, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x8008000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x8008000000000000:\n"
	"  fclass.d x3, f9\n"
	"  RVTEST_SIGUPD x11, x8, x7, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x1:\n"
	"  fclass.d x30, f5\n"
	"  RVTEST_SIGUPD x11, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x8000000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x8000000000000001:\n"
	"  fclass.d x31, f1\n"
	"  RVTEST_SIGUPD x11, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7ff0000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x7ff0000000000000:\n"
	"  fclass.d x14, f2\n"
	"  RVTEST_SIGUPD x11, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xfff0000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0xfff0000000000000:\n"
	"  fclass.d x22, f31\n"
	"  RVTEST_SIGUPD x11, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7ff8000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x7ff8000000000000:\n"
	"  fclass.d x6, f6\n"
	"  RVTEST_SIGUPD x11, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7fffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x7fffffffffffffff:\n"
	"  fclass.d x22, f25\n"
	"  RVTEST_SIGUPD x11, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xfff8000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0xfff8000000000000:\n"
	"  fclass.d x26, f1\n"
	"  RVTEST_SIGUPD x11, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7ff0000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x7ff0000000000001:\n"
	"  fclass.d x19, f17\n"
	"  RVTEST_SIGUPD x11, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7ff7ffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x7ff7ffffffffffff:\n"
	"  fclass.d x23, f21\n"
	"  RVTEST_SIGUPD x11, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xfff0000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0xfff0000000000001:\n"
	"  fclass.d x23, f31\n"
	"  RVTEST_SIGUPD x11, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x5a392534a57711ad) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0x5a392534a57711ad:\n"
	"  fclass.d x10, f23\n"
	"  RVTEST_SIGUPD x11, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xa6e895993737426c) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x12, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fclass_d_cg_cp_fs1_edges_D_b0xa6e895993737426c:\n"
	"  fclass.d x20, f29\n"
	"  RVTEST_SIGUPD x11, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x8, x7\n"
	"  mv x2, x11\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x11, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x25, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x25, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x25, x8, x7, x6\n"
);
