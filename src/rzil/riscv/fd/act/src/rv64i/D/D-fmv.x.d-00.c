// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/D/D-fmv.x.d-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64ifd_zicsr_zifencei test FLEN=64
// 184 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[92] = {
	0xed8bda9bf0f3c484ULL, 0x99db944421ec4e18ULL, 0x8f841d21a9669502ULL, 0xeb172788fcb0b11fULL,
	0xa9a6ba1212607937ULL, 0x944861e415600412ULL, 0xc023d5ce92095b6eULL, 0xc62b47e777118e3cULL,
	0xe1bc30054c299ce9ULL, 0xd56c01e3bb05f66aULL, 0x054a6980be879075ULL, 0x2255f08af149e329ULL,
	0x08f5b88eac358c58ULL, 0x5e6ebde7b9d43b97ULL, 0xc5c9bad3c417bc23ULL, 0x92dacdffc482e4c7ULL,
	0x54121dd820215df9ULL, 0x7445b93d2e8d988aULL, 0x886183818372aca6ULL, 0x3586936dff06d1a2ULL,
	0xc64c51eef391cf90ULL, 0xe57dae2e8eb0aae2ULL, 0x8d61e884b6c4a9b4ULL, 0xd717d277fe4c00f4ULL,
	0x480864ca987abb2aULL, 0xd5d976940249867dULL, 0xdf067338dc360442ULL, 0x5b566033e747c8e2ULL,
	0x9474e5df47ffac2bULL, 0x6285a9be9848fedeULL, 0x7995ba0299abbf26ULL, 0x0555d9aeb95906c3ULL,
	0xdabe0430ec8e96eaULL, 0xd28bbd47d436c961ULL, 0xaf5c64999ea6f859ULL, 0xaf8779c51f1f5dffULL,
	0x5a8c8a094cefa62dULL, 0x4ebc5271a41ecacaULL, 0x8a2683af65419899ULL, 0xba477cbd13ddf431ULL,
	0x841922c40d1c13fdULL, 0x389ca3be30423836ULL, 0x2a805f0c1eda1524ULL, 0x3f34b94378ec2182ULL,
	0xf064664767f3cadeULL, 0xf46aa8c8ec08010eULL, 0x0af18b0c88b77606ULL, 0xd92e26823dfad343ULL,
	0x491c13bdb874d139ULL, 0x3c7b8b44a15e006dULL, 0x2e9d54b1e06fd378ULL, 0x185ec17d31d19be1ULL,
	0x851f586e8cbc4067ULL, 0x6b57c6cdca0c0acfULL, 0x4bb7c1d4b4e729deULL, 0x107c25dccc8a2c56ULL,
	0x70561e00fbf23e09ULL, 0x01feafde024aaabdULL, 0x6f9f61b7fc0e2db8ULL, 0x0bc40aa356b08fb1ULL,
	0x2ede8382ebe2e846ULL, 0x819508f9df32e967ULL, 0x688dce602cee158aULL, 0x90c5ae7b64fcb407ULL,
	0x0000000000000000ULL, 0x8000000000000000ULL, 0x3ff0000000000000ULL, 0xbff0000000000000ULL,
	0x4004000000000000ULL, 0xc004000000000000ULL, 0x4340000000000000ULL, 0xc340000000000000ULL,
	0x0010000000000000ULL, 0x8010000000000000ULL, 0x7fefffffffffffffULL, 0xffefffffffffffffULL,
	0x000fffffffffffffULL, 0x800fffffffffffffULL, 0x0008000000000000ULL, 0x8008000000000000ULL,
	0x0000000000000001ULL, 0x8000000000000001ULL, 0x7ff0000000000000ULL, 0xfff0000000000000ULL,
	0x7ff8000000000000ULL, 0x7fffffffffffffffULL, 0xfff8000000000000ULL, 0x7ff0000000000001ULL,
	0x7ff7ffffffffffffULL, 0xfff0000000000001ULL, 0x5a392534a57711adULL, 0xa6e895993737426cULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[184] = {
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x99db944421ec4e18ULL, 0x0000000000000000ULL,
	0x8f841d21a9669502ULL, 0x0000000000000000ULL, 0xeb172788fcb0b11fULL, 0x0000000000000000ULL,
	0xa9a6ba1212607937ULL, 0x0000000000000000ULL, 0x944861e415600412ULL, 0x0000000000000000ULL,
	0xc023d5ce92095b6eULL, 0x0000000000000000ULL, 0xc62b47e777118e3cULL, 0x0000000000000000ULL,
	0xe1bc30054c299ce9ULL, 0x0000000000000000ULL, 0xd56c01e3bb05f66aULL, 0x0000000000000000ULL,
	0x054a6980be879075ULL, 0x0000000000000000ULL, 0x2255f08af149e329ULL, 0x0000000000000000ULL,
	0x08f5b88eac358c58ULL, 0x0000000000000000ULL, 0x5e6ebde7b9d43b97ULL, 0x0000000000000000ULL,
	0xc5c9bad3c417bc23ULL, 0x0000000000000000ULL, 0x92dacdffc482e4c7ULL, 0x0000000000000000ULL,
	0x54121dd820215df9ULL, 0x0000000000000000ULL, 0x7445b93d2e8d988aULL, 0x0000000000000000ULL,
	0x886183818372aca6ULL, 0x0000000000000000ULL, 0x3586936dff06d1a2ULL, 0x0000000000000000ULL,
	0xc64c51eef391cf90ULL, 0x0000000000000000ULL, 0xe57dae2e8eb0aae2ULL, 0x0000000000000000ULL,
	0x8d61e884b6c4a9b4ULL, 0x0000000000000000ULL, 0xd717d277fe4c00f4ULL, 0x0000000000000000ULL,
	0x480864ca987abb2aULL, 0x0000000000000000ULL, 0xd5d976940249867dULL, 0x0000000000000000ULL,
	0xdf067338dc360442ULL, 0x0000000000000000ULL, 0x5b566033e747c8e2ULL, 0x0000000000000000ULL,
	0x9474e5df47ffac2bULL, 0x0000000000000000ULL, 0x6285a9be9848fedeULL, 0x0000000000000000ULL,
	0x7995ba0299abbf26ULL, 0x0000000000000000ULL, 0x0555d9aeb95906c3ULL, 0x0000000000000000ULL,
	0xdabe0430ec8e96eaULL, 0x0000000000000000ULL, 0xd28bbd47d436c961ULL, 0x0000000000000000ULL,
	0xaf5c64999ea6f859ULL, 0x0000000000000000ULL, 0xaf8779c51f1f5dffULL, 0x0000000000000000ULL,
	0x5a8c8a094cefa62dULL, 0x0000000000000000ULL, 0x4ebc5271a41ecacaULL, 0x0000000000000000ULL,
	0x8a2683af65419899ULL, 0x0000000000000000ULL, 0xba477cbd13ddf431ULL, 0x0000000000000000ULL,
	0x841922c40d1c13fdULL, 0x0000000000000000ULL, 0x389ca3be30423836ULL, 0x0000000000000000ULL,
	0x2a805f0c1eda1524ULL, 0x0000000000000000ULL, 0x3f34b94378ec2182ULL, 0x0000000000000000ULL,
	0xf064664767f3cadeULL, 0x0000000000000000ULL, 0xf46aa8c8ec08010eULL, 0x0000000000000000ULL,
	0x0af18b0c88b77606ULL, 0x0000000000000000ULL, 0xd92e26823dfad343ULL, 0x0000000000000000ULL,
	0x491c13bdb874d139ULL, 0x0000000000000000ULL, 0x3c7b8b44a15e006dULL, 0x0000000000000000ULL,
	0x2e9d54b1e06fd378ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x851f586e8cbc4067ULL, 0x0000000000000000ULL, 0x6b57c6cdca0c0acfULL, 0x0000000000000000ULL,
	0x4bb7c1d4b4e729deULL, 0x0000000000000000ULL, 0x107c25dccc8a2c56ULL, 0x0000000000000000ULL,
	0x70561e00fbf23e09ULL, 0x0000000000000000ULL, 0x01feafde024aaabdULL, 0x0000000000000000ULL,
	0x6f9f61b7fc0e2db8ULL, 0x0000000000000000ULL, 0x0bc40aa356b08fb1ULL, 0x0000000000000000ULL,
	0x2ede8382ebe2e846ULL, 0x0000000000000000ULL, 0x819508f9df32e967ULL, 0x0000000000000000ULL,
	0x688dce602cee158aULL, 0x0000000000000000ULL, 0x90c5ae7b64fcb407ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x8000000000000000ULL, 0x0000000000000000ULL,
	0x3ff0000000000000ULL, 0x0000000000000000ULL, 0xbff0000000000000ULL, 0x0000000000000000ULL,
	0x4004000000000000ULL, 0x0000000000000000ULL, 0xc004000000000000ULL, 0x0000000000000000ULL,
	0x4340000000000000ULL, 0x0000000000000000ULL, 0xc340000000000000ULL, 0x0000000000000000ULL,
	0x0010000000000000ULL, 0x0000000000000000ULL, 0x8010000000000000ULL, 0x0000000000000000ULL,
	0x7fefffffffffffffULL, 0x0000000000000000ULL, 0xffefffffffffffffULL, 0x0000000000000000ULL,
	0x000fffffffffffffULL, 0x0000000000000000ULL, 0x800fffffffffffffULL, 0x0000000000000000ULL,
	0x0008000000000000ULL, 0x0000000000000000ULL, 0x8008000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000001ULL, 0x0000000000000000ULL, 0x8000000000000001ULL, 0x0000000000000000ULL,
	0x7ff0000000000000ULL, 0x0000000000000000ULL, 0xfff0000000000000ULL, 0x0000000000000000ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL, 0x7fffffffffffffffULL, 0x0000000000000000ULL,
	0xfff8000000000000ULL, 0x0000000000000000ULL, 0x7ff0000000000001ULL, 0x0000000000000000ULL,
	0x7ff7ffffffffffffULL, 0x0000000000000000ULL, 0xfff0000000000001ULL, 0x0000000000000000ULL,
	0x5a392534a57711adULL, 0x0000000000000000ULL, 0xa6e895993737426cULL, 0x0000000000000000ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_rd (Test destination rd = x0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b0:\n"
	"  fmv.x.d x0, f0\n"
	"  RVTEST_SIGUPD x2, x5, x4, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b1:\n"
	"  fmv.x.d x1, f19\n"
	"  RVTEST_SIGUPD x2, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	"  mv x6, x2\n"
	/* Testcase cp_rd (Test destination rd = x2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b2:\n"
	"  fmv.x.d x2, f26\n"
	"  RVTEST_SIGUPD x6, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	"  mv x29, x3\n"
	/* Testcase cp_rd (Test destination rd = x3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b3:\n"
	"  fmv.x.d x3, f8\n"
	"  RVTEST_SIGUPD x6, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x5, x4\n"
	"  mv x13, x4\n"
	"  mv x14, x5\n"
	/* Testcase cp_rd (Test destination rd = x4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b4:\n"
	"  fmv.x.d x4, f21\n"
	"  RVTEST_SIGUPD x6, x14, x13, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b5:\n"
	"  fmv.x.d x5, f23\n"
	"  RVTEST_SIGUPD x6, x14, x13, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x6, x14, x13\n"
	"  mv x1, x6\n"
	/* Testcase cp_rd (Test destination rd = x6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b6:\n"
	"  fmv.x.d x6, f31\n"
	"  RVTEST_SIGUPD x1, x14, x13, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b7:\n"
	"  fmv.x.d x7, f29\n"
	"  RVTEST_SIGUPD x1, x14, x13, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b8:\n"
	"  fmv.x.d x8, f13\n"
	"  RVTEST_SIGUPD x1, x14, x13, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b9:\n"
	"  fmv.x.d x9, f23\n"
	"  RVTEST_SIGUPD x1, x14, x13, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b10:\n"
	"  fmv.x.d x10, f2\n"
	"  RVTEST_SIGUPD x1, x14, x13, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b11:\n"
	"  fmv.x.d x11, f22\n"
	"  RVTEST_SIGUPD x1, x14, x13, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b12:\n"
	"  fmv.x.d x12, f31\n"
	"  RVTEST_SIGUPD x1, x14, x13, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x14, x13\n"
	"  mv x7, x13\n"
	"  mv x8, x14\n"
	/* Testcase cp_rd (Test destination rd = x13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b13:\n"
	"  fmv.x.d x13, f8\n"
	"  RVTEST_SIGUPD x1, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b14:\n"
	"  fmv.x.d x14, f7\n"
	"  RVTEST_SIGUPD x1, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b15:\n"
	"  fmv.x.d x15, f22\n"
	"  RVTEST_SIGUPD x1, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b16:\n"
	"  fmv.x.d x16, f22\n"
	"  RVTEST_SIGUPD x1, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b17:\n"
	"  fmv.x.d x17, f19\n"
	"  RVTEST_SIGUPD x1, x8, x7, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b18:\n"
	"  fmv.x.d x18, f14\n"
	"  RVTEST_SIGUPD x1, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b19:\n"
	"  fmv.x.d x19, f5\n"
	"  RVTEST_SIGUPD x1, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b20:\n"
	"  fmv.x.d x20, f11\n"
	"  RVTEST_SIGUPD x1, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b21:\n"
	"  fmv.x.d x21, f22\n"
	"  RVTEST_SIGUPD x1, x8, x7, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b22:\n"
	"  fmv.x.d x22, f11\n"
	"  RVTEST_SIGUPD x1, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b23:\n"
	"  fmv.x.d x23, f1\n"
	"  RVTEST_SIGUPD x1, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b24:\n"
	"  fmv.x.d x24, f18\n"
	"  RVTEST_SIGUPD x1, x8, x7, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b25:\n"
	"  fmv.x.d x25, f11\n"
	"  RVTEST_SIGUPD x1, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b26:\n"
	"  fmv.x.d x26, f24\n"
	"  RVTEST_SIGUPD x1, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b27:\n"
	"  fmv.x.d x27, f14\n"
	"  RVTEST_SIGUPD x1, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x29, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b28:\n"
	"  fmv.x.d x28, f22\n"
	"  RVTEST_SIGUPD x1, x8, x7, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	"  mv x24, x29\n"
	/* Testcase cp_rd (Test destination rd = x29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b29:\n"
	"  fmv.x.d x29, f5\n"
	"  RVTEST_SIGUPD x1, x8, x7, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b30:\n"
	"  fmv.x.d x30, f3\n"
	"  RVTEST_SIGUPD x1, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_rd_b31:\n"
	"  fmv.x.d x31, f10\n"
	"  RVTEST_SIGUPD x1, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b0:\n"
	"  fmv.x.d x26, f0\n"
	"  RVTEST_SIGUPD x1, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b1:\n"
	"  fmv.x.d x25, f1\n"
	"  RVTEST_SIGUPD x1, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b2:\n"
	"  fmv.x.d x26, f2\n"
	"  RVTEST_SIGUPD x1, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b3:\n"
	"  fmv.x.d x21, f3\n"
	"  RVTEST_SIGUPD x1, x8, x7, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b4:\n"
	"  fmv.x.d x18, f4\n"
	"  RVTEST_SIGUPD x1, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b5:\n"
	"  fmv.x.d x16, f5\n"
	"  RVTEST_SIGUPD x1, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b6:\n"
	"  fmv.x.d x16, f6\n"
	"  RVTEST_SIGUPD x1, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b7:\n"
	"  fmv.x.d x14, f7\n"
	"  RVTEST_SIGUPD x1, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b8:\n"
	"  fmv.x.d x6, f8\n"
	"  RVTEST_SIGUPD x1, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b9:\n"
	"  fmv.x.d x4, f9\n"
	"  RVTEST_SIGUPD x1, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b10:\n"
	"  fmv.x.d x10, f10\n"
	"  RVTEST_SIGUPD x1, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b11:\n"
	"  fmv.x.d x31, f11\n"
	"  RVTEST_SIGUPD x1, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b12:\n"
	"  fmv.x.d x27, f12\n"
	"  RVTEST_SIGUPD x1, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b13:\n"
	"  fmv.x.d x27, f13\n"
	"  RVTEST_SIGUPD x1, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b14:\n"
	"  fmv.x.d x21, f14\n"
	"  RVTEST_SIGUPD x1, x8, x7, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b15:\n"
	"  fmv.x.d x23, f15\n"
	"  RVTEST_SIGUPD x1, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b16:\n"
	"  fmv.x.d x3, f16\n"
	"  RVTEST_SIGUPD x1, x8, x7, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b17:\n"
	"  fmv.x.d x10, f17\n"
	"  RVTEST_SIGUPD x1, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b18:\n"
	"  fmv.x.d x5, f18\n"
	"  RVTEST_SIGUPD x1, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b19:\n"
	"  fmv.x.d x0, f19\n"
	"  RVTEST_SIGUPD x1, x8, x7, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b20:\n"
	"  fmv.x.d x29, f20\n"
	"  RVTEST_SIGUPD x1, x8, x7, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b21:\n"
	"  fmv.x.d x12, f21\n"
	"  RVTEST_SIGUPD x1, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b22:\n"
	"  fmv.x.d x2, f22\n"
	"  RVTEST_SIGUPD x1, x8, x7, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b23:\n"
	"  fmv.x.d x30, f23\n"
	"  RVTEST_SIGUPD x1, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b24:\n"
	"  fmv.x.d x11, f24\n"
	"  RVTEST_SIGUPD x1, x8, x7, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b25:\n"
	"  fmv.x.d x20, f25\n"
	"  RVTEST_SIGUPD x1, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b26:\n"
	"  fmv.x.d x13, f26\n"
	"  RVTEST_SIGUPD x1, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b27:\n"
	"  fmv.x.d x25, f27\n"
	"  RVTEST_SIGUPD x1, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b28:\n"
	"  fmv.x.d x14, f28\n"
	"  RVTEST_SIGUPD x1, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b29:\n"
	"  fmv.x.d x14, f29\n"
	"  RVTEST_SIGUPD x1, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b30:\n"
	"  fmv.x.d x18, f30\n"
	"  RVTEST_SIGUPD x1, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_b31:\n"
	"  fmv.x.d x27, f31\n"
	"  RVTEST_SIGUPD x1, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x0:\n"
	"  fmv.x.d x29, f13\n"
	"  RVTEST_SIGUPD x1, x8, x7, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x8000000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x8000000000000000:\n"
	"  fmv.x.d x30, f23\n"
	"  RVTEST_SIGUPD x1, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x3ff0000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x3ff0000000000000:\n"
	"  fmv.x.d x15, f24\n"
	"  RVTEST_SIGUPD x1, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xbff0000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0xbff0000000000000:\n"
	"  fmv.x.d x5, f27\n"
	"  RVTEST_SIGUPD x1, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x4004000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x4004000000000000:\n"
	"  fmv.x.d x27, f23\n"
	"  RVTEST_SIGUPD x1, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xc004000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0xc004000000000000:\n"
	"  fmv.x.d x9, f31\n"
	"  RVTEST_SIGUPD x1, x8, x7, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x4340000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x4340000000000000:\n"
	"  fmv.x.d x23, f10\n"
	"  RVTEST_SIGUPD x1, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xc340000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0xc340000000000000:\n"
	"  fmv.x.d x6, f6\n"
	"  RVTEST_SIGUPD x1, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x0010000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x10000000000000:\n"
	"  fmv.x.d x13, f16\n"
	"  RVTEST_SIGUPD x1, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x8010000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x8010000000000000:\n"
	"  fmv.x.d x19, f29\n"
	"  RVTEST_SIGUPD x1, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7fefffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x7fefffffffffffff:\n"
	"  fmv.x.d x5, f23\n"
	"  RVTEST_SIGUPD x1, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xffefffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0xffefffffffffffff:\n"
	"  fmv.x.d x25, f26\n"
	"  RVTEST_SIGUPD x1, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x000fffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0xfffffffffffff:\n"
	"  fmv.x.d x6, f10\n"
	"  RVTEST_SIGUPD x1, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x800fffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x800fffffffffffff:\n"
	"  fmv.x.d x16, f28\n"
	"  RVTEST_SIGUPD x1, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x0008000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x8000000000000:\n"
	"  fmv.x.d x18, f10\n"
	"  RVTEST_SIGUPD x1, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x8008000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x8008000000000000:\n"
	"  fmv.x.d x19, f22\n"
	"  RVTEST_SIGUPD x1, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x1:\n"
	"  fmv.x.d x27, f26\n"
	"  RVTEST_SIGUPD x1, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x8000000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x8000000000000001:\n"
	"  fmv.x.d x12, f4\n"
	"  RVTEST_SIGUPD x1, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7ff0000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x7ff0000000000000:\n"
	"  fmv.x.d x6, f4\n"
	"  RVTEST_SIGUPD x1, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xfff0000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0xfff0000000000000:\n"
	"  fmv.x.d x16, f17\n"
	"  RVTEST_SIGUPD x1, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7ff8000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x7ff8000000000000:\n"
	"  fmv.x.d x12, f24\n"
	"  RVTEST_SIGUPD x1, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7fffffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x7fffffffffffffff:\n"
	"  fmv.x.d x15, f15\n"
	"  RVTEST_SIGUPD x1, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xfff8000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0xfff8000000000000:\n"
	"  fmv.x.d x19, f27\n"
	"  RVTEST_SIGUPD x1, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7ff0000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x7ff0000000000001:\n"
	"  fmv.x.d x20, f15\n"
	"  RVTEST_SIGUPD x1, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x7ff7ffffffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x7ff7ffffffffffff:\n"
	"  fmv.x.d x20, f6\n"
	"  RVTEST_SIGUPD x1, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xfff0000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0xfff0000000000001:\n"
	"  fmv.x.d x9, f18\n"
	"  RVTEST_SIGUPD x1, x8, x7, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0x5a392534a57711ad) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0x5a392534a57711ad:\n"
	"  fmv.x.d x30, f1\n"
	"  RVTEST_SIGUPD x1, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	/* Testcase cp_fs1_edges_D (Test source fs1 value = 0xa6e895993737426c) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x24, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fmv_x_d_cg_cp_fs1_edges_D_b0xa6e895993737426c:\n"
	"  fmv.x.d x6, f20\n"
	"  RVTEST_SIGUPD x1, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x1, x8, x7\n"
	"  mv x2, x1\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x1, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x1, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x6, x14, x13, x7\n"
	"  ACT_FAIL_ROUTINE x6, x5, x4, x7\n"
);
