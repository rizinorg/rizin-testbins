// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/D/D-fcvt.d.wu-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32ifd_zicsr_zifencei test FLEN=64
// 152 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[76] = {
	0xffffffffdcb57531ULL, 0x0000000062dbe77dULL, 0x000000000795d77dULL, 0xffffffffe711bd4cULL,
	0x000000007c671594ULL, 0xffffffffa703df4fULL, 0x000000001e6256bdULL, 0x000000000f30e1b2ULL,
	0xffffffffa9e42b6bULL, 0x000000007a62661aULL, 0xffffffffde458c6dULL, 0xffffffffc02aa0fbULL,
	0xffffffffca3211a7ULL, 0x0000000058493263ULL, 0x000000005cdaf2ceULL, 0xfffffffff7951045ULL,
	0xffffffffdbaea762ULL, 0x0000000053d492afULL, 0x000000003107a012ULL, 0x00000000152cf09dULL,
	0xffffffffec38747cULL, 0xffffffff91b40739ULL, 0xffffffffa3bf0c5fULL, 0x0000000010e1a0e5ULL,
	0x00000000133dd9deULL, 0x0000000017708ae9ULL, 0x000000007eacfa53ULL, 0x000000005519a7dfULL,
	0xffffffffa6513472ULL, 0x00000000080070c6ULL, 0xffffffffa83e0fecULL, 0x000000002cc5e6cdULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x0000000080000000ULL,
	0x0000000080000001ULL, 0x000000007fffffffULL, 0x000000007ffffffeULL, 0x00000000ffffffffULL,
	0x00000000fffffffeULL, 0x000000005bbc8872ULL, 0x00000000aaaaaaaaULL, 0x0000000055555555ULL,
	0x000000001869c829ULL, 0xffffffffaeded6c0ULL, 0xffffffffc5993553ULL, 0xffffffff906f1832ULL,
	0xffffffff99751f57ULL, 0x0000000066629f72ULL, 0x0000000074435b3eULL, 0x0000000008dacc31ULL,
	0x000000001dd9416fULL, 0x000000003f7abe53ULL, 0x0000000019a06644ULL, 0x0000000006818bceULL,
	0x000000006c6c198bULL, 0xffffffffda694698ULL, 0x000000000d9a59deULL, 0x000000001638649cULL,
	0xffffffffb58eefcbULL, 0xffffffff8d6cfacfULL, 0x0000000005138685ULL, 0x00000000333ad867ULL,
	0xfffffffff3edda47ULL, 0xffffffffe24bfc76ULL, 0xfffffffff1483d63ULL, 0xfffffffff88c5b9fULL,
	0x000000005e9a458cULL, 0x000000007c57e3bfULL, 0x00000000091efafaULL, 0x0000000008e46a83ULL,
	0xffffffff8eb82f15ULL, 0xffffffffae290dfdULL, 0x00000000212692c0ULL, 0xffffffff997172e4ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[152] = {
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x41d8b6f9df400000ULL, 0x0000000000000000ULL,
	0x419e575df4000000ULL, 0x0000000000000000ULL, 0x41ece237a9800000ULL, 0x0000000000000000ULL,
	0x41df19c565000000ULL, 0x0000000000000000ULL, 0x41e4e07be9e00000ULL, 0x0000000000000000ULL,
	0x41be6256bd000000ULL, 0x0000000000000000ULL, 0x41ae61c364000000ULL, 0x0000000000000000ULL,
	0x41e53c856d600000ULL, 0x0000000000000000ULL, 0x41de989986800000ULL, 0x0000000000000000ULL,
	0x41ebc8b18da00000ULL, 0x0000000000000000ULL, 0x41e805541f600000ULL, 0x0000000000000000ULL,
	0x41e9464234e00000ULL, 0x0000000000000000ULL, 0x41d6124c98c00000ULL, 0x0000000000000000ULL,
	0x41d736bcb3800000ULL, 0x0000000000000000ULL, 0x41eef2a208a00000ULL, 0x0000000000000000ULL,
	0x41eb75d4ec400000ULL, 0x0000000000000000ULL, 0x41d4f524abc00000ULL, 0x0000000000000000ULL,
	0x41c883d009000000ULL, 0x0000000000000000ULL, 0x41b52cf09d000000ULL, 0x0000000000000000ULL,
	0x41ed870e8f800000ULL, 0x0000000000000000ULL, 0x41e23680e7200000ULL, 0x0000000000000000ULL,
	0x41e477e18be00000ULL, 0x0000000000000000ULL, 0x41b0e1a0e5000000ULL, 0x0000000000000000ULL,
	0x41b33dd9de000000ULL, 0x0000000000000000ULL, 0x41b7708ae9000000ULL, 0x0000000000000000ULL,
	0x41dfab3e94c00000ULL, 0x0000000000000000ULL, 0x41d54669f7c00000ULL, 0x0000000000000000ULL,
	0x41e4ca268e400000ULL, 0x0000000000000000ULL, 0x41a000e18c000000ULL, 0x0000000000000000ULL,
	0x41e507c1fd800000ULL, 0x0000000000000000ULL, 0x41c662f366800000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x3ff0000000000000ULL, 0x0000000000000000ULL,
	0x4000000000000000ULL, 0x0000000000000000ULL, 0x41e0000000000000ULL, 0x0000000000000000ULL,
	0x41e0000000200000ULL, 0x0000000000000000ULL, 0x41dfffffffc00000ULL, 0x0000000000000000ULL,
	0x41dfffffff800000ULL, 0x0000000000000000ULL, 0x41efffffffe00000ULL, 0x0000000000000000ULL,
	0x41efffffffc00000ULL, 0x0000000000000000ULL, 0x41d6ef221c800000ULL, 0x0000000000000000ULL,
	0x41e5555555400000ULL, 0x0000000000000000ULL, 0x41d5555555400000ULL, 0x0000000000000000ULL,
	0x41b869c829000000ULL, 0x0000000000000000ULL, 0x41e5dbdad8000000ULL, 0x0000000000000000ULL,
	0x41e8b326aa600000ULL, 0x0000000000000000ULL, 0x41e20de306400000ULL, 0x0000000000000000ULL,
	0x41e32ea3eae00000ULL, 0x0000000000000000ULL, 0x41d998a7dc800000ULL, 0x0000000000000000ULL,
	0x41dd10d6cf800000ULL, 0x0000000000000000ULL, 0x41a1b59862000000ULL, 0x0000000000000000ULL,
	0x41bdd9416f000000ULL, 0x0000000000000000ULL, 0x41cfbd5f29800000ULL, 0x0000000000000000ULL,
	0x41b9a06644000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x41db1b0662c00000ULL, 0x0000000000000000ULL, 0x41eb4d28d3000000ULL, 0x0000000000000000ULL,
	0x41ab34b3bc000000ULL, 0x0000000000000000ULL, 0x41b638649c000000ULL, 0x0000000000000000ULL,
	0x41e6b1ddf9600000ULL, 0x0000000000000000ULL, 0x41e1ad9f59e00000ULL, 0x0000000000000000ULL,
	0x41944e1a14000000ULL, 0x0000000000000000ULL, 0x41c99d6c33800000ULL, 0x0000000000000000ULL,
	0x41ee7dbb48e00000ULL, 0x0000000000000000ULL, 0x41ec497f8ec00000ULL, 0x0000000000000000ULL,
	0x41ee2907ac600000ULL, 0x0000000000000000ULL, 0x41ef118b73e00000ULL, 0x0000000000000000ULL,
	0x41d7a69163000000ULL, 0x0000000000000000ULL, 0x41df15f8efc00000ULL, 0x0000000000000000ULL,
	0x41a23df5f4000000ULL, 0x0000000000000000ULL, 0x41a1c8d506000000ULL, 0x0000000000000000ULL,
	0x41e1d705e2a00000ULL, 0x0000000000000000ULL, 0x41e5c521bfa00000ULL, 0x0000000000000000ULL,
	0x41c0934960000000ULL, 0x0000000000000000ULL, 0x41e32e2e5c800000ULL, 0x0000000000000000ULL,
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
	"  mv x16, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b2:\n"
	"  fcvt.d.wu f7, x2\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f7\n"
	"  mv x10, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b3:\n"
	"  fcvt.d.wu f10, x3\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f10\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b4:\n"
	"  fcvt.d.wu f5, x4\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b5:\n"
	"  fcvt.d.wu f13, x5\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f13\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b6:\n"
	"  fcvt.d.wu f15, x6\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f15\n"
	"  mv x13, x7\n"
	"  mv x14, x8\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b7:\n"
	"  fcvt.d.wu f17, x7\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f17\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b8:\n"
	"  fcvt.d.wu f28, x8\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f28\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x10, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b9:\n"
	"  fcvt.d.wu f29, x9\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f29\n"
	"  mv x15, x10\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b10:\n"
	"  fcvt.d.wu f21, x10\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b11:\n"
	"  fcvt.d.wu f2, x11\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f2\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b12:\n"
	"  fcvt.d.wu f10, x12\n"
	"  RVTEST_SIGUPD_F x16, x14, x13, f10\n"
	"  mv x7, x13\n"
	"  mv x8, x14\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b13:\n"
	"  fcvt.d.wu f9, x13\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x15, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b14:\n"
	"  fcvt.d.wu f22, x14\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f22\n"
	"  mv x26, x15\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x26, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b15:\n"
	"  fcvt.d.wu f25, x15\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f25\n"
	"  mv x11, x16\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x26, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b16:\n"
	"  fcvt.d.wu f18, x16\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f18\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x26, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b17:\n"
	"  fcvt.d.wu f6, x17\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f6\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x26, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b18:\n"
	"  fcvt.d.wu f21, x18\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x26, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b19:\n"
	"  fcvt.d.wu f5, x19\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x26, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b20:\n"
	"  fcvt.d.wu f1, x20\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f1\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x26, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b21:\n"
	"  fcvt.d.wu f15, x21\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f15\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x26, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b22:\n"
	"  fcvt.d.wu f7, x22\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x26, x23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b23:\n"
	"  fcvt.d.wu f21, x23\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f21\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x26, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b24:\n"
	"  fcvt.d.wu f1, x24\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f1\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x26, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b25:\n"
	"  fcvt.d.wu f0, x25\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f0\n"
	"  mv x12, x26\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b26:\n"
	"  fcvt.d.wu f25, x26\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f25\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b27:\n"
	"  fcvt.d.wu f25, x27\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f25\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b28:\n"
	"  fcvt.d.wu f9, x28\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f9\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b29:\n"
	"  fcvt.d.wu f7, x29\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b30:\n"
	"  fcvt.d.wu f2, x30\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f2\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_b31:\n"
	"  fcvt.d.wu f24, x31\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f24\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x0:\n"
	"  fcvt.d.wu f12, x13\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f12\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000001) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x1:\n"
	"  fcvt.d.wu f3, x15\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f3\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000002) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x2:\n"
	"  fcvt.d.wu f24, x4\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f24\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x80000000) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x80000000:\n"
	"  fcvt.d.wu f30, x31\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f30\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x80000001) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x80000001:\n"
	"  fcvt.d.wu f12, x26\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f12\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fcvt.d.wu f27, x30\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x7ffffffe:\n"
	"  fcvt.d.wu f15, x17\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f15\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0xffffffff:\n"
	"  fcvt.d.wu f27, x9\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fcvt.d.wu f1, x26\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f1\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc8872) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x5bbc8872:\n"
	"  fcvt.d.wu f19, x17\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0xaaaaaaaa:\n"
	"  fcvt.d.wu f7, x14\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f7\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x55555555) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_rs1_edges_0x55555555:\n"
	"  fcvt.d.wu f25, x18\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f25\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b0:\n"
	"  fcvt.d.wu f0, x1\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b1:\n"
	"  fcvt.d.wu f1, x22\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b2:\n"
	"  fcvt.d.wu f2, x14\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b3:\n"
	"  fcvt.d.wu f3, x13\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b4:\n"
	"  fcvt.d.wu f4, x26\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b5:\n"
	"  fcvt.d.wu f5, x31\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b6:\n"
	"  fcvt.d.wu f6, x16\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b7:\n"
	"  fcvt.d.wu f7, x24\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b8:\n"
	"  fcvt.d.wu f8, x9\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b9:\n"
	"  fcvt.d.wu f9, x19\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b10:\n"
	"  fcvt.d.wu f10, x22\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b11:\n"
	"  fcvt.d.wu f11, x0\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b12:\n"
	"  fcvt.d.wu f12, x25\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b13:\n"
	"  fcvt.d.wu f13, x13\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b14:\n"
	"  fcvt.d.wu f14, x3\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b15:\n"
	"  fcvt.d.wu f15, x31\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b16:\n"
	"  fcvt.d.wu f16, x6\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b17:\n"
	"  fcvt.d.wu f17, x24\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b18:\n"
	"  fcvt.d.wu f18, x17\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b19:\n"
	"  fcvt.d.wu f19, x18\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b20:\n"
	"  fcvt.d.wu f20, x31\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b21:\n"
	"  fcvt.d.wu f21, x1\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b22:\n"
	"  fcvt.d.wu f22, x26\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b23:\n"
	"  fcvt.d.wu f23, x25\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b24:\n"
	"  fcvt.d.wu f24, x20\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b25:\n"
	"  fcvt.d.wu f25, x21\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b26:\n"
	"  fcvt.d.wu f26, x30\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b27:\n"
	"  fcvt.d.wu f27, x25\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b28:\n"
	"  fcvt.d.wu f28, x4\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b29:\n"
	"  fcvt.d.wu f29, x18\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b30:\n"
	"  fcvt.d.wu f30, x21\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x12, x21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_wu_cg_cp_fd_b31:\n"
	"  fcvt.d.wu f31, x21\n"
	"  RVTEST_SIGUPD_F x11, x8, x7, f31\n"
	"  mv x2, x11\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x11, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x16, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x16, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x16, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
