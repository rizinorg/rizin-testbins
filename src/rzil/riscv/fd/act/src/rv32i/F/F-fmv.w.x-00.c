// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/F/F-fmv.w.x-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32if_zicsr_zifencei test FLEN=32
// 152 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 4\n");

__attribute__((used, aligned(16))) unsigned int act_testdata[76] = {
	0x6a1d5c1dU, 0x1ed4c92bU, 0xe9ab8cafU, 0xb5198a11U, 0x37c00fe9U, 0x8fab89aaU,
	0x9dff6642U, 0xf8aeb315U, 0xe8a291daU, 0xd71018adU, 0x1935db79U, 0xa4cfa49eU,
	0xcf8d3d55U, 0xfcad388aU, 0xdaf35f09U, 0x2cdfaa23U, 0xc30adc77U, 0x2cca7569U,
	0x67abf586U, 0xacee12c8U, 0xbefccb15U, 0xeb86579bU, 0xb8bcdc8fU, 0x4c00a922U,
	0x30de7329U, 0x7b222d84U, 0xec282131U, 0xb488f13dU, 0x368dd955U, 0xc199fcaeU,
	0x397f8443U, 0xcb632f4dU, 0x00000000U, 0x00000001U, 0x00000002U, 0x80000000U,
	0x80000001U, 0x7fffffffU, 0x7ffffffeU, 0xffffffffU, 0xfffffffeU, 0x5bbc8872U,
	0xaaaaaaaaU, 0x55555555U, 0x83a2d9bdU, 0x15b64cf6U, 0x7a394912U, 0x5775c91cU,
	0x82f1065cU, 0x45325dc6U, 0xdf4dc8c4U, 0xbef33e10U, 0x22f6102fU, 0xffe2a628U,
	0x8ad8f51bU, 0xfb0da8b9U, 0xcaf877b5U, 0xe709cc1fU, 0x17fc28fbU, 0x1bd7cdc6U,
	0x2eccf763U, 0x99f0d2a0U, 0xbd70bb40U, 0x2197385fU, 0xe02a7b73U, 0xdb2d7987U,
	0x90f1dd87U, 0x5782cc07U, 0xe383d51cU, 0x88b264e4U, 0x8b90bb6aU, 0x923e50d6U,
	0x0a05f67eU, 0x3516dcd5U, 0x0168f756U, 0x67bc3daaU,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[152] = {
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff1ed4c92bULL, 0x0000000000000000ULL,
	0xffffffffe9ab8cafULL, 0x0000000000000000ULL, 0xffffffffb5198a11ULL, 0x0000000000000000ULL,
	0xffffffff37c00fe9ULL, 0x0000000000000000ULL, 0xffffffff8fab89aaULL, 0x0000000000000000ULL,
	0xffffffff9dff6642ULL, 0x0000000000000000ULL, 0xfffffffff8aeb315ULL, 0x0000000000000000ULL,
	0xffffffffe8a291daULL, 0x0000000000000000ULL, 0xffffffffd71018adULL, 0x0000000000000000ULL,
	0xffffffff1935db79ULL, 0x0000000000000000ULL, 0xffffffffa4cfa49eULL, 0x0000000000000000ULL,
	0xffffffffcf8d3d55ULL, 0x0000000000000000ULL, 0xfffffffffcad388aULL, 0x0000000000000000ULL,
	0xffffffffdaf35f09ULL, 0x0000000000000000ULL, 0xffffffff2cdfaa23ULL, 0x0000000000000000ULL,
	0xffffffffc30adc77ULL, 0x0000000000000000ULL, 0xffffffff2cca7569ULL, 0x0000000000000000ULL,
	0xffffffff67abf586ULL, 0x0000000000000000ULL, 0xffffffffacee12c8ULL, 0x0000000000000000ULL,
	0xffffffffbefccb15ULL, 0x0000000000000000ULL, 0xffffffffeb86579bULL, 0x0000000000000000ULL,
	0xffffffffb8bcdc8fULL, 0x0000000000000000ULL, 0xffffffff4c00a922ULL, 0x0000000000000000ULL,
	0xffffffff30de7329ULL, 0x0000000000000000ULL, 0xffffffff7b222d84ULL, 0x0000000000000000ULL,
	0xffffffffec282131ULL, 0x0000000000000000ULL, 0xffffffffb488f13dULL, 0x0000000000000000ULL,
	0xffffffff368dd955ULL, 0x0000000000000000ULL, 0xffffffffc199fcaeULL, 0x0000000000000000ULL,
	0xffffffff397f8443ULL, 0x0000000000000000ULL, 0xffffffffcb632f4dULL, 0x0000000000000000ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff00000001ULL, 0x0000000000000000ULL,
	0xffffffff00000002ULL, 0x0000000000000000ULL, 0xffffffff80000000ULL, 0x0000000000000000ULL,
	0xffffffff80000001ULL, 0x0000000000000000ULL, 0xffffffff7fffffffULL, 0x0000000000000000ULL,
	0xffffffff7ffffffeULL, 0x0000000000000000ULL, 0xffffffffffffffffULL, 0x0000000000000000ULL,
	0xfffffffffffffffeULL, 0x0000000000000000ULL, 0xffffffff5bbc8872ULL, 0x0000000000000000ULL,
	0xffffffffaaaaaaaaULL, 0x0000000000000000ULL, 0xffffffff55555555ULL, 0x0000000000000000ULL,
	0xffffffff83a2d9bdULL, 0x0000000000000000ULL, 0xffffffff15b64cf6ULL, 0x0000000000000000ULL,
	0xffffffff7a394912ULL, 0x0000000000000000ULL, 0xffffffff5775c91cULL, 0x0000000000000000ULL,
	0xffffffff82f1065cULL, 0x0000000000000000ULL, 0xffffffff45325dc6ULL, 0x0000000000000000ULL,
	0xffffffffdf4dc8c4ULL, 0x0000000000000000ULL, 0xffffffffbef33e10ULL, 0x0000000000000000ULL,
	0xffffffff22f6102fULL, 0x0000000000000000ULL, 0xffffffffffe2a628ULL, 0x0000000000000000ULL,
	0xffffffff8ad8f51bULL, 0x0000000000000000ULL, 0xfffffffffb0da8b9ULL, 0x0000000000000000ULL,
	0xffffffffcaf877b5ULL, 0x0000000000000000ULL, 0xffffffffe709cc1fULL, 0x0000000000000000ULL,
	0xffffffff17fc28fbULL, 0x0000000000000000ULL, 0xffffffff1bd7cdc6ULL, 0x0000000000000000ULL,
	0xffffffff2eccf763ULL, 0x0000000000000000ULL, 0xffffffff99f0d2a0ULL, 0x0000000000000000ULL,
	0xffffffffbd70bb40ULL, 0x0000000000000000ULL, 0xffffffff2197385fULL, 0x0000000000000000ULL,
	0xffffffffe02a7b73ULL, 0x0000000000000000ULL, 0xffffffffdb2d7987ULL, 0x0000000000000000ULL,
	0xffffffff90f1dd87ULL, 0x0000000000000000ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffffe383d51cULL, 0x0000000000000000ULL, 0xffffffff88b264e4ULL, 0x0000000000000000ULL,
	0xffffffff8b90bb6aULL, 0x0000000000000000ULL, 0xffffffff923e50d6ULL, 0x0000000000000000ULL,
	0xffffffff0a05f67eULL, 0x0000000000000000ULL, 0xffffffff3516dcd5ULL, 0x0000000000000000ULL,
	0xffffffff0168f756ULL, 0x0000000000000000ULL, 0xffffffff67bc3daaULL, 0x0000000000000000ULL,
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
	"F_fmv_w_x_cg_cp_rs1_b0:\n"
	"  fmv.w.x f6, x0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_rs1 (Test source rs1 = x1) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x1\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b1:\n"
	"  fmv.w.x f6, x1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  mv x16, x2\n"
	/* Testcase cp_rs1 (Test source rs1 = x2) */
	"  RVTEST_TESTDATA_LOAD_INT x3, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b2:\n"
	"  fmv.w.x f23, x2\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f23\n"
	"  mv x30, x3\n"
	/* Testcase cp_rs1 (Test source rs1 = x3) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b3:\n"
	"  fmv.w.x f16, x3\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f16\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rs1 (Test source rs1 = x4) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x4\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b4:\n"
	"  fmv.w.x f24, x4\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f24\n"
	/* Testcase cp_rs1 (Test source rs1 = x5) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x5\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b5:\n"
	"  fmv.w.x f13, x5\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f13\n"
	/* Testcase cp_rs1 (Test source rs1 = x6) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x6\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b6:\n"
	"  fmv.w.x f7, x6\n"
	"  RVTEST_SIGUPD_F x16, x8, x7, f7\n"
	"  mv x4, x7\n"
	"  mv x5, x8\n"
	/* Testcase cp_rs1 (Test source rs1 = x7) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x7\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b7:\n"
	"  fmv.w.x f3, x7\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x8) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b8:\n"
	"  fmv.w.x f23, x8\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f23\n"
	/* Testcase cp_rs1 (Test source rs1 = x9) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x9\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b9:\n"
	"  fmv.w.x f0, x9\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f0\n"
	/* Testcase cp_rs1 (Test source rs1 = x10) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b10:\n"
	"  fmv.w.x f14, x10\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x11) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b11:\n"
	"  fmv.w.x f14, x11\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x12) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b12:\n"
	"  fmv.w.x f15, x12\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f15\n"
	/* Testcase cp_rs1 (Test source rs1 = x13) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x13\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b13:\n"
	"  fmv.w.x f1, x13\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f1\n"
	/* Testcase cp_rs1 (Test source rs1 = x14) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b14:\n"
	"  fmv.w.x f6, x14\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f6\n"
	/* Testcase cp_rs1 (Test source rs1 = x15) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b15:\n"
	"  fmv.w.x f24, x15\n"
	"  RVTEST_SIGUPD_F x16, x5, x4, f24\n"
	"  mv x28, x16\n"
	/* Testcase cp_rs1 (Test source rs1 = x16) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b16:\n"
	"  fmv.w.x f5, x16\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f5\n"
	/* Testcase cp_rs1 (Test source rs1 = x17) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b17:\n"
	"  fmv.w.x f18, x17\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f18\n"
	/* Testcase cp_rs1 (Test source rs1 = x18) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b18:\n"
	"  fmv.w.x f14, x18\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x19) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b19:\n"
	"  fmv.w.x f1, x19\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f1\n"
	/* Testcase cp_rs1 (Test source rs1 = x20) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x20\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b20:\n"
	"  fmv.w.x f30, x20\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f30\n"
	/* Testcase cp_rs1 (Test source rs1 = x21) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b21:\n"
	"  fmv.w.x f25, x21\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f25\n"
	/* Testcase cp_rs1 (Test source rs1 = x22) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x22\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b22:\n"
	"  fmv.w.x f7, x22\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f7\n"
	/* Testcase cp_rs1 (Test source rs1 = x23) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b23:\n"
	"  fmv.w.x f27, x23\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f27\n"
	/* Testcase cp_rs1 (Test source rs1 = x24) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b24:\n"
	"  fmv.w.x f3, x24\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f3\n"
	/* Testcase cp_rs1 (Test source rs1 = x25) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b25:\n"
	"  fmv.w.x f24, x25\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f24\n"
	/* Testcase cp_rs1 (Test source rs1 = x26) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b26:\n"
	"  fmv.w.x f14, x26\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f14\n"
	/* Testcase cp_rs1 (Test source rs1 = x27) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b27:\n"
	"  fmv.w.x f25, x27\n"
	"  RVTEST_SIGUPD_F x28, x5, x4, f25\n"
	"  mv x29, x28\n"
	/* Testcase cp_rs1 (Test source rs1 = x28) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b28:\n"
	"  fmv.w.x f30, x28\n"
	"  RVTEST_SIGUPD_F x29, x5, x4, f30\n"
	"  mv x6, x29\n"
	/* Testcase cp_rs1 (Test source rs1 = x29) */
	"  RVTEST_TESTDATA_LOAD_INT x30, x29\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b29:\n"
	"  fmv.w.x f7, x29\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f7\n"
	"  mv x9, x30\n"
	/* Testcase cp_rs1 (Test source rs1 = x30) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b30:\n"
	"  fmv.w.x f12, x30\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f12\n"
	/* Testcase cp_rs1 (Test source rs1 = x31) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x31\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_b31:\n"
	"  fmv.w.x f19, x31\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000000) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x0:\n"
	"  fmv.w.x f6, x14\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f6\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000001) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x14\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x1:\n"
	"  fmv.w.x f5, x14\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f5\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x00000002) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x2:\n"
	"  fmv.w.x f24, x30\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f24\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x80000000) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x21\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x80000000:\n"
	"  fmv.w.x f24, x21\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f24\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x80000001) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x80000001:\n"
	"  fmv.w.x f26, x8\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f26\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7fffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x7fffffff:\n"
	"  fmv.w.x f21, x30\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f21\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x7ffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x1\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x7ffffffe:\n"
	"  fmv.w.x f19, x1\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f19\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xffffffff) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x3\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0xffffffff:\n"
	"  fmv.w.x f6, x3\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f6\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xfffffffe) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0xfffffffe:\n"
	"  fmv.w.x f24, x17\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f24\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x5bbc8872) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x24\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x5bbc8872:\n"
	"  fmv.w.x f27, x24\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f27\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0xaaaaaaaa) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0xaaaaaaaa:\n"
	"  fmv.w.x f18, x16\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f18\n"
	/* Testcase cp_rs1_edges (Test source rs1 value = 0x55555555) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x8\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_rs1_edges_0x55555555:\n"
	"  fmv.w.x f2, x8\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b0:\n"
	"  fmv.w.x f0, x26\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x23\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b1:\n"
	"  fmv.w.x f1, x23\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b2:\n"
	"  fmv.w.x f2, x12\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b3:\n"
	"  fmv.w.x f3, x16\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b4:\n"
	"  fmv.w.x f4, x12\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b5:\n"
	"  fmv.w.x f5, x28\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b6:\n"
	"  fmv.w.x f6, x10\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b7:\n"
	"  fmv.w.x f7, x19\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b8:\n"
	"  fmv.w.x f8, x2\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x12\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b9:\n"
	"  fmv.w.x f9, x12\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b10:\n"
	"  fmv.w.x f10, x17\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b11:\n"
	"  fmv.w.x f11, x19\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x1\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b12:\n"
	"  fmv.w.x f12, x1\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x30\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b13:\n"
	"  fmv.w.x f13, x30\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x27\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b14:\n"
	"  fmv.w.x f14, x27\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x11\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b15:\n"
	"  fmv.w.x f15, x11\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x2\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b16:\n"
	"  fmv.w.x f16, x2\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x15\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b17:\n"
	"  fmv.w.x f17, x15\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x25\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b18:\n"
	"  fmv.w.x f18, x25\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b19:\n"
	"  fmv.w.x f19, x18\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x10\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b20:\n"
	"  fmv.w.x f20, x10\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b21:\n"
	"  fmv.w.x f21, x28\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x17\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b22:\n"
	"  fmv.w.x f22, x17\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x0\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b23:\n"
	"  fmv.w.x f23, x0\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x7\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b24:\n"
	"  fmv.w.x f24, x7\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x26\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b25:\n"
	"  fmv.w.x f25, x26\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x28\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b26:\n"
	"  fmv.w.x f26, x28\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x16\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b27:\n"
	"  fmv.w.x f27, x16\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b28:\n"
	"  fmv.w.x f28, x19\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x7\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b29:\n"
	"  fmv.w.x f29, x7\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x19\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b30:\n"
	"  fmv.w.x f30, x19\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_INT x9, x18\n"
	"  fsflagsi 0b00000\n"
	"F_fmv_w_x_cg_cp_fd_b31:\n"
	"  fmv.w.x f31, x18\n"
	"  RVTEST_SIGUPD_F x6, x5, x4, f31\n"
	"  mv x2, x6\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x16, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x16, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x28, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x29, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x6, x5, x4, x7\n"
);
