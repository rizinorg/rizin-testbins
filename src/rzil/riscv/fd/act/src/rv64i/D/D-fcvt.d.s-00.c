// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/D/D-fcvt.d.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64ifd_zicsr_zifencei test FLEN=64
// 278 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[139] = {
	0x5c36e02ee3e78bebULL, 0x7e62ab06874d6804ULL, 0xcbb20ecebcc205caULL, 0x04d80d491daeba4bULL,
	0x35e629dffda5be60ULL, 0x0725ec280ae19327ULL, 0x4a4415828eeac471ULL, 0xd546139de16f9d03ULL,
	0xea0ae71c60bfdefaULL, 0x622885fb7ae30ecbULL, 0x0fbe93210692bc66ULL, 0x7f46797aa5f62482ULL,
	0x215488c213e66426ULL, 0x84d0ab16770fb822ULL, 0x91932d907795a361ULL, 0xd55dfed37819f7f1ULL,
	0x32e437c8d6109512ULL, 0x3b9f738fb7891703ULL, 0xd57af1fa8132ac08ULL, 0x7d6823378c282cf8ULL,
	0x4de831649ddd549bULL, 0xc4c0aa66e0824858ULL, 0xd7bed302b3350993ULL, 0xce0b6a2c45a107deULL,
	0x5afe5e4b371ab9a9ULL, 0x36daca2d03bfd512ULL, 0xf4bb6aad8d3ea1fcULL, 0x3ec6f6a5787972d6ULL,
	0x6a2b7be98b1ab7d7ULL, 0x9417b5c68a7807f3ULL, 0xb413455813458447ULL, 0xba0658f88f76cd4fULL,
	0xc93655e41b365accULL, 0xd50adbf5216e3695ULL, 0x30147d8d98972bbbULL, 0x72498c43acb59944ULL,
	0xeeea0f04f77c2596ULL, 0xd8af41ee940a188bULL, 0x6425e7a3c7f1c2eaULL, 0x5cf5ee5fe6376375ULL,
	0x901939c1d9c35befULL, 0xba6f180b3598ef0dULL, 0x79e7ce4e89e20765ULL, 0x0f19f07714b808afULL,
	0xb96cfe7818fa239aULL, 0xf687cea3e4f2c4d9ULL, 0x5049ec46c3acd7beULL, 0xa2efd9e35174d75fULL,
	0x71de39450e8a07d1ULL, 0x26ca96bfe78e4448ULL, 0x7c05fdcceb8b980bULL, 0xfd845a23ab1bca28ULL,
	0xfd96d3589b85e93dULL, 0x4ac65f6a21c5c95cULL, 0x6736aab3f204d766ULL, 0x77225875c119395dULL,
	0x627b78cea7fb27d9ULL, 0x4aa7f9cc122873f1ULL, 0x7674623778eb01e1ULL, 0x1890935e45f29bc6ULL,
	0x0e562345703dd198ULL, 0x25f4e4dd61c580baULL, 0xd87b12ca50c70bf0ULL, 0x7c6cca55fe4c0145ULL,
	0x0000000000000000ULL, 0x0000000080000000ULL, 0x000000003f800000ULL, 0x00000000bf800000ULL,
	0x0000000040200000ULL, 0x00000000c0200000ULL, 0x000000004b800000ULL, 0x00000000cb800000ULL,
	0x0000000000800000ULL, 0x0000000080800000ULL, 0x000000007f7fffffULL, 0x00000000ff7fffffULL,
	0x00000000007fffffULL, 0x00000000807fffffULL, 0x0000000000400000ULL, 0x0000000080400000ULL,
	0x0000000000000001ULL, 0x0000000080000001ULL, 0x000000007f800000ULL, 0x00000000ff800000ULL,
	0x000000007fc00000ULL, 0x000000007fffffffULL, 0x00000000ffffffffULL, 0x000000007f800001ULL,
	0x000000007fbfffffULL, 0x00000000ffbfffffULL, 0x000000007ef8654fULL, 0x00000000813d9ab0ULL,
	0xfaecfeac88621b13ULL, 0xc792985cea1a3605ULL, 0xaf333c72ddca1157ULL, 0xac9e27adc482430aULL,
	0x7c06e296b7302ac9ULL, 0xa9e5aaca0478f73aULL, 0xe7b53ed3adad31b2ULL, 0x08ef60dfef030392ULL,
	0xf456b652e3ca9706ULL, 0xf4b752697f8eeca3ULL, 0xc3918574ed729e01ULL, 0x46ea268ea1c31753ULL,
	0xf03eb3ae30234eabULL, 0x5f5eb2a821d5f68cULL, 0x2de590830d73f16eULL, 0x5812d943323e26a7ULL,
	0xa3a659cd9255cf05ULL, 0x8d0d986a8dd9e53cULL, 0xae9651a25e6cdb2aULL, 0x3e89cd0c229598feULL,
	0xbefe6ea3f868dd6cULL, 0x676d979d2c41cefeULL, 0x4e60ec667fc5c87cULL, 0xb76f2120ebdf2a3eULL,
	0x4436dc67fef38259ULL, 0x80eb42a211a30051ULL, 0x40122a0add0ce5f4ULL, 0x35537ec147c2167bULL,
	0x12ca0e6afe6c11d2ULL, 0x21bacb129f41948cULL, 0xcdef468b8190416aULL, 0x5e2cf2882d0d1420ULL,
	0xadbfb2bbc05d2bc1ULL, 0xffffefff00000000ULL, 0xaaaaaaaa80000000ULL, 0x000000003f800000ULL,
	0xdeadbeefbf800000ULL, 0xa1b2c3d400800000ULL, 0xffffffef80800000ULL, 0xfeffffef7f7fffffULL,
	0x7e7e7e7eff7fffffULL, 0x7fffffff7f800000ULL, 0xfffffffeff800000ULL, 0xfeedbee57fc00000ULL,
	0xffc0deff7fffffffULL, 0xfeffffff7f800001ULL, 0xfffffeff7fbfffffULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[278] = {
	0xc47cf17d60000000ULL, 0x0000000000000000ULL, 0xb8e9ad0080000000ULL, 0x0000000000000000ULL,
	0xbf9840b940000000ULL, 0x0000000000000000ULL, 0x3bb5d74960000000ULL, 0x0000000000000000ULL,
	0xc7b4b7cc00000000ULL, 0x0000000000000000ULL, 0x395c3264e0000000ULL, 0x0000000000000000ULL,
	0xb9dd588e20000000ULL, 0x0000000000000000ULL, 0xc42df3a060000000ULL, 0x0000000000000000ULL,
	0x4417fbdf40000000ULL, 0x0000000000000000ULL, 0x475c61d960000000ULL, 0x0000000000000000ULL,
	0x38d2578cc0000000ULL, 0x0000000000000000ULL, 0xbcbec49040000000ULL, 0x0000000000000000ULL,
	0x3a7ccc84c0000000ULL, 0x0000000000000000ULL, 0x46e1f70440000000ULL, 0x0000000000000000ULL,
	0x46f2b46c20000000ULL, 0x0000000000000000ULL, 0x47033efe20000000ULL, 0x0000000000000000ULL,
	0xc2c212a240000000ULL, 0x0000000000000000ULL, 0xbef122e060000000ULL, 0x0000000000000000ULL,
	0xb826558100000000ULL, 0x0000000000000000ULL, 0xb985059f00000000ULL, 0x0000000000000000ULL,
	0xbbbbaa9360000000ULL, 0x0000000000000000ULL, 0xc410490b00000000ULL, 0x0000000000000000ULL,
	0xbe66a13260000000ULL, 0x0000000000000000ULL, 0x40b420fbc0000000ULL, 0x0000000000000000ULL,
	0x3ee3573520000000ULL, 0x0000000000000000ULL, 0x3877faa240000000ULL, 0x0000000000000000ULL,
	0xb9a7d43f80000000ULL, 0x0000000000000000ULL, 0x470f2e5ac0000000ULL, 0x0000000000000000ULL,
	0xb96356fae0000000ULL, 0x0000000000000000ULL, 0xb94f00fe60000000ULL, 0x0000000000000000ULL,
	0x3a68b088e0000000ULL, 0x0000000000000000ULL, 0xb9eed9a9e0000000ULL, 0x0000000000000000ULL,
	0x3b66cb5980000000ULL, 0x0000000000000000ULL, 0x3c2dc6d2a0000000ULL, 0x0000000000000000ULL,
	0xbb12e57760000000ULL, 0x0000000000000000ULL, 0xbd96b32880000000ULL, 0x0000000000000000ULL,
	0xc6ef84b2c0000000ULL, 0x0000000000000000ULL, 0xba81431160000000ULL, 0x0000000000000000ULL,
	0xc0fe385d40000000ULL, 0x0000000000000000ULL, 0xc4c6ec6ea0000000ULL, 0x0000000000000000ULL,
	0xc3386b7de0000000ULL, 0x0000000000000000ULL, 0x3eb31de1a0000000ULL, 0x0000000000000000ULL,
	0xb93c40eca0000000ULL, 0x0000000000000000ULL, 0x3a970115e0000000ULL, 0x0000000000000000ULL,
	0x3b1f447340000000ULL, 0x0000000000000000ULL, 0xc49e589b20000000ULL, 0x0000000000000000ULL,
	0xc0759af7c0000000ULL, 0x0000000000000000ULL, 0x422e9aebe0000000ULL, 0x0000000000000000ULL,
	0x39d140fa20000000ULL, 0x0000000000000000ULL, 0xc4f1c88900000000ULL, 0x0000000000000000ULL,
	0xc571730160000000ULL, 0x0000000000000000ULL, 0xbd63794500000000ULL, 0x0000000000000000ULL,
	0xbb70bd27a0000000ULL, 0x0000000000000000ULL, 0x3c38b92b80000000ULL, 0x0000000000000000ULL,
	0xc6409aecc0000000ULL, 0x0000000000000000ULL, 0xc023272ba0000000ULL, 0x0000000000000000ULL,
	0xbcff64fb20000000ULL, 0x0000000000000000ULL, 0x3a450e7e20000000ULL, 0x0000000000000000ULL,
	0x471d603c20000000ULL, 0x0000000000000000ULL, 0x40be5378c0000000ULL, 0x0000000000000000ULL,
	0x4607ba3300000000ULL, 0x0000000000000000ULL, 0x4438b01740000000ULL, 0x0000000000000000ULL,
	0x4218e17e00000000ULL, 0x0000000000000000ULL, 0xc7c98028a0000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x8000000000000000ULL, 0x0000000000000000ULL,
	0x3ff0000000000000ULL, 0x0000000000000000ULL, 0xbff0000000000000ULL, 0x0000000000000000ULL,
	0x4004000000000000ULL, 0x0000000000000000ULL, 0xc004000000000000ULL, 0x0000000000000000ULL,
	0x4170000000000000ULL, 0x0000000000000000ULL, 0xc170000000000000ULL, 0x0000000000000000ULL,
	0x3810000000000000ULL, 0x0000000000000000ULL, 0xb810000000000000ULL, 0x0000000000000000ULL,
	0x47efffffe0000000ULL, 0x0000000000000000ULL, 0xc7efffffe0000000ULL, 0x0000000000000000ULL,
	0x380fffffc0000000ULL, 0x0000000000000000ULL, 0xb80fffffc0000000ULL, 0x0000000000000000ULL,
	0x3800000000000000ULL, 0x0000000000000000ULL, 0xb800000000000000ULL, 0x0000000000000000ULL,
	0x36a0000000000000ULL, 0x0000000000000000ULL, 0xb6a0000000000000ULL, 0x0000000000000000ULL,
	0x7ff0000000000000ULL, 0x0000000000000000ULL, 0xfff0000000000000ULL, 0x0000000000000000ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000000ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x7ff8000000000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0x47df0ca9e0000000ULL, 0x0000000000000000ULL, 0xb827b35600000000ULL, 0x0000000000000000ULL,
	0xb90c436260000000ULL, 0x0000000000000000ULL, 0xc54346c0a0000000ULL, 0x0000000000000000ULL,
	0xc3b9422ae0000000ULL, 0x0000000000000000ULL, 0xc090486140000000ULL, 0x0000000000000000ULL,
	0xbee6055920000000ULL, 0x0000000000000000ULL, 0x388f1ee740000000ULL, 0x0000000000000000ULL,
	0xbdb5a63640000000ULL, 0x0000000000000000ULL, 0xc5e0607240000000ULL, 0x0000000000000000ULL,
	0xc47952e0c0000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000010ULL,
	0xc5ae53c020000000ULL, 0x0000000000000000ULL, 0xbc3862ea60000000ULL, 0x0000000000000000ULL,
	0x3e0469d560000000ULL, 0x0000000000000000ULL, 0x3c3abed180000000ULL, 0x0000000000000000ULL,
	0x39ae7e2dc0000000ULL, 0x0000000000000000ULL, 0x3e47c4d4e0000000ULL, 0x0000000000000000ULL,
	0xba4ab9e0a0000000ULL, 0x0000000000000000ULL, 0xb9bb3ca780000000ULL, 0x0000000000000000ULL,
	0x43cd9b6540000000ULL, 0x0000000000000000ULL, 0x3c52b31fc0000000ULL, 0x0000000000000000ULL,
	0xc70d1bad80000000ULL, 0x0000000000000000ULL, 0x3d8839dfc0000000ULL, 0x0000000000000000ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL, 0xc57be547c0000000ULL, 0x0000000000000000ULL,
	0xc7de704b20000000ULL, 0x0000000000000000ULL, 0x3a34600a20000000ULL, 0x0000000000000000ULL,
	0xc3a19cbe80000000ULL, 0x0000000000000000ULL, 0x40f842cf60000000ULL, 0x0000000000000000ULL,
	0xc7cd823a40000000ULL, 0x0000000000000000ULL, 0xbbe8329180000000ULL, 0x0000000000000000ULL,
	0xb832082d40000000ULL, 0x0000000000000000ULL, 0x3da1a28400000000ULL, 0x0000000000000000ULL,
	0xc00ba57820000000ULL, 0x0000000000000010ULL, 0x7ff8000000000000ULL, 0x0000000000000000ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000000ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000000ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000000ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000000ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000000ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL, 0x7ff8000000000000ULL, 0x0000000000000000ULL,
	0x7ff8000000000000ULL, 0x0000000000000000ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_fs1 (Test source fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b0:\n"
	"  fcvt.d.s f19, f0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1 (Test source fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b1:\n"
	"  fcvt.d.s f20, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1 (Test source fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b2:\n"
	"  fcvt.d.s f26, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1 (Test source fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b3:\n"
	"  fcvt.d.s f13, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1 (Test source fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b4:\n"
	"  fcvt.d.s f10, f4\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1 (Test source fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b5:\n"
	"  fcvt.d.s f28, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1 (Test source fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b6:\n"
	"  fcvt.d.s f13, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1 (Test source fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b7:\n"
	"  fcvt.d.s f0, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cp_fs1 (Test source fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b8:\n"
	"  fcvt.d.s f0, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cp_fs1 (Test source fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b9:\n"
	"  fcvt.d.s f6, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1 (Test source fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b10:\n"
	"  fcvt.d.s f21, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1 (Test source fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b11:\n"
	"  fcvt.d.s f19, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1 (Test source fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b12:\n"
	"  fcvt.d.s f14, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs1 (Test source fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b13:\n"
	"  fcvt.d.s f17, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs1 (Test source fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b14:\n"
	"  fcvt.d.s f12, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1 (Test source fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b15:\n"
	"  fcvt.d.s f1, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1 (Test source fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b16:\n"
	"  fcvt.d.s f10, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1 (Test source fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b17:\n"
	"  fcvt.d.s f20, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1 (Test source fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b18:\n"
	"  fcvt.d.s f25, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1 (Test source fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b19:\n"
	"  fcvt.d.s f8, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1 (Test source fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b20:\n"
	"  fcvt.d.s f11, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1 (Test source fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b21:\n"
	"  fcvt.d.s f11, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1 (Test source fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b22:\n"
	"  fcvt.d.s f10, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1 (Test source fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b23:\n"
	"  fcvt.d.s f3, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1 (Test source fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b24:\n"
	"  fcvt.d.s f20, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1 (Test source fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b25:\n"
	"  fcvt.d.s f13, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1 (Test source fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b26:\n"
	"  fcvt.d.s f21, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1 (Test source fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b27:\n"
	"  fcvt.d.s f6, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1 (Test source fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b28:\n"
	"  fcvt.d.s f30, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1 (Test source fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b29:\n"
	"  fcvt.d.s f21, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1 (Test source fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b30:\n"
	"  fcvt.d.s f24, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1 (Test source fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_b31:\n"
	"  fcvt.d.s f10, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b0:\n"
	"  fcvt.d.s f0, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b1:\n"
	"  fcvt.d.s f1, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b2:\n"
	"  fcvt.d.s f2, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b3:\n"
	"  fcvt.d.s f3, f0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b4:\n"
	"  fcvt.d.s f4, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b5:\n"
	"  fcvt.d.s f5, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b6:\n"
	"  fcvt.d.s f6, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b7:\n"
	"  fcvt.d.s f7, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b8:\n"
	"  fcvt.d.s f8, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b9:\n"
	"  fcvt.d.s f9, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b10:\n"
	"  fcvt.d.s f10, f4\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b11:\n"
	"  fcvt.d.s f11, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b12:\n"
	"  fcvt.d.s f12, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b13:\n"
	"  fcvt.d.s f13, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b14:\n"
	"  fcvt.d.s f14, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b15:\n"
	"  fcvt.d.s f15, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b16:\n"
	"  fcvt.d.s f16, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b17:\n"
	"  fcvt.d.s f17, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b18:\n"
	"  fcvt.d.s f18, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b19:\n"
	"  fcvt.d.s f19, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b20:\n"
	"  fcvt.d.s f20, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b21:\n"
	"  fcvt.d.s f21, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b22:\n"
	"  fcvt.d.s f22, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b23:\n"
	"  fcvt.d.s f23, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b24:\n"
	"  fcvt.d.s f24, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b25:\n"
	"  fcvt.d.s f25, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b26:\n"
	"  fcvt.d.s f26, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b27:\n"
	"  fcvt.d.s f27, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b28:\n"
	"  fcvt.d.s f28, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b29:\n"
	"  fcvt.d.s f29, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b30:\n"
	"  fcvt.d.s f30, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fd_b31:\n"
	"  fcvt.d.s f31, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x0000000000000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x0:\n"
	"  fcvt.d.s f9, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x0000000080000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x80000000:\n"
	"  fcvt.d.s f4, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x3f800000:\n"
	"  fcvt.d.s f16, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000000bf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0xbf800000:\n"
	"  fcvt.d.s f26, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x0000000040200000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x40200000:\n"
	"  fcvt.d.s f2, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000000c0200000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0xc0200000:\n"
	"  fcvt.d.s f28, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x000000004b800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x4b800000:\n"
	"  fcvt.d.s f8, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000000cb800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0xcb800000:\n"
	"  fcvt.d.s f28, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x0000000000800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x800000:\n"
	"  fcvt.d.s f19, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x0000000080800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x80800000:\n"
	"  fcvt.d.s f26, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x000000007f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x7f7fffff:\n"
	"  fcvt.d.s f5, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000000ff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0xff7fffff:\n"
	"  fcvt.d.s f4, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000000007fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x7fffff:\n"
	"  fcvt.d.s f24, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000000807fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x807fffff:\n"
	"  fcvt.d.s f29, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x0000000000400000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x400000:\n"
	"  fcvt.d.s f13, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x0000000080400000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x80400000:\n"
	"  fcvt.d.s f26, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x0000000000000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x1:\n"
	"  fcvt.d.s f15, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x0000000080000001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x80000001:\n"
	"  fcvt.d.s f11, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x000000007f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x7f800000:\n"
	"  fcvt.d.s f4, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000000ff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0xff800000:\n"
	"  fcvt.d.s f26, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x000000007fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x7fc00000:\n"
	"  fcvt.d.s f23, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x000000007fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x7fffffff:\n"
	"  fcvt.d.s f4, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000000ffffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0xffffffff:\n"
	"  fcvt.d.s f30, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x000000007f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x7f800001:\n"
	"  fcvt.d.s f21, f4\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x000000007fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x7fbfffff:\n"
	"  fcvt.d.s f13, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000000ffbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0xffbfffff:\n"
	"  fcvt.d.s f24, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x000000007ef8654f) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x7ef8654f:\n"
	"  fcvt.d.s f8, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1_edges (Test source fs1 value = 0x00000000813d9ab0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_edges_b0x813d9ab0:\n"
	"  fcvt.d.s f23, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b0:\n"
	"  fcvt.d.s f0, f0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b1:\n"
	"  fcvt.d.s f1, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b2:\n"
	"  fcvt.d.s f2, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b3:\n"
	"  fcvt.d.s f3, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b4:\n"
	"  fcvt.d.s f4, f4\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b5:\n"
	"  fcvt.d.s f5, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b6:\n"
	"  fcvt.d.s f6, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b7:\n"
	"  fcvt.d.s f7, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b8:\n"
	"  fcvt.d.s f8, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b9:\n"
	"  fcvt.d.s f9, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b10:\n"
	"  fcvt.d.s f10, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b11:\n"
	"  fcvt.d.s f11, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b12:\n"
	"  fcvt.d.s f12, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b13:\n"
	"  fcvt.d.s f13, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b14:\n"
	"  fcvt.d.s f14, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b15:\n"
	"  fcvt.d.s f15, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b16:\n"
	"  fcvt.d.s f16, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b17:\n"
	"  fcvt.d.s f17, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b18:\n"
	"  fcvt.d.s f18, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b19:\n"
	"  fcvt.d.s f19, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b20:\n"
	"  fcvt.d.s f20, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b21:\n"
	"  fcvt.d.s f21, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b22:\n"
	"  fcvt.d.s f22, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b23:\n"
	"  fcvt.d.s f23, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b24:\n"
	"  fcvt.d.s f24, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b25:\n"
	"  fcvt.d.s f25, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b26:\n"
	"  fcvt.d.s f26, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b27:\n"
	"  fcvt.d.s f27, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b28:\n"
	"  fcvt.d.s f28, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b29:\n"
	"  fcvt.d.s f29, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b30:\n"
	"  fcvt.d.s f30, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cmp_fd_fs1_b31:\n"
	"  fcvt.d.s f31, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_csr_fflags_v (fflags = 10000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b10000\n"
	"D_fcvt_d_s_cg_cp_csr_fflags_v_b10000:\n"
	"  fcvt.d.s f7, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffefff00000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0xffffefff00000000:\n"
	"  fcvt.d.s f15, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xaaaaaaaa80000000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0xaaaaaaaa80000000:\n"
	"  fcvt.d.s f11, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x000000003f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0x3f800000:\n"
	"  fcvt.d.s f15, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xdeadbeefbf800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0xdeadbeefbf800000:\n"
	"  fcvt.d.s f15, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xa1b2c3d400800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0xa1b2c3d400800000:\n"
	"  fcvt.d.s f1, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffffffef80800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0xffffffef80800000:\n"
	"  fcvt.d.s f29, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffef7f7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0xfeffffef7f7fffff:\n"
	"  fcvt.d.s f13, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7e7e7e7eff7fffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0x7e7e7e7eff7fffff:\n"
	"  fcvt.d.s f5, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0x7fffffff7f800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0x7fffffff7f800000:\n"
	"  fcvt.d.s f20, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffffeff800000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0xfffffffeff800000:\n"
	"  fcvt.d.s f27, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeedbee57fc00000) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0xfeedbee57fc00000:\n"
	"  fcvt.d.s f18, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xffc0deff7fffffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0xffc0deff7fffffff:\n"
	"  fcvt.d.s f25, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfeffffff7f800001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0xfeffffff7f800001:\n"
	"  fcvt.d.s f30, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_badNB_D_S (Test source fs1 value = 0xfffffeff7fbfffff) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_d_s_cg_cp_fs1_badNB_D_S_b0xfffffeff7fbfffff:\n"
	"  fcvt.d.s f11, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
