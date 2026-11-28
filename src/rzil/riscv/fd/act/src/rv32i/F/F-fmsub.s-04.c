// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/F/F-fmsub.s-04.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32if_zicsr_zifencei test FLEN=32
// 2000 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 4\n");

__attribute__((used, aligned(16))) unsigned int act_testdata[3000] = {
	0x7fffffffU, 0xffbfffffU, 0xccabc564U, 0x7fffffffU, 0xffbfffffU, 0xdf8b3dcdU,
	0x7fffffffU, 0xffbfffffU, 0x9d257cf6U, 0x7fffffffU, 0xffbfffffU, 0xaba19108U,
	0x7fffffffU, 0x7ef8654fU, 0xcd11ba34U, 0x7fffffffU, 0x7ef8654fU, 0x52bc5a7bU,
	0x7fffffffU, 0x7ef8654fU, 0xc8e72c00U, 0x7fffffffU, 0x7ef8654fU, 0x046b99d9U,
	0x7fffffffU, 0x7ef8654fU, 0x8ef71456U, 0x7fffffffU, 0x7ef8654fU, 0xdc1cdd5aU,
	0x7fffffffU, 0x813d9ab0U, 0x472d0318U, 0x7fffffffU, 0x813d9ab0U, 0x455939b1U,
	0x7fffffffU, 0x813d9ab0U, 0x558d46f3U, 0x7fffffffU, 0x813d9ab0U, 0xa2b2740dU,
	0x7fffffffU, 0x813d9ab0U, 0xe8578278U, 0x7fffffffU, 0x813d9ab0U, 0x2c37e3f6U,
	0xffffffffU, 0x00000000U, 0x3ea03e1dU, 0xffffffffU, 0x00000000U, 0xb90c8c6bU,
	0xffffffffU, 0x00000000U, 0xdbbd64e5U, 0xffffffffU, 0x00000000U, 0x6892939aU,
	0xffffffffU, 0x00000000U, 0xed5286f1U, 0xffffffffU, 0x00000000U, 0x6b2277b8U,
	0xffffffffU, 0x80000000U, 0x3b0dfe57U, 0xffffffffU, 0x80000000U, 0xa85672f1U,
	0xffffffffU, 0x80000000U, 0x28aafe5fU, 0xffffffffU, 0x80000000U, 0x07b8d33dU,
	0xffffffffU, 0x80000000U, 0xcde1648aU, 0xffffffffU, 0x80000000U, 0x978550d6U,
	0xffffffffU, 0x3f800000U, 0x1e9d0e80U, 0xffffffffU, 0x3f800000U, 0xb70d7da4U,
	0xffffffffU, 0x3f800000U, 0xaeb876f6U, 0xffffffffU, 0x3f800000U, 0x871e6102U,
	0xffffffffU, 0x3f800000U, 0x96ceb733U, 0xffffffffU, 0x3f800000U, 0x82533a2cU,
	0xffffffffU, 0xbf800000U, 0xcd5351daU, 0xffffffffU, 0xbf800000U, 0x13d2ccc3U,
	0xffffffffU, 0xbf800000U, 0x8c19f5dfU, 0xffffffffU, 0xbf800000U, 0xba5828eaU,
	0xffffffffU, 0xbf800000U, 0x56120512U, 0xffffffffU, 0xbf800000U, 0xf6e84aa1U,
	0xffffffffU, 0x40200000U, 0xfc0036fcU, 0xffffffffU, 0x40200000U, 0x0c137141U,
	0xffffffffU, 0x40200000U, 0xf1317864U, 0xffffffffU, 0x40200000U, 0x00e8324fU,
	0xffffffffU, 0x40200000U, 0x34678a49U, 0xffffffffU, 0x40200000U, 0x121dfb31U,
	0xffffffffU, 0xc0200000U, 0xab112df1U, 0xffffffffU, 0xc0200000U, 0x9b918959U,
	0xffffffffU, 0xc0200000U, 0xd5da2892U, 0xffffffffU, 0xc0200000U, 0xb34d84eeU,
	0xffffffffU, 0xc0200000U, 0xbd88dfe8U, 0xffffffffU, 0xc0200000U, 0x54fdba2fU,
	0xffffffffU, 0x4b800000U, 0x35eae507U, 0xffffffffU, 0x4b800000U, 0xcaa88b4dU,
	0xffffffffU, 0x4b800000U, 0xf06db2c5U, 0xffffffffU, 0x4b800000U, 0x05bb6302U,
	0xffffffffU, 0x4b800000U, 0xde9a3733U, 0xffffffffU, 0x4b800000U, 0x6eb67c60U,
	0xffffffffU, 0xcb800000U, 0x9ea883a7U, 0xffffffffU, 0xcb800000U, 0x6a700892U,
	0xffffffffU, 0xcb800000U, 0x98ed8cd0U, 0xffffffffU, 0xcb800000U, 0x6983791aU,
	0xffffffffU, 0xcb800000U, 0xee551ccaU, 0xffffffffU, 0xcb800000U, 0x2b45fccaU,
	0xffffffffU, 0x00800000U, 0x32754a33U, 0xffffffffU, 0x00800000U, 0xbdc546ebU,
	0xffffffffU, 0x00800000U, 0x91a3b383U, 0xffffffffU, 0x00800000U, 0x9d288102U,
	0xffffffffU, 0x00800000U, 0x79a62c56U, 0xffffffffU, 0x00800000U, 0x10ce4991U,
	0xffffffffU, 0x80800000U, 0xd3d35d42U, 0xffffffffU, 0x80800000U, 0xf18d39d7U,
	0xffffffffU, 0x80800000U, 0x4a4dc93fU, 0xffffffffU, 0x80800000U, 0xa17e8ce6U,
	0xffffffffU, 0x80800000U, 0x384f8e6dU, 0xffffffffU, 0x80800000U, 0x78d4d146U,
	0xffffffffU, 0x7f7fffffU, 0x87efd2d2U, 0xffffffffU, 0x7f7fffffU, 0x10f1f6dcU,
	0xffffffffU, 0x7f7fffffU, 0x7cee7d11U, 0xffffffffU, 0x7f7fffffU, 0xb9bbf118U,
	0xffffffffU, 0x7f7fffffU, 0x8c03a2eaU, 0xffffffffU, 0x7f7fffffU, 0x04363591U,
	0xffffffffU, 0xff7fffffU, 0xd122e7b8U, 0xffffffffU, 0xff7fffffU, 0x2ae91987U,
	0xffffffffU, 0xff7fffffU, 0xb450a917U, 0xffffffffU, 0xff7fffffU, 0xb25cdeacU,
	0xffffffffU, 0xff7fffffU, 0x82802c14U, 0xffffffffU, 0xff7fffffU, 0x2940e82eU,
	0xffffffffU, 0x007fffffU, 0x00ffd976U, 0xffffffffU, 0x007fffffU, 0x896ec361U,
	0xffffffffU, 0x007fffffU, 0xd612f7cfU, 0xffffffffU, 0x007fffffU, 0x5ed569b9U,
	0xffffffffU, 0x007fffffU, 0xc65fbef6U, 0xffffffffU, 0x007fffffU, 0x99dc499cU,
	0xffffffffU, 0x807fffffU, 0xca6e1527U, 0xffffffffU, 0x807fffffU, 0xb357fccbU,
	0xffffffffU, 0x807fffffU, 0xf73b7f37U, 0xffffffffU, 0x807fffffU, 0x7cb04370U,
	0xffffffffU, 0x807fffffU, 0xcec61fb1U, 0xffffffffU, 0x807fffffU, 0x04aff923U,
	0xffffffffU, 0x00400000U, 0x534af06fU, 0xffffffffU, 0x00400000U, 0xb271f061U,
	0xffffffffU, 0x00400000U, 0x7ba7fd83U, 0xffffffffU, 0x00400000U, 0xf980098aU,
	0xffffffffU, 0x00400000U, 0x021552d5U, 0xffffffffU, 0x00400000U, 0x0c5fec72U,
	0xffffffffU, 0x80400000U, 0x0cd69e18U, 0xffffffffU, 0x80400000U, 0xf2cbd497U,
	0xffffffffU, 0x80400000U, 0x4ae5e6e9U, 0xffffffffU, 0x80400000U, 0xa7d3552aU,
	0xffffffffU, 0x80400000U, 0x470082b1U, 0xffffffffU, 0x80400000U, 0xeaf2cecfU,
	0xffffffffU, 0x00000001U, 0x7d533dbdU, 0xffffffffU, 0x00000001U, 0xcd2a95c6U,
	0xffffffffU, 0x00000001U, 0x35d0a037U, 0xffffffffU, 0x00000001U, 0x3bf69ce9U,
	0xffffffffU, 0x00000001U, 0x6373876cU, 0xffffffffU, 0x00000001U, 0x4c96630eU,
	0xffffffffU, 0x80000001U, 0x59297218U, 0xffffffffU, 0x80000001U, 0x8105e9fcU,
	0xffffffffU, 0x80000001U, 0xf43d9642U, 0xffffffffU, 0x80000001U, 0xb1358bccU,
	0xffffffffU, 0x80000001U, 0x91c4988fU, 0xffffffffU, 0x80000001U, 0x4587d573U,
	0xffffffffU, 0x7f800000U, 0x0a9d8a3fU, 0xffffffffU, 0x7f800000U, 0x7981ef3cU,
	0xffffffffU, 0x7f800000U, 0xfcaac198U, 0xffffffffU, 0x7f800000U, 0xc9d31bf8U,
	0xffffffffU, 0x7f800000U, 0x68474aafU, 0xffffffffU, 0x7f800000U, 0x389431f8U,
	0xffffffffU, 0xff800000U, 0xa79d0318U, 0xffffffffU, 0xff800000U, 0x0f986d15U,
	0xffffffffU, 0xff800000U, 0x1dad34cdU, 0xffffffffU, 0xff800000U, 0x5665a06bU,
	0xffffffffU, 0xff800000U, 0xf9a381bbU, 0xffffffffU, 0xff800000U, 0xd7aa7db6U,
	0xffffffffU, 0x7fc00000U, 0x5b2b2d57U, 0xffffffffU, 0x7fc00000U, 0xdd8b5516U,
	0xffffffffU, 0x7fc00000U, 0x222aac43U, 0xffffffffU, 0x7fc00000U, 0xaca9d119U,
	0xffffffffU, 0x7fc00000U, 0xf8e74ff4U, 0xffffffffU, 0x7fc00000U, 0x6b924abbU,
	0xffffffffU, 0x7fffffffU, 0xf52877abU, 0xffffffffU, 0x7fffffffU, 0x8aaab205U,
	0xffffffffU, 0x7fffffffU, 0x014ff047U, 0xffffffffU, 0x7fffffffU, 0xa6901ccdU,
	0xffffffffU, 0x7fffffffU, 0xa59c872eU, 0xffffffffU, 0x7fffffffU, 0x5190743dU,
	0xffffffffU, 0xffffffffU, 0x28397c3dU, 0xffffffffU, 0xffffffffU, 0xfaa72047U,
	0xffffffffU, 0xffffffffU, 0x5ac7516fU, 0xffffffffU, 0xffffffffU, 0x93b6872dU,
	0xffffffffU, 0xffffffffU, 0x7bbcdc08U, 0xffffffffU, 0xffffffffU, 0x5bc120ddU,
	0xffffffffU, 0x7f800001U, 0x19bb17c0U, 0xffffffffU, 0x7f800001U, 0x14f5ce3eU,
	0xffffffffU, 0x7f800001U, 0xb8dc80cfU, 0xffffffffU, 0x7f800001U, 0x72774a70U,
	0xffffffffU, 0x7f800001U, 0xbd49320fU, 0xffffffffU, 0x7f800001U, 0x1e4b5154U,
	0xffffffffU, 0x7fbfffffU, 0xd599d761U, 0xffffffffU, 0x7fbfffffU, 0x88e4f8e1U,
	0xffffffffU, 0x7fbfffffU, 0x02851bd9U, 0xffffffffU, 0x7fbfffffU, 0xa0687ffeU,
	0xffffffffU, 0x7fbfffffU, 0x4b9a643eU, 0xffffffffU, 0x7fbfffffU, 0xace6b7f3U,
	0xffffffffU, 0xffbfffffU, 0x2d238350U, 0xffffffffU, 0xffbfffffU, 0x70a9bf6eU,
	0xffffffffU, 0xffbfffffU, 0x799fd22cU, 0xffffffffU, 0xffbfffffU, 0xa11df725U,
	0xffffffffU, 0xffbfffffU, 0x61fe2a16U, 0xffffffffU, 0xffbfffffU, 0xa7a623fcU,
	0xffffffffU, 0x7ef8654fU, 0xcbf25063U, 0xffffffffU, 0x7ef8654fU, 0xbb10bc6eU,
	0xffffffffU, 0x7ef8654fU, 0x9d7ec91bU, 0xffffffffU, 0x7ef8654fU, 0xe004e822U,
	0xffffffffU, 0x7ef8654fU, 0x92e11f39U, 0xffffffffU, 0x7ef8654fU, 0xa9729173U,
	0xffffffffU, 0x813d9ab0U, 0xf9af0c96U, 0xffffffffU, 0x813d9ab0U, 0x014e2afdU,
	0xffffffffU, 0x813d9ab0U, 0xb1cfe66dU, 0xffffffffU, 0x813d9ab0U, 0xa82706f8U,
	0xffffffffU, 0x813d9ab0U, 0xedb122d7U, 0xffffffffU, 0x813d9ab0U, 0x1d0d1ce8U,
	0x7f800001U, 0x00000000U, 0x75cfbdd3U, 0x7f800001U, 0x00000000U, 0x813641faU,
	0x7f800001U, 0x00000000U, 0xf8282b40U, 0x7f800001U, 0x00000000U, 0x471d3764U,
	0x7f800001U, 0x00000000U, 0xc1870987U, 0x7f800001U, 0x00000000U, 0x0070bd59U,
	0x7f800001U, 0x80000000U, 0x0a689afdU, 0x7f800001U, 0x80000000U, 0x9e674feaU,
	0x7f800001U, 0x80000000U, 0xac24ab64U, 0x7f800001U, 0x80000000U, 0x7736f8eaU,
	0x7f800001U, 0x80000000U, 0xa2802efbU, 0x7f800001U, 0x80000000U, 0xbb116032U,
	0x7f800001U, 0x3f800000U, 0xb9e2d6a3U, 0x7f800001U, 0x3f800000U, 0xe285f022U,
	0x7f800001U, 0x3f800000U, 0xb2aec216U, 0x7f800001U, 0x3f800000U, 0xbef300b8U,
	0x7f800001U, 0x3f800000U, 0x477f8b8cU, 0x7f800001U, 0x3f800000U, 0x4a97400fU,
	0x7f800001U, 0xbf800000U, 0x8dd2ac4eU, 0x7f800001U, 0xbf800000U, 0x2f7e5578U,
	0x7f800001U, 0xbf800000U, 0xf7e1ed04U, 0x7f800001U, 0xbf800000U, 0x687dc3caU,
	0x7f800001U, 0xbf800000U, 0x7cb1bf3eU, 0x7f800001U, 0xbf800000U, 0xd005de86U,
	0x7f800001U, 0x40200000U, 0x2688e447U, 0x7f800001U, 0x40200000U, 0x4b386efeU,
	0x7f800001U, 0x40200000U, 0xf7558281U, 0x7f800001U, 0x40200000U, 0xae83f3c2U,
	0x7f800001U, 0x40200000U, 0x3521564eU, 0x7f800001U, 0x40200000U, 0xbb2b541eU,
	0x7f800001U, 0xc0200000U, 0x56cfe224U, 0x7f800001U, 0xc0200000U, 0x52adf3f9U,
	0x7f800001U, 0xc0200000U, 0x45889af3U, 0x7f800001U, 0xc0200000U, 0x77109348U,
	0x7f800001U, 0xc0200000U, 0x0d3e7c46U, 0x7f800001U, 0xc0200000U, 0x16ba5420U,
	0x7f800001U, 0x4b800000U, 0x65bdb28cU, 0x7f800001U, 0x4b800000U, 0x3aacae33U,
	0x7f800001U, 0x4b800000U, 0xdf5b4a63U, 0x7f800001U, 0x4b800000U, 0x26b683f0U,
	0x7f800001U, 0x4b800000U, 0x07765c7eU, 0x7f800001U, 0x4b800000U, 0x2b86651eU,
	0x7f800001U, 0xcb800000U, 0x23a82610U, 0x7f800001U, 0xcb800000U, 0x836bbe41U,
	0x7f800001U, 0xcb800000U, 0x8b407d80U, 0x7f800001U, 0xcb800000U, 0x2a8075bbU,
	0x7f800001U, 0xcb800000U, 0xe572f888U, 0x7f800001U, 0xcb800000U, 0x5ddb242dU,
	0x7f800001U, 0x00800000U, 0xf84fabbeU, 0x7f800001U, 0x00800000U, 0xe3875e89U,
	0x7f800001U, 0x00800000U, 0x66be9272U, 0x7f800001U, 0x00800000U, 0x9c665867U,
	0x7f800001U, 0x00800000U, 0x9c5b59b9U, 0x7f800001U, 0x00800000U, 0xe7e47001U,
	0x7f800001U, 0x80800000U, 0xb947dc5aU, 0x7f800001U, 0x80800000U, 0xa06e31a2U,
	0x7f800001U, 0x80800000U, 0x6f251582U, 0x7f800001U, 0x80800000U, 0x00e6913bU,
	0x7f800001U, 0x80800000U, 0x406ca71aU, 0x7f800001U, 0x80800000U, 0x7a6df889U,
	0x7f800001U, 0x7f7fffffU, 0x245e5683U, 0x7f800001U, 0x7f7fffffU, 0xd0b8ce8dU,
	0x7f800001U, 0x7f7fffffU, 0x06005528U, 0x7f800001U, 0x7f7fffffU, 0x34542160U,
	0x7f800001U, 0x7f7fffffU, 0x7ac81791U, 0x7f800001U, 0x7f7fffffU, 0xc9bd4245U,
	0x7f800001U, 0xff7fffffU, 0xe48d7bb7U, 0x7f800001U, 0xff7fffffU, 0xbd5dbc72U,
	0x7f800001U, 0xff7fffffU, 0xda65911aU, 0x7f800001U, 0xff7fffffU, 0xf3345a06U,
	0x7f800001U, 0xff7fffffU, 0x37e333afU, 0x7f800001U, 0xff7fffffU, 0x28392fb6U,
	0x7f800001U, 0x007fffffU, 0x343ccb9dU, 0x7f800001U, 0x007fffffU, 0xd6f7516bU,
	0x7f800001U, 0x007fffffU, 0xa245c6fcU, 0x7f800001U, 0x007fffffU, 0x149cb7e9U,
	0x7f800001U, 0x007fffffU, 0x4b6031eaU, 0x7f800001U, 0x007fffffU, 0x699cb418U,
	0x7f800001U, 0x807fffffU, 0x2e83724aU, 0x7f800001U, 0x807fffffU, 0x822f06bcU,
	0x7f800001U, 0x807fffffU, 0xb426b5f2U, 0x7f800001U, 0x807fffffU, 0x9a7da2deU,
	0x7f800001U, 0x807fffffU, 0x78fa3a9aU, 0x7f800001U, 0x807fffffU, 0xe015b7e5U,
	0x7f800001U, 0x00400000U, 0x26efe698U, 0x7f800001U, 0x00400000U, 0x77bc9e3cU,
	0x7f800001U, 0x00400000U, 0x6cfbfafeU, 0x7f800001U, 0x00400000U, 0xa689602fU,
	0x7f800001U, 0x00400000U, 0xed0b90f1U, 0x7f800001U, 0x00400000U, 0x6c31421bU,
	0x7f800001U, 0x80400000U, 0x1f5c4619U, 0x7f800001U, 0x80400000U, 0xd3d97e15U,
	0x7f800001U, 0x80400000U, 0x7ad2b118U, 0x7f800001U, 0x80400000U, 0x1546d477U,
	0x7f800001U, 0x80400000U, 0xe68c120dU, 0x7f800001U, 0x80400000U, 0xd7625a80U,
	0x7f800001U, 0x00000001U, 0x1caca46cU, 0x7f800001U, 0x00000001U, 0xfbfd370aU,
	0x7f800001U, 0x00000001U, 0xafe8d184U, 0x7f800001U, 0x00000001U, 0x4c62327bU,
	0x7f800001U, 0x00000001U, 0x0a320235U, 0x7f800001U, 0x00000001U, 0x16a496f6U,
	0x7f800001U, 0x80000001U, 0xe5315bfaU, 0x7f800001U, 0x80000001U, 0x1b8ab819U,
	0x7f800001U, 0x80000001U, 0xf67cb642U, 0x7f800001U, 0x80000001U, 0x1b8c6a02U,
	0x7f800001U, 0x80000001U, 0xaed6a634U, 0x7f800001U, 0x80000001U, 0xbf8f650eU,
	0x7f800001U, 0x7f800000U, 0xd00a217fU, 0x7f800001U, 0x7f800000U, 0xbaee35bcU,
	0x7f800001U, 0x7f800000U, 0x160276d2U, 0x7f800001U, 0x7f800000U, 0x6af72890U,
	0x7f800001U, 0x7f800000U, 0x1eb002eeU, 0x7f800001U, 0x7f800000U, 0xd0feb801U,
	0x7f800001U, 0xff800000U, 0x6c91b74cU, 0x7f800001U, 0xff800000U, 0xf8f0b359U,
	0x7f800001U, 0xff800000U, 0x1448f694U, 0x7f800001U, 0xff800000U, 0x3fbcdf53U,
	0x7f800001U, 0xff800000U, 0xdeffe796U, 0x7f800001U, 0xff800000U, 0x2c40cd3bU,
	0x7f800001U, 0x7fc00000U, 0x373c4198U, 0x7f800001U, 0x7fc00000U, 0x5169bbdbU,
	0x7f800001U, 0x7fc00000U, 0xa5f4f231U, 0x7f800001U, 0x7fc00000U, 0xdc993ebcU,
	0x7f800001U, 0x7fc00000U, 0xe3f6b19aU, 0x7f800001U, 0x7fc00000U, 0x3edd6b7eU,
	0x7f800001U, 0x7fffffffU, 0x3c8efad6U, 0x7f800001U, 0x7fffffffU, 0xa07cb302U,
	0x7f800001U, 0x7fffffffU, 0x24c632e9U, 0x7f800001U, 0x7fffffffU, 0x1c42d7c3U,
	0x7f800001U, 0x7fffffffU, 0x66b19b15U, 0x7f800001U, 0x7fffffffU, 0x29e6a864U,
	0x7f800001U, 0xffffffffU, 0xce0692a3U, 0x7f800001U, 0xffffffffU, 0x5feb15a1U,
	0x7f800001U, 0xffffffffU, 0x68d0a83aU, 0x7f800001U, 0xffffffffU, 0x4c98d2c5U,
	0x7f800001U, 0xffffffffU, 0x2e8d756aU, 0x7f800001U, 0xffffffffU, 0xec740f20U,
	0x7f800001U, 0x7f800001U, 0xc8993369U, 0x7f800001U, 0x7f800001U, 0x0015669aU,
	0x7f800001U, 0x7f800001U, 0x46bd6822U, 0x7f800001U, 0x7f800001U, 0xe9b77b57U,
	0x7f800001U, 0x7f800001U, 0xd6bde180U, 0x7f800001U, 0x7f800001U, 0xb70fca60U,
	0x7f800001U, 0x7fbfffffU, 0x138894caU, 0x7f800001U, 0x7fbfffffU, 0x5d68e1f2U,
	0x7f800001U, 0x7fbfffffU, 0x010cd45cU, 0x7f800001U, 0x7fbfffffU, 0x5533f66eU,
	0x7f800001U, 0x7fbfffffU, 0xb4251de3U, 0x7f800001U, 0x7fbfffffU, 0xc96336b6U,
	0x7f800001U, 0xffbfffffU, 0x0df2014eU, 0x7f800001U, 0xffbfffffU, 0xecfbf532U,
	0x7f800001U, 0xffbfffffU, 0xda2eced8U, 0x7f800001U, 0xffbfffffU, 0x9e0ee33aU,
	0x7f800001U, 0xffbfffffU, 0x3fc8eb84U, 0x7f800001U, 0xffbfffffU, 0x3d54add0U,
	0x7f800001U, 0x7ef8654fU, 0xff22931fU, 0x7f800001U, 0x7ef8654fU, 0x15b37ea1U,
	0x7f800001U, 0x7ef8654fU, 0x3b029fedU, 0x7f800001U, 0x7ef8654fU, 0x3899e29eU,
	0x7f800001U, 0x7ef8654fU, 0x69b7b521U, 0x7f800001U, 0x7ef8654fU, 0x56a89402U,
	0x7f800001U, 0x813d9ab0U, 0x90e5158bU, 0x7f800001U, 0x813d9ab0U, 0x61436382U,
	0x7f800001U, 0x813d9ab0U, 0x09557070U, 0x7f800001U, 0x813d9ab0U, 0x0769adb9U,
	0x7f800001U, 0x813d9ab0U, 0xa87ce3ccU, 0x7f800001U, 0x813d9ab0U, 0x21c5e0dbU,
	0x7fbfffffU, 0x00000000U, 0x541517c1U, 0x7fbfffffU, 0x00000000U, 0xda5e13f2U,
	0x7fbfffffU, 0x00000000U, 0x33a40ec0U, 0x7fbfffffU, 0x00000000U, 0xcb8f9c7fU,
	0x7fbfffffU, 0x00000000U, 0x8cdbf8a4U, 0x7fbfffffU, 0x00000000U, 0xe0dcb4ceU,
	0x7fbfffffU, 0x80000000U, 0x5d791b7cU, 0x7fbfffffU, 0x80000000U, 0xbc0b9acaU,
	0x7fbfffffU, 0x80000000U, 0x92752900U, 0x7fbfffffU, 0x80000000U, 0xbaf41144U,
	0x7fbfffffU, 0x80000000U, 0x40b2f4a7U, 0x7fbfffffU, 0x80000000U, 0xe7a8c045U,
	0x7fbfffffU, 0x3f800000U, 0xf0763193U, 0x7fbfffffU, 0x3f800000U, 0x8406cbfaU,
	0x7fbfffffU, 0x3f800000U, 0x04101974U, 0x7fbfffffU, 0x3f800000U, 0x418f95ebU,
	0x7fbfffffU, 0x3f800000U, 0x710dd19dU, 0x7fbfffffU, 0x3f800000U, 0x01e054e2U,
	0x7fbfffffU, 0xbf800000U, 0xaa98d38eU, 0x7fbfffffU, 0xbf800000U, 0x75f39ec4U,
	0x7fbfffffU, 0xbf800000U, 0xde6428b5U, 0x7fbfffffU, 0xbf800000U, 0xb044e49dU,
	0x7fbfffffU, 0xbf800000U, 0x86ced06bU, 0x7fbfffffU, 0xbf800000U, 0x6f215f42U,
	0x7fbfffffU, 0x40200000U, 0x8bbf8de0U, 0x7fbfffffU, 0x40200000U, 0x775059b2U,
	0x7fbfffffU, 0x40200000U, 0x985d4667U, 0x7fbfffffU, 0x40200000U, 0xc8aa3e6aU,
	0x7fbfffffU, 0x40200000U, 0x40a6fed9U, 0x7fbfffffU, 0x40200000U, 0x9196c79dU,
	0x7fbfffffU, 0xc0200000U, 0x8825c533U, 0x7fbfffffU, 0xc0200000U, 0x89725334U,
	0x7fbfffffU, 0xc0200000U, 0xde6ff25bU, 0x7fbfffffU, 0xc0200000U, 0xba41f120U,
	0x7fbfffffU, 0xc0200000U, 0x43f17915U, 0x7fbfffffU, 0xc0200000U, 0x80325404U,
	0x7fbfffffU, 0x4b800000U, 0x488e31e5U, 0x7fbfffffU, 0x4b800000U, 0x2e91a9a2U,
	0x7fbfffffU, 0x4b800000U, 0xdc3e50c8U, 0x7fbfffffU, 0x4b800000U, 0x97e508ebU,
	0x7fbfffffU, 0x4b800000U, 0x9215329cU, 0x7fbfffffU, 0x4b800000U, 0xd6680272U,
	0x7fbfffffU, 0xcb800000U, 0x0cae265bU, 0x7fbfffffU, 0xcb800000U, 0xe3432596U,
	0x7fbfffffU, 0xcb800000U, 0xd39b4581U, 0x7fbfffffU, 0xcb800000U, 0xbfa7df5cU,
	0x7fbfffffU, 0xcb800000U, 0xa8cb540eU, 0x7fbfffffU, 0xcb800000U, 0x3cff802bU,
	0x7fbfffffU, 0x00800000U, 0xe6751fedU, 0x7fbfffffU, 0x00800000U, 0xda00b098U,
	0x7fbfffffU, 0x00800000U, 0x16377052U, 0x7fbfffffU, 0x00800000U, 0xc649ca91U,
	0x7fbfffffU, 0x00800000U, 0xe3a491c0U, 0x7fbfffffU, 0x00800000U, 0xcbea5a2aU,
	0x7fbfffffU, 0x80800000U, 0x5ed4fdd8U, 0x7fbfffffU, 0x80800000U, 0xda83369eU,
	0x7fbfffffU, 0x80800000U, 0xaaf7db92U, 0x7fbfffffU, 0x80800000U, 0xd2926575U,
	0x7fbfffffU, 0x80800000U, 0x1714ed98U, 0x7fbfffffU, 0x80800000U, 0xe8f6a336U,
	0x7fbfffffU, 0x7f7fffffU, 0x57f2bbd9U, 0x7fbfffffU, 0x7f7fffffU, 0x0620ddb0U,
	0x7fbfffffU, 0x7f7fffffU, 0xafc5a0e8U, 0x7fbfffffU, 0x7f7fffffU, 0xce1a19d2U,
	0x7fbfffffU, 0x7f7fffffU, 0xae215edaU, 0x7fbfffffU, 0x7f7fffffU, 0xb819c614U,
	0x7fbfffffU, 0xff7fffffU, 0xc160b18fU, 0x7fbfffffU, 0xff7fffffU, 0x526e3e93U,
	0x7fbfffffU, 0xff7fffffU, 0x53017892U, 0x7fbfffffU, 0xff7fffffU, 0xcb4d247cU,
	0x7fbfffffU, 0xff7fffffU, 0x35d46e9eU, 0x7fbfffffU, 0xff7fffffU, 0xcf7c3d37U,
	0x7fbfffffU, 0x007fffffU, 0xcb63e451U, 0x7fbfffffU, 0x007fffffU, 0x26937daaU,
	0x7fbfffffU, 0x007fffffU, 0xd554ca23U, 0x7fbfffffU, 0x007fffffU, 0x7ab174f1U,
	0x7fbfffffU, 0x007fffffU, 0x61862f3fU, 0x7fbfffffU, 0x007fffffU, 0x5599c56aU,
	0x7fbfffffU, 0x807fffffU, 0xcf9a2d2cU, 0x7fbfffffU, 0x807fffffU, 0xd98f3cddU,
	0x7fbfffffU, 0x807fffffU, 0xf5853a1fU, 0x7fbfffffU, 0x807fffffU, 0x261874a1U,
	0x7fbfffffU, 0x807fffffU, 0xbbe44289U, 0x7fbfffffU, 0x807fffffU, 0x27ffb7a2U,
	0x7fbfffffU, 0x00400000U, 0xf90a74a6U, 0x7fbfffffU, 0x00400000U, 0x9a165294U,
	0x7fbfffffU, 0x00400000U, 0x3add2415U, 0x7fbfffffU, 0x00400000U, 0xdb091259U,
	0x7fbfffffU, 0x00400000U, 0xb17531afU, 0x7fbfffffU, 0x00400000U, 0xfdf8ada7U,
	0x7fbfffffU, 0x80400000U, 0xc150b30aU, 0x7fbfffffU, 0x80400000U, 0x559e04d6U,
	0x7fbfffffU, 0x80400000U, 0x33afb8abU, 0x7fbfffffU, 0x80400000U, 0xef8155c5U,
	0x7fbfffffU, 0x80400000U, 0xd0a0ac4bU, 0x7fbfffffU, 0x80400000U, 0x939ddcc9U,
	0x7fbfffffU, 0x00000001U, 0xc8f5fa49U, 0x7fbfffffU, 0x00000001U, 0x1c35c241U,
	0x7fbfffffU, 0x00000001U, 0x05a8f9b6U, 0x7fbfffffU, 0x00000001U, 0x74c5915fU,
	0x7fbfffffU, 0x00000001U, 0x6abb7b22U, 0x7fbfffffU, 0x00000001U, 0xf255b944U,
	0x7fbfffffU, 0x80000001U, 0xc7b358dcU, 0x7fbfffffU, 0x80000001U, 0x1789a31aU,
	0x7fbfffffU, 0x80000001U, 0x90be41d5U, 0x7fbfffffU, 0x80000001U, 0x18e4524dU,
	0x7fbfffffU, 0x80000001U, 0x467f0291U, 0x7fbfffffU, 0x80000001U, 0x1cbcfeb0U,
	0x7fbfffffU, 0x7f800000U, 0x0f494326U, 0x7fbfffffU, 0x7f800000U, 0xf2aa872cU,
	0x7fbfffffU, 0x7f800000U, 0xf9deae21U, 0x7fbfffffU, 0x7f800000U, 0x589b837dU,
	0x7fbfffffU, 0x7f800000U, 0x5fc71caaU, 0x7fbfffffU, 0x7f800000U, 0xda5c45b0U,
	0x7fbfffffU, 0xff800000U, 0xa3035f84U, 0x7fbfffffU, 0xff800000U, 0x9285542dU,
	0x7fbfffffU, 0xff800000U, 0x892f4c14U, 0x7fbfffffU, 0xff800000U, 0xc1f15779U,
	0x7fbfffffU, 0xff800000U, 0xe512dc9cU, 0x7fbfffffU, 0xff800000U, 0xb1ea1497U,
	0x7fbfffffU, 0x7fc00000U, 0x6202c0dcU, 0x7fbfffffU, 0x7fc00000U, 0x2a2acdfcU,
	0x7fbfffffU, 0x7fc00000U, 0xd6390453U, 0x7fbfffffU, 0x7fc00000U, 0x107ff0fcU,
	0x7fbfffffU, 0x7fc00000U, 0xdf98735dU, 0x7fbfffffU, 0x7fc00000U, 0xe389c029U,
	0x7fbfffffU, 0x7fffffffU, 0x65e26de4U, 0x7fbfffffU, 0x7fffffffU, 0x9c2eddbfU,
	0x7fbfffffU, 0x7fffffffU, 0x0f1b93ecU, 0x7fbfffffU, 0x7fffffffU, 0x73a42441U,
	0x7fbfffffU, 0x7fffffffU, 0x30f1ea3fU, 0x7fbfffffU, 0x7fffffffU, 0xfae4ef48U,
	0x7fbfffffU, 0xffffffffU, 0xd11c8095U, 0x7fbfffffU, 0xffffffffU, 0xf68425b5U,
	0x7fbfffffU, 0xffffffffU, 0x51e3f281U, 0x7fbfffffU, 0xffffffffU, 0xb1894817U,
	0x7fbfffffU, 0xffffffffU, 0xa1e13cbaU, 0x7fbfffffU, 0xffffffffU, 0x7340e427U,
	0x7fbfffffU, 0x7f800001U, 0x766ee8e4U, 0x7fbfffffU, 0x7f800001U, 0xabf19221U,
	0x7fbfffffU, 0x7f800001U, 0xb5ef99a5U, 0x7fbfffffU, 0x7f800001U, 0x74eaf404U,
	0x7fbfffffU, 0x7f800001U, 0x974f1b09U, 0x7fbfffffU, 0x7f800001U, 0x0f8c7da8U,
	0x7fbfffffU, 0x7fbfffffU, 0xca0bdb31U, 0x7fbfffffU, 0x7fbfffffU, 0xa5a7437dU,
	0x7fbfffffU, 0x7fbfffffU, 0x74aae5a4U, 0x7fbfffffU, 0x7fbfffffU, 0xe66ee7dfU,
	0x7fbfffffU, 0x7fbfffffU, 0x8df648d9U, 0x7fbfffffU, 0x7fbfffffU, 0xa4942cdeU,
	0x7fbfffffU, 0xffbfffffU, 0x02260458U, 0x7fbfffffU, 0xffbfffffU, 0x98de89e2U,
	0x7fbfffffU, 0xffbfffffU, 0x1dc39cd1U, 0x7fbfffffU, 0xffbfffffU, 0x1445cf8eU,
	0x7fbfffffU, 0xffbfffffU, 0x114a5c50U, 0x7fbfffffU, 0xffbfffffU, 0x486151aaU,
	0x7fbfffffU, 0x7ef8654fU, 0xe8496215U, 0x7fbfffffU, 0x7ef8654fU, 0x58b4693dU,
	0x7fbfffffU, 0x7ef8654fU, 0x34605dbaU, 0x7fbfffffU, 0x7ef8654fU, 0x6e93341bU,
	0x7fbfffffU, 0x7ef8654fU, 0x555708aeU, 0x7fbfffffU, 0x7ef8654fU, 0x2695d87bU,
	0x7fbfffffU, 0x813d9ab0U, 0x141784f6U, 0x7fbfffffU, 0x813d9ab0U, 0x6bfc9dddU,
	0x7fbfffffU, 0x813d9ab0U, 0x21f9efaeU, 0x7fbfffffU, 0x813d9ab0U, 0x52a0da35U,
	0x7fbfffffU, 0x813d9ab0U, 0x0afad843U, 0x7fbfffffU, 0x813d9ab0U, 0x3f107bafU,
	0xffbfffffU, 0x00000000U, 0x67cfa2b2U, 0xffbfffffU, 0x00000000U, 0x79313326U,
	0xffbfffffU, 0x00000000U, 0x161bfe47U, 0xffbfffffU, 0x00000000U, 0xc140464aU,
	0xffbfffffU, 0x00000000U, 0x3aa4d52aU, 0xffbfffffU, 0x00000000U, 0x2c47fad2U,
	0xffbfffffU, 0x80000000U, 0x766787baU, 0xffbfffffU, 0x80000000U, 0x2a63a7deU,
	0xffbfffffU, 0x80000000U, 0x4d60003cU, 0xffbfffffU, 0x80000000U, 0x8797b6a3U,
	0xffbfffffU, 0x80000000U, 0xf7cbad64U, 0xffbfffffU, 0x80000000U, 0x9b7899d0U,
	0xffbfffffU, 0x3f800000U, 0x6ad15e9dU, 0xffbfffffU, 0x3f800000U, 0x4da96bf0U,
	0xffbfffffU, 0x3f800000U, 0x0a7d3947U, 0xffbfffffU, 0x3f800000U, 0xa783f43dU,
	0xffbfffffU, 0x3f800000U, 0x8b0c0f16U, 0xffbfffffU, 0x3f800000U, 0x6c63b377U,
	0xffbfffffU, 0xbf800000U, 0x44f7303dU, 0xffbfffffU, 0xbf800000U, 0x91fc4d91U,
	0xffbfffffU, 0xbf800000U, 0x07c987ffU, 0xffbfffffU, 0xbf800000U, 0xff371991U,
	0xffbfffffU, 0xbf800000U, 0x587ce58aU, 0xffbfffffU, 0xbf800000U, 0xb064dafeU,
	0xffbfffffU, 0x40200000U, 0xa68ceb7eU, 0xffbfffffU, 0x40200000U, 0x44cc1606U,
	0xffbfffffU, 0x40200000U, 0x044c8e40U, 0xffbfffffU, 0x40200000U, 0xee5b58c4U,
	0xffbfffffU, 0x40200000U, 0x0fabf107U, 0xffbfffffU, 0x40200000U, 0xe3a22275U,
	0xffbfffffU, 0xc0200000U, 0xf2d447fbU, 0xffbfffffU, 0xc0200000U, 0x28b5faaaU,
	0xffbfffffU, 0xc0200000U, 0xc8b0cb9fU, 0xffbfffffU, 0xc0200000U, 0xa02ba058U,
	0xffbfffffU, 0xc0200000U, 0xa30e09a6U, 0xffbfffffU, 0xc0200000U, 0x8309676cU,
	0xffbfffffU, 0x4b800000U, 0x85937bd7U, 0xffbfffffU, 0x4b800000U, 0x227a9fdaU,
	0xffbfffffU, 0x4b800000U, 0xbb5a37dbU, 0xffbfffffU, 0x4b800000U, 0x10afe306U,
	0xffbfffffU, 0x4b800000U, 0x74dbda60U, 0xffbfffffU, 0x4b800000U, 0x2c59480cU,
	0xffbfffffU, 0xcb800000U, 0x68cf2d49U, 0xffbfffffU, 0xcb800000U, 0x6b9b4905U,
	0xffbfffffU, 0xcb800000U, 0x8a793e3fU, 0xffbfffffU, 0xcb800000U, 0xd187a6a7U,
	0xffbfffffU, 0xcb800000U, 0xf82eec69U, 0xffbfffffU, 0xcb800000U, 0xdbe0c11fU,
	0xffbfffffU, 0x00800000U, 0x51725e1dU, 0xffbfffffU, 0x00800000U, 0x861fa4ecU,
	0xffbfffffU, 0x00800000U, 0xedb458fbU, 0xffbfffffU, 0x00800000U, 0xa57b090eU,
	0xffbfffffU, 0x00800000U, 0x146c801fU, 0xffbfffffU, 0x00800000U, 0xec6bf91bU,
	0xffbfffffU, 0x80800000U, 0x8ab2bde8U, 0xffbfffffU, 0x80800000U, 0xaf4895e9U,
	0xffbfffffU, 0x80800000U, 0xefcfdca4U, 0xffbfffffU, 0x80800000U, 0xd143284bU,
	0xffbfffffU, 0x80800000U, 0x9cd15de9U, 0xffbfffffU, 0x80800000U, 0x31eb64f6U,
	0xffbfffffU, 0x7f7fffffU, 0x974c81e2U, 0xffbfffffU, 0x7f7fffffU, 0x2502b592U,
	0xffbfffffU, 0x7f7fffffU, 0x44c12c30U, 0xffbfffffU, 0x7f7fffffU, 0x147b2789U,
	0xffbfffffU, 0x7f7fffffU, 0x3b2296c8U, 0xffbfffffU, 0x7f7fffffU, 0xf374aee5U,
	0xffbfffffU, 0xff7fffffU, 0x245b1246U, 0xffbfffffU, 0xff7fffffU, 0x4d9d40eeU,
	0xffbfffffU, 0xff7fffffU, 0x2be550e1U, 0xffbfffffU, 0xff7fffffU, 0x93391f5cU,
	0xffbfffffU, 0xff7fffffU, 0x766cdee7U, 0xffbfffffU, 0xff7fffffU, 0xdcd89850U,
	0xffbfffffU, 0x007fffffU, 0x42b6e6d0U, 0xffbfffffU, 0x007fffffU, 0xd8973d85U,
	0xffbfffffU, 0x007fffffU, 0x0aaff6e2U, 0xffbfffffU, 0x007fffffU, 0xc6515615U,
	0xffbfffffU, 0x007fffffU, 0x4f6db542U, 0xffbfffffU, 0x007fffffU, 0xda2a2c29U,
	0xffbfffffU, 0x807fffffU, 0x2d0914bcU, 0xffbfffffU, 0x807fffffU, 0xbe2931d2U,
	0xffbfffffU, 0x807fffffU, 0x2bae6d37U, 0xffbfffffU, 0x807fffffU, 0x2fabc7cbU,
	0xffbfffffU, 0x807fffffU, 0x483b49aaU, 0xffbfffffU, 0x807fffffU, 0x71c5b088U,
	0xffbfffffU, 0x00400000U, 0x735ac848U, 0xffbfffffU, 0x00400000U, 0x6f7365a4U,
	0xffbfffffU, 0x00400000U, 0xf20ff3a8U, 0xffbfffffU, 0x00400000U, 0x46c2f9a2U,
	0xffbfffffU, 0x00400000U, 0x9dca7e9aU, 0xffbfffffU, 0x00400000U, 0x68373661U,
	0xffbfffffU, 0x80400000U, 0x35c155b4U, 0xffbfffffU, 0x80400000U, 0x17a1510bU,
	0xffbfffffU, 0x80400000U, 0x5b9787b8U, 0xffbfffffU, 0x80400000U, 0x1efbcb88U,
	0xffbfffffU, 0x80400000U, 0x76f7fe75U, 0xffbfffffU, 0x80400000U, 0xdb3fa523U,
	0xffbfffffU, 0x00000001U, 0x52e60b81U, 0xffbfffffU, 0x00000001U, 0x4b7c8189U,
	0xffbfffffU, 0x00000001U, 0x2d5401faU, 0xffbfffffU, 0x00000001U, 0xebc1eed9U,
	0xffbfffffU, 0x00000001U, 0x9c990360U, 0xffbfffffU, 0x00000001U, 0x831725ebU,
	0xffbfffffU, 0x80000001U, 0xc9e05f58U, 0xffbfffffU, 0x80000001U, 0xc8135480U,
	0xffbfffffU, 0x80000001U, 0x2f965f0dU, 0xffbfffffU, 0x80000001U, 0x1ae4aefdU,
	0xffbfffffU, 0x80000001U, 0xc081551cU, 0xffbfffffU, 0x80000001U, 0x60102ddcU,
	0xffbfffffU, 0x7f800000U, 0xd3afc32dU, 0xffbfffffU, 0x7f800000U, 0xac0b84edU,
	0xffbfffffU, 0x7f800000U, 0xbcf80dbcU, 0xffbfffffU, 0x7f800000U, 0x51adf616U,
	0xffbfffffU, 0x7f800000U, 0x08c38010U, 0xffbfffffU, 0x7f800000U, 0xe5387348U,
	0xffbfffffU, 0xff800000U, 0x0eee3e63U, 0xffbfffffU, 0xff800000U, 0x8361c72dU,
	0xffbfffffU, 0xff800000U, 0xd028ba56U, 0xffbfffffU, 0xff800000U, 0x19891cc8U,
	0xffbfffffU, 0xff800000U, 0x768ed7caU, 0xffbfffffU, 0xff800000U, 0x899b39b2U,
	0xffbfffffU, 0x7fc00000U, 0xdfd107c6U, 0xffbfffffU, 0x7fc00000U, 0x15de0044U,
	0xffbfffffU, 0x7fc00000U, 0x3ca030e6U, 0xffbfffffU, 0x7fc00000U, 0xe0686eb1U,
	0xffbfffffU, 0x7fc00000U, 0xc067b2a9U, 0xffbfffffU, 0x7fc00000U, 0x949b5f37U,
	0xffbfffffU, 0x7fffffffU, 0x59273acbU, 0xffbfffffU, 0x7fffffffU, 0xbe731176U,
	0xffbfffffU, 0x7fffffffU, 0xcb468692U, 0xffbfffffU, 0x7fffffffU, 0xecb81c46U,
	0xffbfffffU, 0x7fffffffU, 0x59afcf8fU, 0xffbfffffU, 0x7fffffffU, 0x76093bc1U,
	0xffbfffffU, 0xffffffffU, 0x3cc1628bU, 0xffbfffffU, 0xffffffffU, 0xe55db22aU,
	0xffbfffffU, 0xffffffffU, 0xf2bc8ccfU, 0xffbfffffU, 0xffffffffU, 0xe21ad768U,
	0xffbfffffU, 0xffffffffU, 0x35f5a142U, 0xffbfffffU, 0xffffffffU, 0x1a22d7d4U,
	0xffbfffffU, 0x7f800001U, 0x31829becU, 0xffbfffffU, 0x7f800001U, 0x609cacdbU,
	0xffbfffffU, 0x7f800001U, 0x53ea248cU, 0xffbfffffU, 0x7f800001U, 0x3ca3783dU,
	0xffbfffffU, 0x7f800001U, 0xdeb5e63bU, 0xffbfffffU, 0x7f800001U, 0xe9fff33bU,
	0xffbfffffU, 0x7fbfffffU, 0xbb69b981U, 0xffbfffffU, 0x7fbfffffU, 0x02bac049U,
	0xffbfffffU, 0x7fbfffffU, 0x08318030U, 0xffbfffffU, 0x7fbfffffU, 0xb6541a95U,
	0xffbfffffU, 0x7fbfffffU, 0x469b143bU, 0xffbfffffU, 0x7fbfffffU, 0x6ca3d331U,
	0xffbfffffU, 0xffbfffffU, 0x61c0da15U, 0xffbfffffU, 0xffbfffffU, 0xb35a0a95U,
	0xffbfffffU, 0xffbfffffU, 0x3eb4fe04U, 0xffbfffffU, 0xffbfffffU, 0xf9506adeU,
	0xffbfffffU, 0xffbfffffU, 0x203ca5e9U, 0xffbfffffU, 0xffbfffffU, 0xff503e9bU,
	0xffbfffffU, 0x7ef8654fU, 0x93861017U, 0xffbfffffU, 0x7ef8654fU, 0xbf091b6eU,
	0xffbfffffU, 0x7ef8654fU, 0xf0eb5203U, 0xffbfffffU, 0x7ef8654fU, 0x65387b3dU,
	0xffbfffffU, 0x7ef8654fU, 0x75ba1ee8U, 0xffbfffffU, 0x7ef8654fU, 0x3d63e051U,
	0xffbfffffU, 0x813d9ab0U, 0x97a25dc3U, 0xffbfffffU, 0x813d9ab0U, 0x57de0936U,
	0xffbfffffU, 0x813d9ab0U, 0x8145b895U, 0xffbfffffU, 0x813d9ab0U, 0x69d9cc04U,
	0xffbfffffU, 0x813d9ab0U, 0x0f4d2ecdU, 0xffbfffffU, 0x813d9ab0U, 0x9b10353eU,
	0x7ef8654fU, 0x00000000U, 0x7fb12390U, 0x7ef8654fU, 0x00000000U, 0xf233e03cU,
	0x7ef8654fU, 0x00000000U, 0x38abcc55U, 0x7ef8654fU, 0x00000000U, 0xd723fa18U,
	0x7ef8654fU, 0x00000000U, 0x2537b62dU, 0x7ef8654fU, 0x00000000U, 0xd8fc288cU,
	0x7ef8654fU, 0x80000000U, 0x269b986cU, 0x7ef8654fU, 0x80000000U, 0xe50ca670U,
	0x7ef8654fU, 0x80000000U, 0x205c0a04U, 0x7ef8654fU, 0x80000000U, 0x8d273a28U,
	0x7ef8654fU, 0x80000000U, 0x67fa4cbaU, 0x7ef8654fU, 0x80000000U, 0xf37b839bU,
	0x7ef8654fU, 0x3f800000U, 0xa8092baaU, 0x7ef8654fU, 0x3f800000U, 0xf2eab6b2U,
	0x7ef8654fU, 0x3f800000U, 0x6708e01bU, 0x7ef8654fU, 0x3f800000U, 0xa920e9b0U,
	0x7ef8654fU, 0x3f800000U, 0x45338678U, 0x7ef8654fU, 0x3f800000U, 0xda6b9d68U,
	0x7ef8654fU, 0xbf800000U, 0x7e34e371U, 0x7ef8654fU, 0xbf800000U, 0x80d885c3U,
	0x7ef8654fU, 0xbf800000U, 0x2efe8d19U, 0x7ef8654fU, 0xbf800000U, 0x535761ddU,
	0x7ef8654fU, 0xbf800000U, 0x941dd33cU, 0x7ef8654fU, 0xbf800000U, 0xa285a937U,
	0x7ef8654fU, 0x40200000U, 0x8d387868U, 0x7ef8654fU, 0x40200000U, 0xf4931445U,
	0x7ef8654fU, 0x40200000U, 0x9650fc57U, 0x7ef8654fU, 0x40200000U, 0xa30a3036U,
	0x7ef8654fU, 0x40200000U, 0xe1ff7141U, 0x7ef8654fU, 0x40200000U, 0x12130352U,
	0x7ef8654fU, 0xc0200000U, 0x87b390bbU, 0x7ef8654fU, 0xc0200000U, 0xbbdfcb79U,
	0x7ef8654fU, 0xc0200000U, 0xb0985ed5U, 0x7ef8654fU, 0xc0200000U, 0xbcd32ae2U,
	0x7ef8654fU, 0xc0200000U, 0x5625434eU, 0x7ef8654fU, 0xc0200000U, 0x44e5e424U,
	0x7ef8654fU, 0x4b800000U, 0x4fc6422fU, 0x7ef8654fU, 0x4b800000U, 0xae780fa0U,
	0x7ef8654fU, 0x4b800000U, 0x4722ba04U, 0x7ef8654fU, 0x4b800000U, 0x3460e4dbU,
	0x7ef8654fU, 0x4b800000U, 0x18f0957aU, 0x7ef8654fU, 0x4b800000U, 0x5ebacaaeU,
	0x7ef8654fU, 0xcb800000U, 0x1fe29c99U, 0x7ef8654fU, 0xcb800000U, 0xb2a435aaU,
	0x7ef8654fU, 0xcb800000U, 0x78e45511U, 0x7ef8654fU, 0xcb800000U, 0x1145bd7cU,
	0x7ef8654fU, 0xcb800000U, 0xfb25f94bU, 0x7ef8654fU, 0xcb800000U, 0x81d4df3cU,
	0x7ef8654fU, 0x00800000U, 0x58c57e1bU, 0x7ef8654fU, 0x00800000U, 0xb697bbc1U,
	0x7ef8654fU, 0x00800000U, 0xf570cfe7U, 0x7ef8654fU, 0x00800000U, 0xac9a7fa8U,
	0x7ef8654fU, 0x00800000U, 0xffa7c7a1U, 0x7ef8654fU, 0x00800000U, 0xd17f2294U,
	0x7ef8654fU, 0x80800000U, 0x550eb744U, 0x7ef8654fU, 0x80800000U, 0x8ff5e8b6U,
	0x7ef8654fU, 0x80800000U, 0x164ba2d2U, 0x7ef8654fU, 0x80800000U, 0x3a64acc6U,
	0x7ef8654fU, 0x80800000U, 0x13564a5bU, 0x7ef8654fU, 0x80800000U, 0xf77299cbU,
	0x7ef8654fU, 0x7f7fffffU, 0x49977c4aU, 0x7ef8654fU, 0x7f7fffffU, 0x2b24a4e9U,
	0x7ef8654fU, 0x7f7fffffU, 0x43186e90U, 0x7ef8654fU, 0x7f7fffffU, 0x48665d04U,
	0x7ef8654fU, 0x7f7fffffU, 0xb45a9c06U, 0x7ef8654fU, 0x7f7fffffU, 0xdbeac683U,
	0x7ef8654fU, 0xff7fffffU, 0xe597f422U, 0x7ef8654fU, 0xff7fffffU, 0x744a61cbU,
	0x7ef8654fU, 0xff7fffffU, 0xd253418cU, 0x7ef8654fU, 0xff7fffffU, 0xd20d164eU,
	0x7ef8654fU, 0xff7fffffU, 0x37af6f0eU, 0x7ef8654fU, 0xff7fffffU, 0xf7719b85U,
	0x7ef8654fU, 0x007fffffU, 0xf8ab15d9U, 0x7ef8654fU, 0x007fffffU, 0x1ee1a672U,
	0x7ef8654fU, 0x007fffffU, 0xb2b51cc8U, 0x7ef8654fU, 0x007fffffU, 0xbd599a84U,
	0x7ef8654fU, 0x007fffffU, 0x8fa3a91eU, 0x7ef8654fU, 0x007fffffU, 0x92734a48U,
	0x7ef8654fU, 0x807fffffU, 0x0a61bd30U, 0x7ef8654fU, 0x807fffffU, 0x27e021a4U,
	0x7ef8654fU, 0x807fffffU, 0xba5f9969U, 0x7ef8654fU, 0x807fffffU, 0x5794bf38U,
	0x7ef8654fU, 0x807fffffU, 0xe4493401U, 0x7ef8654fU, 0x807fffffU, 0x3d95814eU,
	0x7ef8654fU, 0x00400000U, 0x987fb786U, 0x7ef8654fU, 0x00400000U, 0x5c8e4025U,
	0x7ef8654fU, 0x00400000U, 0xc4fdf8cbU, 0x7ef8654fU, 0x00400000U, 0x1b25a94eU,
	0x7ef8654fU, 0x00400000U, 0x273be052U, 0x7ef8654fU, 0x00400000U, 0x4b44e0a9U,
	0x7ef8654fU, 0x80400000U, 0x52e47b8cU, 0x7ef8654fU, 0x80400000U, 0x41c33ae0U,
	0x7ef8654fU, 0x80400000U, 0xe94e4b41U, 0x7ef8654fU, 0x80400000U, 0x6bf7b9faU,
	0x7ef8654fU, 0x80400000U, 0x28f1c2cdU, 0x7ef8654fU, 0x80400000U, 0xf74ea63dU,
	0x7ef8654fU, 0x00000001U, 0xf3493dffU, 0x7ef8654fU, 0x00000001U, 0xad991b93U,
	0x7ef8654fU, 0x00000001U, 0x7d12f15aU, 0x7ef8654fU, 0x00000001U, 0x76a1c6e3U,
	0x7ef8654fU, 0x00000001U, 0x4910c711U, 0x7ef8654fU, 0x00000001U, 0x9f354351U,
	0x7ef8654fU, 0x80000001U, 0x34d46edbU, 0x7ef8654fU, 0x80000001U, 0x458cca41U,
	0x7ef8654fU, 0x80000001U, 0x6db9d084U, 0x7ef8654fU, 0x80000001U, 0xa67d2471U,
	0x7ef8654fU, 0x80000001U, 0x75c28331U, 0x7ef8654fU, 0x80000001U, 0x376a1845U,
	0x7ef8654fU, 0x7f800000U, 0xcf5e5941U, 0x7ef8654fU, 0x7f800000U, 0xae0394d3U,
	0x7ef8654fU, 0x7f800000U, 0xdff5f947U, 0x7ef8654fU, 0x7f800000U, 0xe31a7e71U,
	0x7ef8654fU, 0x7f800000U, 0xc0a6c9f8U, 0x7ef8654fU, 0x7f800000U, 0xa111c61aU,
	0x7ef8654fU, 0xff800000U, 0x92db6bfcU, 0x7ef8654fU, 0xff800000U, 0x48206fb9U,
	0x7ef8654fU, 0xff800000U, 0x80eca9a0U, 0x7ef8654fU, 0xff800000U, 0x319476acU,
	0x7ef8654fU, 0xff800000U, 0x169184f5U, 0x7ef8654fU, 0xff800000U, 0xeb8723bfU,
	0x7ef8654fU, 0x7fc00000U, 0x545562beU, 0x7ef8654fU, 0x7fc00000U, 0x6d5ac11aU,
	0x7ef8654fU, 0x7fc00000U, 0x0d9f2762U, 0x7ef8654fU, 0x7fc00000U, 0x7dab2f36U,
	0x7ef8654fU, 0x7fc00000U, 0x8d7c5c72U, 0x7ef8654fU, 0x7fc00000U, 0x026791a7U,
	0x7ef8654fU, 0x7fffffffU, 0x6a9e1deeU, 0x7ef8654fU, 0x7fffffffU, 0x480503e0U,
	0x7ef8654fU, 0x7fffffffU, 0x8d2cce97U, 0x7ef8654fU, 0x7fffffffU, 0x65b9f7d5U,
	0x7ef8654fU, 0x7fffffffU, 0xa6d0ec4cU, 0x7ef8654fU, 0x7fffffffU, 0x278100daU,
	0x7ef8654fU, 0xffffffffU, 0x57509327U, 0x7ef8654fU, 0xffffffffU, 0x48884321U,
	0x7ef8654fU, 0xffffffffU, 0x290f5d65U, 0x7ef8654fU, 0xffffffffU, 0x25f325ccU,
	0x7ef8654fU, 0xffffffffU, 0x90e42859U, 0x7ef8654fU, 0xffffffffU, 0x5d0b26c6U,
	0x7ef8654fU, 0x7f800001U, 0x0277961bU, 0x7ef8654fU, 0x7f800001U, 0x57f63ce0U,
	0x7ef8654fU, 0x7f800001U, 0xb4f0971cU, 0x7ef8654fU, 0x7f800001U, 0x92b004bcU,
	0x7ef8654fU, 0x7f800001U, 0x5288d1d0U, 0x7ef8654fU, 0x7f800001U, 0x2dad4327U,
	0x7ef8654fU, 0x7fbfffffU, 0x5fce5f1dU, 0x7ef8654fU, 0x7fbfffffU, 0x0bff483bU,
	0x7ef8654fU, 0x7fbfffffU, 0x6c3a5d0dU, 0x7ef8654fU, 0x7fbfffffU, 0x0a68c4e6U,
	0x7ef8654fU, 0x7fbfffffU, 0xc1960154U, 0x7ef8654fU, 0x7fbfffffU, 0x30f8bcb3U,
	0x7ef8654fU, 0xffbfffffU, 0x91e45486U, 0x7ef8654fU, 0xffbfffffU, 0xf1f7004eU,
	0x7ef8654fU, 0xffbfffffU, 0x1aa32233U, 0x7ef8654fU, 0xffbfffffU, 0x5ab94cadU,
	0x7ef8654fU, 0xffbfffffU, 0x09b2c2c5U, 0x7ef8654fU, 0xffbfffffU, 0x86541974U,
	0x7ef8654fU, 0x7ef8654fU, 0xb141b716U, 0x7ef8654fU, 0x7ef8654fU, 0xc1ceb09dU,
	0x7ef8654fU, 0x7ef8654fU, 0xeb4c48e5U, 0x7ef8654fU, 0x7ef8654fU, 0x0384d889U,
	0x7ef8654fU, 0x7ef8654fU, 0x10c6d207U, 0x7ef8654fU, 0x7ef8654fU, 0x21e6824aU,
	0x7ef8654fU, 0x813d9ab0U, 0x7bcad519U, 0x7ef8654fU, 0x813d9ab0U, 0xbb944b0eU,
	0x7ef8654fU, 0x813d9ab0U, 0xb8dc1591U, 0x7ef8654fU, 0x813d9ab0U, 0xf0583f35U,
	0x7ef8654fU, 0x813d9ab0U, 0x772ef410U, 0x7ef8654fU, 0x813d9ab0U, 0x258176a9U,
	0x813d9ab0U, 0x00000000U, 0x4380ddabU, 0x813d9ab0U, 0x00000000U, 0xf7b0a876U,
	0x813d9ab0U, 0x00000000U, 0x30144fb3U, 0x813d9ab0U, 0x00000000U, 0x28c3aa44U,
	0x813d9ab0U, 0x00000000U, 0x2248befbU, 0x813d9ab0U, 0x00000000U, 0x2460c54cU,
	0x813d9ab0U, 0x80000000U, 0xc089bd4aU, 0x813d9ab0U, 0x80000000U, 0x24ea35b3U,
	0x813d9ab0U, 0x80000000U, 0x5d19828bU, 0x813d9ab0U, 0x80000000U, 0x703d951fU,
	0x813d9ab0U, 0x80000000U, 0x065373e2U, 0x813d9ab0U, 0x80000000U, 0x82d17257U,
	0x813d9ab0U, 0x3f800000U, 0x11f40320U, 0x813d9ab0U, 0x3f800000U, 0x36fe43ebU,
	0x813d9ab0U, 0x3f800000U, 0x97c1135aU, 0x813d9ab0U, 0x3f800000U, 0xe2fced49U,
	0x813d9ab0U, 0x3f800000U, 0xb4c4f8deU, 0x813d9ab0U, 0x3f800000U, 0xe303bc7eU,
	0x813d9ab0U, 0xbf800000U, 0xfe2669dfU, 0x813d9ab0U, 0xbf800000U, 0xf1b2a268U,
	0x813d9ab0U, 0xbf800000U, 0x6114c1c1U, 0x813d9ab0U, 0xbf800000U, 0xea8bfb7fU,
	0x813d9ab0U, 0xbf800000U, 0xea89ae40U, 0x813d9ab0U, 0xbf800000U, 0x9272aa89U,
	0x813d9ab0U, 0x40200000U, 0x2a8808efU, 0x813d9ab0U, 0x40200000U, 0x839eb20cU,
	0x813d9ab0U, 0x40200000U, 0x8d866650U, 0x813d9ab0U, 0x40200000U, 0x27b3ca05U,
	0x813d9ab0U, 0x40200000U, 0xbd620aaeU, 0x813d9ab0U, 0x40200000U, 0xc83ec41fU,
	0x813d9ab0U, 0xc0200000U, 0x8d4b55fbU, 0x813d9ab0U, 0xc0200000U, 0x722399c3U,
	0x813d9ab0U, 0xc0200000U, 0x7619329eU, 0x813d9ab0U, 0xc0200000U, 0xa1ba7a17U,
	0x813d9ab0U, 0xc0200000U, 0xc05ef59bU, 0x813d9ab0U, 0xc0200000U, 0x80907f8cU,
	0x813d9ab0U, 0x4b800000U, 0x785d46d0U, 0x813d9ab0U, 0x4b800000U, 0x5552db9bU,
	0x813d9ab0U, 0x4b800000U, 0x3e2f3c91U, 0x813d9ab0U, 0x4b800000U, 0x521dd4a0U,
	0x813d9ab0U, 0x4b800000U, 0x1f6291dcU, 0x813d9ab0U, 0x4b800000U, 0xd02d96a6U,
	0x813d9ab0U, 0xcb800000U, 0x3cdc980eU, 0x813d9ab0U, 0xcb800000U, 0x1b4a7965U,
	0x813d9ab0U, 0xcb800000U, 0x75e394caU, 0x813d9ab0U, 0xcb800000U, 0xc412cb6bU,
	0x813d9ab0U, 0xcb800000U, 0xfb0e8341U, 0x813d9ab0U, 0xcb800000U, 0x3d7a0e19U,
	0x813d9ab0U, 0x00800000U, 0x8b472341U, 0x813d9ab0U, 0x00800000U, 0x36bcac91U,
	0x813d9ab0U, 0x00800000U, 0x96045360U, 0x813d9ab0U, 0x00800000U, 0xf172c6c6U,
	0x813d9ab0U, 0x00800000U, 0x781f92c0U, 0x813d9ab0U, 0x00800000U, 0x5355ebf2U,
	0x813d9ab0U, 0x80800000U, 0xe406ba29U, 0x813d9ab0U, 0x80800000U, 0x70991872U,
	0x813d9ab0U, 0x80800000U, 0xe4f2f4b3U, 0x813d9ab0U, 0x80800000U, 0x8d9cb1a3U,
	0x813d9ab0U, 0x80800000U, 0x01ac5423U, 0x813d9ab0U, 0x80800000U, 0x81e4d716U,
	0x813d9ab0U, 0x7f7fffffU, 0xcc34a8cbU, 0x813d9ab0U, 0x7f7fffffU, 0xff9622d7U,
	0x813d9ab0U, 0x7f7fffffU, 0x8a2776f5U, 0x813d9ab0U, 0x7f7fffffU, 0x41832cdcU,
	0x813d9ab0U, 0x7f7fffffU, 0xec66aa62U, 0x813d9ab0U, 0x7f7fffffU, 0xaf459db8U,
	0x813d9ab0U, 0xff7fffffU, 0x731802e9U, 0x813d9ab0U, 0xff7fffffU, 0xeb30caf6U,
	0x813d9ab0U, 0xff7fffffU, 0x6d8f4adfU, 0x813d9ab0U, 0xff7fffffU, 0xb15cd7f2U,
	0x813d9ab0U, 0xff7fffffU, 0x4fe93c95U, 0x813d9ab0U, 0xff7fffffU, 0x0164e9c0U,
	0x813d9ab0U, 0x007fffffU, 0x1e9f031aU, 0x813d9ab0U, 0x007fffffU, 0xad88f3b9U,
	0x813d9ab0U, 0x007fffffU, 0x91172574U, 0x813d9ab0U, 0x007fffffU, 0xcc6b162cU,
	0x813d9ab0U, 0x007fffffU, 0xd2ab53e9U, 0x813d9ab0U, 0x007fffffU, 0xc065a4eaU,
	0x813d9ab0U, 0x807fffffU, 0x26370740U, 0x813d9ab0U, 0x807fffffU, 0x0c787480U,
	0x813d9ab0U, 0x807fffffU, 0x17571340U, 0x813d9ab0U, 0x807fffffU, 0xda30a574U,
	0x813d9ab0U, 0x807fffffU, 0xce113869U, 0x813d9ab0U, 0x807fffffU, 0xb072e6c7U,
	0x813d9ab0U, 0x00400000U, 0xec473f60U, 0x813d9ab0U, 0x00400000U, 0x0ed83036U,
	0x813d9ab0U, 0x00400000U, 0x2db7c199U, 0x813d9ab0U, 0x00400000U, 0x3726ac4fU,
	0x813d9ab0U, 0x00400000U, 0xe2f5d018U, 0x813d9ab0U, 0x00400000U, 0x4febf3eaU,
	0x813d9ab0U, 0x80400000U, 0xf298210cU, 0x813d9ab0U, 0x80400000U, 0x2c8ee19dU,
	0x813d9ab0U, 0x80400000U, 0xaf42ec5aU, 0x813d9ab0U, 0x80400000U, 0xcec052ffU,
	0x813d9ab0U, 0x80400000U, 0xbf56ae53U, 0x813d9ab0U, 0x80400000U, 0xf7b00cd4U,
	0x813d9ab0U, 0x00000001U, 0xc96a2446U, 0x813d9ab0U, 0x00000001U, 0xe9e9ef3dU,
	0x813d9ab0U, 0x00000001U, 0x1743a151U, 0x813d9ab0U, 0x00000001U, 0x59c6af9eU,
	0x813d9ab0U, 0x00000001U, 0xe6eaf74dU, 0x813d9ab0U, 0x00000001U, 0x8f2f6dfeU,
	0x813d9ab0U, 0x80000001U, 0xa2cdb4b9U, 0x813d9ab0U, 0x80000001U, 0xc594d920U,
	0x813d9ab0U, 0x80000001U, 0x5eb04683U, 0x813d9ab0U, 0x80000001U, 0x49758955U,
	0x813d9ab0U, 0x80000001U, 0xc6cc475cU, 0x813d9ab0U, 0x80000001U, 0x9c6a4424U,
	0x813d9ab0U, 0x7f800000U, 0x49d09e69U, 0x813d9ab0U, 0x7f800000U, 0xb6716ebfU,
	0x813d9ab0U, 0x7f800000U, 0x43dc9cf1U, 0x813d9ab0U, 0x7f800000U, 0xe7d68eecU,
	0x813d9ab0U, 0x7f800000U, 0x09e2f1a7U, 0x813d9ab0U, 0x7f800000U, 0x6a66a402U,
	0x813d9ab0U, 0xff800000U, 0x2672529eU, 0x813d9ab0U, 0xff800000U, 0x1f7eed1eU,
	0x813d9ab0U, 0xff800000U, 0x8947ae38U, 0x813d9ab0U, 0xff800000U, 0x5d8b3b89U,
	0x813d9ab0U, 0xff800000U, 0x42bfcd8eU, 0x813d9ab0U, 0xff800000U, 0x19c28752U,
	0x813d9ab0U, 0x7fc00000U, 0xe228efbbU, 0x813d9ab0U, 0x7fc00000U, 0x58d316c8U,
	0x813d9ab0U, 0x7fc00000U, 0xd361d7fcU, 0x813d9ab0U, 0x7fc00000U, 0x8a1489efU,
	0x813d9ab0U, 0x7fc00000U, 0x5eb89cdbU, 0x813d9ab0U, 0x7fc00000U, 0xb0757da9U,
	0x813d9ab0U, 0x7fffffffU, 0x9e561f97U, 0x813d9ab0U, 0x7fffffffU, 0xaa1710aeU,
	0x813d9ab0U, 0x7fffffffU, 0x43302cf8U, 0x813d9ab0U, 0x7fffffffU, 0x71fc2079U,
	0x813d9ab0U, 0x7fffffffU, 0x5c9ff204U, 0x813d9ab0U, 0x7fffffffU, 0x1643db54U,
	0x813d9ab0U, 0xffffffffU, 0x53f0d427U, 0x813d9ab0U, 0xffffffffU, 0x2b0553dfU,
	0x813d9ab0U, 0xffffffffU, 0xe933f745U, 0x813d9ab0U, 0xffffffffU, 0x3dce242fU,
	0x813d9ab0U, 0xffffffffU, 0x78489e3bU, 0x813d9ab0U, 0xffffffffU, 0xc41ae7ffU,
	0x813d9ab0U, 0x7f800001U, 0x9c3a9a36U, 0x813d9ab0U, 0x7f800001U, 0xbc7e1142U,
	0x813d9ab0U, 0x7f800001U, 0xb755452fU, 0x813d9ab0U, 0x7f800001U, 0x66d4b9d9U,
	0x813d9ab0U, 0x7f800001U, 0xadb112c9U, 0x813d9ab0U, 0x7f800001U, 0x9b51821dU,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[2000] = {
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7233e03cULL, 0x0000000000000000ULL,
	0xffffffffb8abcc55ULL, 0x0000000000000000ULL, 0xffffffff5723fa18ULL, 0x0000000000000000ULL,
	0xffffffffa537b62dULL, 0x0000000000000000ULL, 0xffffffff58fc288cULL, 0x0000000000000000ULL,
	0xffffffffa69b986cULL, 0x0000000000000000ULL, 0xffffffff650ca670ULL, 0x0000000000000000ULL,
	0xffffffffa05c0a04ULL, 0x0000000000000000ULL, 0xffffffff0d273a28ULL, 0x0000000000000000ULL,
	0xffffffffe7fa4cbaULL, 0x0000000000000000ULL, 0xffffffff737b839bULL, 0x0000000000000000ULL,
	0xffffffff7ef8654fULL, 0x0000000000000001ULL, 0xffffffff7ef8654fULL, 0x0000000000000001ULL,
	0xffffffff7ef8654fULL, 0x0000000000000001ULL, 0xffffffff7ef8654fULL, 0x0000000000000001ULL,
	0xffffffff7ef8654eULL, 0x0000000000000001ULL, 0xffffffff7ef86550ULL, 0x0000000000000001ULL,
	0xffffffffff296b83ULL, 0x0000000000000001ULL, 0xfffffffffef8654fULL, 0x0000000000000001ULL,
	0xfffffffffef8654fULL, 0x0000000000000001ULL, 0xfffffffffef8654fULL, 0x0000000000000001ULL,
	0xfffffffffef8654eULL, 0x0000000000000001ULL, 0xfffffffffef8654eULL, 0x0000000000000001ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff7fffffULL, 0x0000000000000005ULL,
	0xffffffffd8c57e1aULL, 0x0000000000000001ULL, 0xffffffff3ff86574ULL, 0x0000000000000001ULL,
	0xffffffff7570cfe7ULL, 0x0000000000000001ULL, 0xffffffff3ff8654fULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff517f2295ULL, 0x0000000000000001ULL,
	0xffffffffd50eb744ULL, 0x0000000000000001ULL, 0xffffffffbff8654fULL, 0x0000000000000001ULL,
	0xffffffffbff8654fULL, 0x0000000000000001ULL, 0xffffffffbff881e5ULL, 0x0000000000000001ULL,
	0xffffffffbff8654fULL, 0x0000000000000001ULL, 0xffffffff777299cbULL, 0x0000000000000001ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff7fffffULL, 0x0000000000000005ULL,
	0xffffffff78ab15daULL, 0x0000000000000001ULL, 0xffffffff3ff8654dULL, 0x0000000000000001ULL,
	0xffffffff3ff8654dULL, 0x0000000000000001ULL, 0xffffffff3fff3221ULL, 0x0000000000000001ULL,
	0xffffffff3ff8654dULL, 0x0000000000000001ULL, 0xffffffff3ff8654eULL, 0x0000000000000001ULL,
	0xffffffffbff8654dULL, 0x0000000000000001ULL, 0xffffffffbff8654eULL, 0x0000000000000001ULL,
	0xffffffffbff8495aULL, 0x0000000000000001ULL, 0xffffffffd794bf38ULL, 0x0000000000000001ULL,
	0xffffffff64493400ULL, 0x0000000000000001ULL, 0xffffffffc000deb0ULL, 0x0000000000000001ULL,
	0xffffffff3f78654fULL, 0x0000000000000001ULL, 0xffffffffdc8e4025ULL, 0x0000000000000001ULL,
	0xffffffff44fe17d8ULL, 0x0000000000000001ULL, 0xffffffff3f78654fULL, 0x0000000000000001ULL,
	0xffffffff3f78654eULL, 0x0000000000000001ULL, 0xffffffffcb44e0a8ULL, 0x0000000000000001ULL,
	0xffffffffd2e47b8cULL, 0x0000000000000001ULL, 0xffffffffc1cafe0bULL, 0x0000000000000001ULL,
	0xffffffff694e4b41ULL, 0x0000000000000001ULL, 0xffffffffebf7b9faULL, 0x0000000000000001ULL,
	0xffffffffbf78654fULL, 0x0000000000000001ULL, 0xffffffff774ea63dULL, 0x0000000000000001ULL,
	0xffffffff73493dffULL, 0x0000000000000001ULL, 0xffffffff34786a17ULL, 0x0000000000000001ULL,
	0xfffffffffd12f15aULL, 0x0000000000000001ULL, 0xfffffffff6a1c6e3ULL, 0x0000000000000001ULL,
	0xffffffffc910c710ULL, 0x0000000000000001ULL, 0xffffffff34786550ULL, 0x0000000000000001ULL,
	0xffffffffb52850c1ULL, 0x0000000000000001ULL, 0xffffffffc58cca42ULL, 0x0000000000000001ULL,
	0xffffffffedb9d084ULL, 0x0000000000000001ULL, 0xffffffffb478654fULL, 0x0000000000000001ULL,
	0xfffffffff5c28331ULL, 0x0000000000000001ULL, 0xffffffffb76df9daULL, 0x0000000000000001ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xfffffffffbcad519ULL, 0x0000000000000001ULL, 0xffffffffc0b7d3d1ULL, 0x0000000000000001ULL,
	0xffffffffc0b7f807ULL, 0x0000000000000001ULL, 0xffffffff70583f35ULL, 0x0000000000000001ULL,
	0xfffffffff72ef410ULL, 0x0000000000000001ULL, 0xffffffffc0b7f8e3ULL, 0x0000000000000001ULL,
	0xffffffffc380ddabULL, 0x0000000000000000ULL, 0xffffffff77b0a876ULL, 0x0000000000000000ULL,
	0xffffffffb0144fb3ULL, 0x0000000000000000ULL, 0xffffffffa8c3aa44ULL, 0x0000000000000000ULL,
	0xffffffffa248befbULL, 0x0000000000000000ULL, 0xffffffffa460c54cULL, 0x0000000000000000ULL,
	0xffffffff4089bd4aULL, 0x0000000000000000ULL, 0xffffffffa4ea35b3ULL, 0x0000000000000000ULL,
	0xffffffffdd19828bULL, 0x0000000000000000ULL, 0xfffffffff03d951fULL, 0x0000000000000000ULL,
	0xffffffff865373e2ULL, 0x0000000000000000ULL, 0xffffffff02d17257ULL, 0x0000000000000000ULL,
	0xffffffff91f40320ULL, 0x0000000000000001ULL, 0xffffffffb6fe43ecULL, 0x0000000000000001ULL,
	0xffffffff17c1135aULL, 0x0000000000000001ULL, 0xffffffff62fced49ULL, 0x0000000000000001ULL,
	0xffffffff34c4f8ddULL, 0x0000000000000001ULL, 0xffffffff6303bc7eULL, 0x0000000000000001ULL,
	0xffffffff7e2669e0ULL, 0x0000000000000001ULL, 0xffffffff71b2a268ULL, 0x0000000000000001ULL,
	0xffffffffe114c1c1ULL, 0x0000000000000001ULL, 0xffffffff6a8bfb7fULL, 0x0000000000000001ULL,
	0xffffffff6a89ae40ULL, 0x0000000000000001ULL, 0xffffffff1272aa8aULL, 0x0000000000000001ULL,
	0xffffffffaa8808efULL, 0x0000000000000001ULL, 0xffffffff038fe1f6ULL, 0x0000000000000001ULL,
	0xffffffff0d86664fULL, 0x0000000000000001ULL, 0xffffffffa7b3ca05ULL, 0x0000000000000001ULL,
	0xffffffff3d620aadULL, 0x0000000000000001ULL, 0xffffffff483ec41fULL, 0x0000000000000001ULL,
	0xffffffff0d4b55fdULL, 0x0000000000000001ULL, 0xfffffffff22399c3ULL, 0x0000000000000001ULL,
	0xfffffffff619329eULL, 0x0000000000000001ULL, 0xffffffff21ba7a17ULL, 0x0000000000000001ULL,
	0xffffffff405ef59bULL, 0x0000000000000001ULL, 0xffffffff020890a0ULL, 0x0000000000000001ULL,
	0xfffffffff85d46d0ULL, 0x0000000000000001ULL, 0xffffffffd552db9cULL, 0x0000000000000001ULL,
	0xffffffffbe2f3c91ULL, 0x0000000000000001ULL, 0xffffffffd21dd4a0ULL, 0x0000000000000001ULL,
	0xffffffff9f6291dcULL, 0x0000000000000001ULL, 0xffffffff502d96a6ULL, 0x0000000000000001ULL,
	0xffffffffbcdc980eULL, 0x0000000000000001ULL, 0xffffffff9b4a7965ULL, 0x0000000000000001ULL,
	0xfffffffff5e394caULL, 0x0000000000000001ULL, 0xffffffff4412cb6bULL, 0x0000000000000001ULL,
	0xffffffff7b0e8341ULL, 0x0000000000000001ULL, 0xffffffffbd7a0e18ULL, 0x0000000000000001ULL,
	0xffffffff0b472341ULL, 0x0000000000000001ULL, 0xffffffffb6bcac92ULL, 0x0000000000000001ULL,
	0xffffffff16045360ULL, 0x0000000000000001ULL, 0xffffffff7172c6c6ULL, 0x0000000000000001ULL,
	0xfffffffff81f92c0ULL, 0x0000000000000001ULL, 0xffffffffd355ebf2ULL, 0x0000000000000001ULL,
	0xffffffff6406ba29ULL, 0x0000000000000001ULL, 0xfffffffff0991872ULL, 0x0000000000000001ULL,
	0xffffffff64f2f4b3ULL, 0x0000000000000001ULL, 0xffffffff0d9cb1a3ULL, 0x0000000000000001ULL,
	0xffffffff81ac5422ULL, 0x0000000000000001ULL, 0xffffffff01e4d717ULL, 0x0000000000000001ULL,
	0xffffffff4c34a8c8ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffffc13d9aafULL, 0x0000000000000001ULL, 0xffffffffc1e1fa34ULL, 0x0000000000000001ULL,
	0xffffffff6c66aa61ULL, 0x0000000000000001ULL, 0xffffffffc13d9aafULL, 0x0000000000000001ULL,
	0xfffffffff31802e9ULL, 0x0000000000000001ULL, 0xffffffff6b30caf6ULL, 0x0000000000000001ULL,
	0xffffffffed8f4adfULL, 0x0000000000000001ULL, 0xffffffff413d9aafULL, 0x0000000000000001ULL,
	0xffffffffcfe93c94ULL, 0x0000000000000001ULL, 0xffffffff413d9ab0ULL, 0x0000000000000001ULL,
	0xffffffff9e9f031aULL, 0x0000000000000001ULL, 0xffffffff2d88f3b8ULL, 0x0000000000000001ULL,
	0xffffffff11172574ULL, 0x0000000000000001ULL, 0xffffffff4c6b162cULL, 0x0000000000000001ULL,
	0xffffffff52ab53e8ULL, 0x0000000000000001ULL, 0xffffffff4065a4eaULL, 0x0000000000000001ULL,
	0xffffffffa6370740ULL, 0x0000000000000001ULL, 0xffffffff8c787480ULL, 0x0000000000000001ULL,
	0xffffffff97571340ULL, 0x0000000000000001ULL, 0xffffffff5a30a574ULL, 0x0000000000000001ULL,
	0xffffffff4e113869ULL, 0x0000000000000001ULL, 0xffffffff3072e6c8ULL, 0x0000000000000001ULL,
	0xffffffff6c473f60ULL, 0x0000000000000001ULL, 0xffffffff8ed83037ULL, 0x0000000000000001ULL,
	0xffffffffadb7c199ULL, 0x0000000000000001ULL, 0xffffffffb726ac4fULL, 0x0000000000000001ULL,
	0xffffffff62f5d017ULL, 0x0000000000000001ULL, 0xffffffffcfebf3eaULL, 0x0000000000000001ULL,
	0xffffffff7298210cULL, 0x0000000000000001ULL, 0xffffffffac8ee19dULL, 0x0000000000000001ULL,
	0xffffffff2f42ec5aULL, 0x0000000000000001ULL, 0xffffffff4ec052ffULL, 0x0000000000000001ULL,
	0xffffffff3f56ae53ULL, 0x0000000000000001ULL, 0xffffffff77b00cd5ULL, 0x0000000000000001ULL,
	0xffffffff496a2446ULL, 0x0000000000000001ULL, 0xffffffff69e9ef3cULL, 0x0000000000000001ULL,
	0xffffffff9743a151ULL, 0x0000000000000001ULL, 0xffffffffd9c6af9eULL, 0x0000000000000001ULL,
	0xffffffff66eaf74cULL, 0x0000000000000001ULL, 0xffffffff0f2f6dfeULL, 0x0000000000000001ULL,
	0xffffffff22cdb4baULL, 0x0000000000000001ULL, 0xffffffff4594d920ULL, 0x0000000000000001ULL,
	0xffffffffdeb04683ULL, 0x0000000000000001ULL, 0xffffffffc9758955ULL, 0x0000000000000001ULL,
	0xffffffff46cc475cULL, 0x0000000000000001ULL, 0xffffffff1c6a4425ULL, 0x0000000000000001ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0xffbfffff_frm_rmm:\n"
	"  fmsub.s f6, f3, f5, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0xffbfffff_frm_rne:\n"
	"  fmsub.s f24, f27, f22, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0xffbfffff_frm_rtz:\n"
	"  fmsub.s f16, f28, f26, f4, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0xffbfffff_frm_rup:\n"
	"  fmsub.s f14, f30, f4, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fmsub.s f15, f18, f12, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fmsub.s f29, f13, f20, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fmsub.s f26, f27, f9, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rne:\n"
	"  fmsub.s f8, f21, f26, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fmsub.s f17, f26, f3, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rup:\n"
	"  fmsub.s f1, f17, f28, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fmsub.s f15, f25, f19, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fmsub.s f5, f15, f29, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fmsub.s f22, f28, f6, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rne:\n"
	"  fmsub.s f10, f12, f19, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fmsub.s f6, f29, f22, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rup:\n"
	"  fmsub.s f1, f31, f21, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_dyn:\n"
	"  fmsub.s f11, f3, f5, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rdn:\n"
	"  fmsub.s f18, f8, f3, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rmm:\n"
	"  fmsub.s f1, f19, f29, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rne:\n"
	"  fmsub.s f23, f24, f11, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rtz:\n"
	"  fmsub.s f28, f19, f3, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rup:\n"
	"  fmsub.s f16, f12, f10, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_dyn:\n"
	"  fmsub.s f23, f26, f10, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rdn:\n"
	"  fmsub.s f14, f4, f3, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rmm:\n"
	"  fmsub.s f5, f9, f23, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rne:\n"
	"  fmsub.s f25, f22, f26, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rtz:\n"
	"  fmsub.s f20, f19, f8, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rup:\n"
	"  fmsub.s f13, f15, f2, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_dyn:\n"
	"  fmsub.s f10, f20, f25, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rdn:\n"
	"  fmsub.s f27, f23, f26, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rmm:\n"
	"  fmsub.s f4, f17, f29, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rne:\n"
	"  fmsub.s f27, f4, f24, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rtz:\n"
	"  fmsub.s f23, f12, f10, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rup:\n"
	"  fmsub.s f12, f10, f25, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_dyn:\n"
	"  fmsub.s f16, f13, f9, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rdn:\n"
	"  fmsub.s f12, f29, f17, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rmm:\n"
	"  fmsub.s f31, f29, f6, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rne:\n"
	"  fmsub.s f10, f22, f31, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rtz:\n"
	"  fmsub.s f2, f6, f19, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rup:\n"
	"  fmsub.s f3, f9, f19, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_dyn:\n"
	"  fmsub.s f5, f1, f6, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rdn:\n"
	"  fmsub.s f16, f11, f6, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rmm:\n"
	"  fmsub.s f21, f2, f24, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rne:\n"
	"  fmsub.s f28, f13, f5, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rtz:\n"
	"  fmsub.s f10, f22, f2, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rup:\n"
	"  fmsub.s f18, f3, f11, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_dyn:\n"
	"  fmsub.s f12, f11, f15, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rdn:\n"
	"  fmsub.s f17, f6, f8, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rmm:\n"
	"  fmsub.s f13, f28, f26, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rne:\n"
	"  fmsub.s f12, f5, f10, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rtz:\n"
	"  fmsub.s f5, f14, f6, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rup:\n"
	"  fmsub.s f9, f19, f29, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_dyn:\n"
	"  fmsub.s f11, f26, f31, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rdn:\n"
	"  fmsub.s f11, f21, f30, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rmm:\n"
	"  fmsub.s f15, f16, f22, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rne:\n"
	"  fmsub.s f14, f15, f16, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rtz:\n"
	"  fmsub.s f20, f1, f3, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rup:\n"
	"  fmsub.s f23, f22, f2, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_dyn:\n"
	"  fmsub.s f14, f24, f18, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rdn:\n"
	"  fmsub.s f4, f6, f19, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rmm:\n"
	"  fmsub.s f28, f31, f19, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rne:\n"
	"  fmsub.s f17, f28, f21, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rtz:\n"
	"  fmsub.s f19, f15, f25, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rup:\n"
	"  fmsub.s f2, f23, f29, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_dyn:\n"
	"  fmsub.s f6, f21, f17, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rdn:\n"
	"  fmsub.s f11, f6, f30, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rmm:\n"
	"  fmsub.s f30, f20, f25, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rne:\n"
	"  fmsub.s f9, f12, f31, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rtz:\n"
	"  fmsub.s f29, f19, f12, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rup:\n"
	"  fmsub.s f20, f6, f27, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_dyn:\n"
	"  fmsub.s f12, f31, f3, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rdn:\n"
	"  fmsub.s f21, f31, f13, f26, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rmm:\n"
	"  fmsub.s f23, f17, f6, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rne:\n"
	"  fmsub.s f19, f9, f8, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rtz:\n"
	"  fmsub.s f26, f10, f13, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rup:\n"
	"  fmsub.s f17, f1, f10, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fmsub.s f25, f12, f20, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fmsub.s f21, f29, f14, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fmsub.s f19, f2, f21, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rne:\n"
	"  fmsub.s f21, f29, f4, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fmsub.s f13, f23, f5, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rup:\n"
	"  fmsub.s f3, f5, f10, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_dyn:\n"
	"  fmsub.s f29, f14, f6, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rdn:\n"
	"  fmsub.s f11, f2, f24, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rmm:\n"
	"  fmsub.s f16, f12, f18, f4, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rne:\n"
	"  fmsub.s f9, f19, f17, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rtz:\n"
	"  fmsub.s f2, f15, f3, f14, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rup:\n"
	"  fmsub.s f13, f6, f12, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_dyn:\n"
	"  fmsub.s f26, f25, f17, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rdn:\n"
	"  fmsub.s f20, f24, f19, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rmm:\n"
	"  fmsub.s f28, f8, f23, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rne:\n"
	"  fmsub.s f27, f24, f22, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rtz:\n"
	"  fmsub.s f5, f22, f30, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rup:\n"
	"  fmsub.s f26, f15, f31, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_dyn:\n"
	"  fmsub.s f2, f23, f18, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rdn:\n"
	"  fmsub.s f29, f3, f30, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rmm:\n"
	"  fmsub.s f27, f16, f29, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rne:\n"
	"  fmsub.s f21, f3, f30, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rtz:\n"
	"  fmsub.s f1, f3, f30, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rup:\n"
	"  fmsub.s f31, f17, f19, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_dyn:\n"
	"  fmsub.s f27, f9, f16, f4, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rdn:\n"
	"  fmsub.s f24, f29, f12, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rmm:\n"
	"  fmsub.s f27, f15, f14, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rne:\n"
	"  fmsub.s f9, f30, f8, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rtz:\n"
	"  fmsub.s f30, f29, f27, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rup:\n"
	"  fmsub.s f31, f5, f4, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_dyn:\n"
	"  fmsub.s f14, f3, f1, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rdn:\n"
	"  fmsub.s f14, f18, f27, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rmm:\n"
	"  fmsub.s f2, f19, f22, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rne:\n"
	"  fmsub.s f31, f14, f6, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rtz:\n"
	"  fmsub.s f6, f2, f17, f5, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rup:\n"
	"  fmsub.s f15, f11, f30, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_dyn:\n"
	"  fmsub.s f31, f9, f24, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rdn:\n"
	"  fmsub.s f27, f5, f18, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rmm:\n"
	"  fmsub.s f6, f26, f12, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rne:\n"
	"  fmsub.s f31, f10, f13, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rtz:\n"
	"  fmsub.s f19, f5, f24, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rup:\n"
	"  fmsub.s f24, f29, f12, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_dyn:\n"
	"  fmsub.s f5, f24, f4, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rdn:\n"
	"  fmsub.s f15, f24, f3, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rmm:\n"
	"  fmsub.s f29, f3, f12, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rne:\n"
	"  fmsub.s f30, f21, f4, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rtz:\n"
	"  fmsub.s f18, f13, f26, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rup:\n"
	"  fmsub.s f27, f8, f3, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_dyn:\n"
	"  fmsub.s f27, f3, f26, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rdn:\n"
	"  fmsub.s f2, f24, f4, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rmm:\n"
	"  fmsub.s f9, f26, f6, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rne:\n"
	"  fmsub.s f5, f1, f15, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rtz:\n"
	"  fmsub.s f3, f20, f26, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rup:\n"
	"  fmsub.s f29, f12, f1, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_dyn:\n"
	"  fmsub.s f16, f22, f17, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rdn:\n"
	"  fmsub.s f18, f26, f22, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rmm:\n"
	"  fmsub.s f9, f8, f27, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rne:\n"
	"  fmsub.s f16, f25, f29, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rtz:\n"
	"  fmsub.s f27, f2, f3, f14, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rup:\n"
	"  fmsub.s f16, f9, f13, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_dyn:\n"
	"  fmsub.s f18, f22, f16, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rdn:\n"
	"  fmsub.s f22, f25, f14, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rmm:\n"
	"  fmsub.s f2, f24, f21, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rne:\n"
	"  fmsub.s f26, f18, f4, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rtz:\n"
	"  fmsub.s f9, f27, f2, f14, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rup:\n"
	"  fmsub.s f1, f24, f2, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_dyn:\n"
	"  fmsub.s f24, f25, f28, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rdn:\n"
	"  fmsub.s f8, f5, f28, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rmm:\n"
	"  fmsub.s f9, f1, f12, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rne:\n"
	"  fmsub.s f20, f25, f10, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rtz:\n"
	"  fmsub.s f9, f21, f1, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rup:\n"
	"  fmsub.s f19, f2, f5, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_dyn:\n"
	"  fmsub.s f23, f11, f2, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rdn:\n"
	"  fmsub.s f10, f5, f19, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rmm:\n"
	"  fmsub.s f28, f10, f25, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rne:\n"
	"  fmsub.s f25, f15, f16, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rtz:\n"
	"  fmsub.s f2, f15, f14, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rup:\n"
	"  fmsub.s f20, f15, f5, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_dyn:\n"
	"  fmsub.s f10, f6, f18, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rdn:\n"
	"  fmsub.s f19, f12, f26, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rmm:\n"
	"  fmsub.s f22, f18, f24, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rne:\n"
	"  fmsub.s f18, f8, f13, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rtz:\n"
	"  fmsub.s f25, f15, f24, f14, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rup:\n"
	"  fmsub.s f16, f29, f21, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fmsub.s f31, f8, f20, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fmsub.s f22, f17, f14, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fmsub.s f19, f29, f8, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rne:\n"
	"  fmsub.s f13, f11, f25, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fmsub.s f21, f27, f5, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rup:\n"
	"  fmsub.s f19, f5, f24, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_dyn:\n"
	"  fmsub.s f18, f9, f26, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rdn:\n"
	"  fmsub.s f6, f16, f17, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rmm:\n"
	"  fmsub.s f22, f18, f16, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rne:\n"
	"  fmsub.s f19, f26, f28, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rtz:\n"
	"  fmsub.s f21, f11, f2, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rup:\n"
	"  fmsub.s f17, f3, f20, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fmsub.s f27, f25, f8, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fmsub.s f25, f5, f20, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fmsub.s f25, f12, f28, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rne:\n"
	"  fmsub.s f19, f26, f29, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fmsub.s f14, f26, f23, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rup:\n"
	"  fmsub.s f2, f27, f31, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fmsub.s f23, f11, f16, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fmsub.s f13, f22, f20, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fmsub.s f11, f23, f8, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rne:\n"
	"  fmsub.s f21, f25, f23, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fmsub.s f21, f14, f23, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rup:\n"
	"  fmsub.s f17, f8, f25, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_dyn:\n"
	"  fmsub.s f14, f4, f19, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rdn:\n"
	"  fmsub.s f10, f25, f6, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rmm:\n"
	"  fmsub.s f3, f6, f29, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rne:\n"
	"  fmsub.s f13, f26, f1, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rtz:\n"
	"  fmsub.s f15, f11, f16, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rup:\n"
	"  fmsub.s f22, f11, f4, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_dyn:\n"
	"  fmsub.s f13, f16, f9, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rdn:\n"
	"  fmsub.s f20, f30, f17, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rmm:\n"
	"  fmsub.s f12, f10, f13, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rne:\n"
	"  fmsub.s f4, f28, f3, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rtz:\n"
	"  fmsub.s f12, f26, f8, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rup:\n"
	"  fmsub.s f13, f5, f27, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_dyn:\n"
	"  fmsub.s f18, f6, f30, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rdn:\n"
	"  fmsub.s f14, f30, f20, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rmm:\n"
	"  fmsub.s f6, f26, f16, f4, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rne:\n"
	"  fmsub.s f29, f20, f11, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rtz:\n"
	"  fmsub.s f31, f29, f18, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rup:\n"
	"  fmsub.s f14, f28, f30, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_dyn:\n"
	"  fmsub.s f11, f29, f14, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rdn:\n"
	"  fmsub.s f9, f4, f10, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rmm:\n"
	"  fmsub.s f11, f15, f4, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rne:\n"
	"  fmsub.s f19, f9, f31, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rtz:\n"
	"  fmsub.s f2, f9, f26, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rup:\n"
	"  fmsub.s f6, f17, f10, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_dyn:\n"
	"  fmsub.s f11, f31, f22, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rdn:\n"
	"  fmsub.s f17, f2, f4, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rmm:\n"
	"  fmsub.s f2, f25, f21, f10, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rne:\n"
	"  fmsub.s f24, f12, f15, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rtz:\n"
	"  fmsub.s f23, f15, f5, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rup:\n"
	"  fmsub.s f28, f21, f13, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_dyn:\n"
	"  fmsub.s f9, f10, f20, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rdn:\n"
	"  fmsub.s f14, f15, f12, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rmm:\n"
	"  fmsub.s f28, f31, f12, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rne:\n"
	"  fmsub.s f28, f2, f29, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rtz:\n"
	"  fmsub.s f19, f21, f24, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rup:\n"
	"  fmsub.s f6, f9, f19, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_dyn:\n"
	"  fmsub.s f10, f8, f6, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rdn:\n"
	"  fmsub.s f25, f22, f11, f4, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rmm:\n"
	"  fmsub.s f31, f16, f11, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rne:\n"
	"  fmsub.s f4, f20, f5, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rtz:\n"
	"  fmsub.s f9, f18, f2, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rup:\n"
	"  fmsub.s f13, f10, f25, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_dyn:\n"
	"  fmsub.s f26, f24, f10, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rdn:\n"
	"  fmsub.s f30, f16, f31, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rmm:\n"
	"  fmsub.s f22, f4, f5, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rne:\n"
	"  fmsub.s f30, f2, f16, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rtz:\n"
	"  fmsub.s f12, f24, f19, f14, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rup:\n"
	"  fmsub.s f10, f19, f11, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_dyn:\n"
	"  fmsub.s f5, f12, f6, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rdn:\n"
	"  fmsub.s f10, f25, f3, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rmm:\n"
	"  fmsub.s f4, f1, f20, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rne:\n"
	"  fmsub.s f5, f10, f13, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rtz:\n"
	"  fmsub.s f19, f2, f28, f15, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rup:\n"
	"  fmsub.s f23, f30, f1, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_dyn:\n"
	"  fmsub.s f1, f2, f15, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rdn:\n"
	"  fmsub.s f12, f22, f11, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rmm:\n"
	"  fmsub.s f19, f16, f14, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rne:\n"
	"  fmsub.s f1, f28, f21, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rtz:\n"
	"  fmsub.s f12, f21, f4, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rup:\n"
	"  fmsub.s f15, f31, f6, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fmsub.s f26, f24, f4, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fmsub.s f22, f2, f24, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fmsub.s f16, f15, f22, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rne:\n"
	"  fmsub.s f17, f12, f11, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fmsub.s f23, f6, f1, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rup:\n"
	"  fmsub.s f1, f2, f16, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_dyn:\n"
	"  fmsub.s f29, f8, f27, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rdn:\n"
	"  fmsub.s f5, f12, f27, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rmm:\n"
	"  fmsub.s f8, f23, f1, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rne:\n"
	"  fmsub.s f21, f27, f5, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rtz:\n"
	"  fmsub.s f3, f29, f5, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rup:\n"
	"  fmsub.s f22, f14, f29, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_dyn:\n"
	"  fmsub.s f12, f19, f23, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rdn:\n"
	"  fmsub.s f3, f10, f19, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rmm:\n"
	"  fmsub.s f12, f20, f29, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rne:\n"
	"  fmsub.s f4, f10, f16, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rtz:\n"
	"  fmsub.s f23, f9, f31, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rup:\n"
	"  fmsub.s f20, f22, f29, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_dyn:\n"
	"  fmsub.s f1, f21, f11, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rdn:\n"
	"  fmsub.s f8, f4, f15, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rmm:\n"
	"  fmsub.s f19, f10, f24, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rne:\n"
	"  fmsub.s f15, f21, f10, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rtz:\n"
	"  fmsub.s f8, f15, f2, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rup:\n"
	"  fmsub.s f19, f22, f17, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_dyn:\n"
	"  fmsub.s f31, f2, f8, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rdn:\n"
	"  fmsub.s f27, f20, f11, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rmm:\n"
	"  fmsub.s f19, f22, f27, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rne:\n"
	"  fmsub.s f26, f25, f23, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rtz:\n"
	"  fmsub.s f16, f31, f21, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rup:\n"
	"  fmsub.s f18, f21, f23, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_dyn:\n"
	"  fmsub.s f16, f23, f10, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rdn:\n"
	"  fmsub.s f10, f30, f19, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rmm:\n"
	"  fmsub.s f27, f28, f19, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rne:\n"
	"  fmsub.s f3, f25, f31, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rtz:\n"
	"  fmsub.s f11, f3, f27, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rup:\n"
	"  fmsub.s f20, f29, f27, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_dyn:\n"
	"  fmsub.s f6, f25, f1, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rdn:\n"
	"  fmsub.s f17, f11, f9, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rmm:\n"
	"  fmsub.s f24, f6, f8, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rne:\n"
	"  fmsub.s f13, f10, f2, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rtz:\n"
	"  fmsub.s f4, f26, f20, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rup:\n"
	"  fmsub.s f16, f14, f2, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_dyn:\n"
	"  fmsub.s f27, f26, f28, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rdn:\n"
	"  fmsub.s f28, f11, f22, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rmm:\n"
	"  fmsub.s f4, f31, f13, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rne:\n"
	"  fmsub.s f16, f8, f22, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rtz:\n"
	"  fmsub.s f15, f18, f2, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rup:\n"
	"  fmsub.s f22, f13, f27, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_dyn:\n"
	"  fmsub.s f19, f9, f3, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rdn:\n"
	"  fmsub.s f15, f16, f10, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rmm:\n"
	"  fmsub.s f5, f25, f30, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rne:\n"
	"  fmsub.s f4, f3, f27, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rtz:\n"
	"  fmsub.s f3, f2, f18, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rup:\n"
	"  fmsub.s f21, f1, f6, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_dyn:\n"
	"  fmsub.s f20, f18, f16, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rdn:\n"
	"  fmsub.s f15, f1, f25, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rmm:\n"
	"  fmsub.s f8, f11, f19, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rne:\n"
	"  fmsub.s f25, f5, f14, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rtz:\n"
	"  fmsub.s f20, f4, f30, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rup:\n"
	"  fmsub.s f22, f27, f13, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_dyn:\n"
	"  fmsub.s f31, f24, f4, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rdn:\n"
	"  fmsub.s f25, f1, f23, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rmm:\n"
	"  fmsub.s f20, f5, f22, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rne:\n"
	"  fmsub.s f5, f22, f6, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rtz:\n"
	"  fmsub.s f8, f13, f22, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rup:\n"
	"  fmsub.s f29, f5, f31, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_dyn:\n"
	"  fmsub.s f28, f19, f2, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rdn:\n"
	"  fmsub.s f26, f27, f19, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rmm:\n"
	"  fmsub.s f27, f1, f6, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rne:\n"
	"  fmsub.s f27, f18, f12, f1, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rtz:\n"
	"  fmsub.s f8, f11, f10, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rup:\n"
	"  fmsub.s f16, f10, f13, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_dyn:\n"
	"  fmsub.s f3, f14, f21, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rdn:\n"
	"  fmsub.s f4, f18, f9, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rmm:\n"
	"  fmsub.s f17, f14, f30, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rne:\n"
	"  fmsub.s f4, f5, f10, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rtz:\n"
	"  fmsub.s f20, f6, f2, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rup:\n"
	"  fmsub.s f28, f31, f14, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_dyn:\n"
	"  fmsub.s f8, f24, f29, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rdn:\n"
	"  fmsub.s f9, f19, f10, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rmm:\n"
	"  fmsub.s f15, f1, f13, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rne:\n"
	"  fmsub.s f22, f6, f31, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rtz:\n"
	"  fmsub.s f5, f23, f1, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rup:\n"
	"  fmsub.s f22, f26, f18, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fmsub.s f16, f15, f18, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fmsub.s f12, f5, f1, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fmsub.s f16, f27, f19, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rne:\n"
	"  fmsub.s f29, f23, f4, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fmsub.s f15, f28, f11, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rup:\n"
	"  fmsub.s f2, f29, f1, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_dyn:\n"
	"  fmsub.s f13, f8, f15, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rdn:\n"
	"  fmsub.s f24, f17, f23, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rmm:\n"
	"  fmsub.s f22, f20, f4, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rne:\n"
	"  fmsub.s f12, f22, f30, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rtz:\n"
	"  fmsub.s f24, f15, f28, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rup:\n"
	"  fmsub.s f21, f22, f13, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fmsub.s f6, f18, f14, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fmsub.s f26, f18, f10, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fmsub.s f26, f4, f21, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rne:\n"
	"  fmsub.s f31, f27, f17, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fmsub.s f29, f27, f19, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rup:\n"
	"  fmsub.s f8, f1, f18, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fmsub.s f11, f17, f27, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fmsub.s f28, f22, f10, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fmsub.s f24, f13, f14, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rne:\n"
	"  fmsub.s f24, f6, f13, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fmsub.s f20, f30, f4, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rup:\n"
	"  fmsub.s f29, f13, f22, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_dyn:\n"
	"  fmsub.s f5, f25, f24, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rdn:\n"
	"  fmsub.s f20, f24, f2, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rmm:\n"
	"  fmsub.s f27, f28, f15, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rne:\n"
	"  fmsub.s f22, f9, f1, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rtz:\n"
	"  fmsub.s f16, f10, f19, f14, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rup:\n"
	"  fmsub.s f5, f2, f8, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_dyn:\n"
	"  fmsub.s f8, f20, f2, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rdn:\n"
	"  fmsub.s f14, f25, f15, f26, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rmm:\n"
	"  fmsub.s f30, f9, f29, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rne:\n"
	"  fmsub.s f12, f19, f13, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rtz:\n"
	"  fmsub.s f21, f28, f13, f4, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rup:\n"
	"  fmsub.s f15, f21, f22, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_dyn:\n"
	"  fmsub.s f13, f15, f25, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rdn:\n"
	"  fmsub.s f25, f16, f11, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rmm:\n"
	"  fmsub.s f19, f2, f21, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rne:\n"
	"  fmsub.s f24, f17, f20, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rtz:\n"
	"  fmsub.s f22, f6, f19, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rup:\n"
	"  fmsub.s f2, f8, f17, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_dyn:\n"
	"  fmsub.s f12, f25, f1, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rdn:\n"
	"  fmsub.s f27, f6, f10, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rmm:\n"
	"  fmsub.s f20, f31, f3, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rne:\n"
	"  fmsub.s f2, f28, f22, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rtz:\n"
	"  fmsub.s f19, f8, f14, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rup:\n"
	"  fmsub.s f12, f5, f30, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_dyn:\n"
	"  fmsub.s f5, f3, f2, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rdn:\n"
	"  fmsub.s f13, f31, f20, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rmm:\n"
	"  fmsub.s f20, f28, f10, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rne:\n"
	"  fmsub.s f4, f30, f1, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rtz:\n"
	"  fmsub.s f3, f21, f16, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rup:\n"
	"  fmsub.s f12, f27, f17, f22, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_dyn:\n"
	"  fmsub.s f14, f11, f19, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rdn:\n"
	"  fmsub.s f14, f23, f27, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rmm:\n"
	"  fmsub.s f4, f12, f11, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rne:\n"
	"  fmsub.s f21, f18, f5, f16, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rtz:\n"
	"  fmsub.s f5, f6, f15, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rup:\n"
	"  fmsub.s f17, f8, f24, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_dyn:\n"
	"  fmsub.s f18, f27, f1, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rdn:\n"
	"  fmsub.s f14, f9, f12, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rmm:\n"
	"  fmsub.s f20, f30, f21, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rne:\n"
	"  fmsub.s f12, f31, f23, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rtz:\n"
	"  fmsub.s f11, f12, f18, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rup:\n"
	"  fmsub.s f2, f28, f21, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_dyn:\n"
	"  fmsub.s f25, f22, f10, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rdn:\n"
	"  fmsub.s f11, f8, f31, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rmm:\n"
	"  fmsub.s f20, f1, f9, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rne:\n"
	"  fmsub.s f10, f16, f15, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rtz:\n"
	"  fmsub.s f25, f10, f20, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rup:\n"
	"  fmsub.s f22, f24, f28, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_dyn:\n"
	"  fmsub.s f12, f11, f5, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rdn:\n"
	"  fmsub.s f30, f29, f13, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rmm:\n"
	"  fmsub.s f12, f19, f5, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rne:\n"
	"  fmsub.s f20, f9, f12, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rtz:\n"
	"  fmsub.s f9, f25, f17, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rup:\n"
	"  fmsub.s f10, f31, f17, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_dyn:\n"
	"  fmsub.s f18, f27, f21, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rdn:\n"
	"  fmsub.s f5, f16, f29, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rmm:\n"
	"  fmsub.s f20, f13, f4, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rne:\n"
	"  fmsub.s f4, f18, f6, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rtz:\n"
	"  fmsub.s f10, f15, f27, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rup:\n"
	"  fmsub.s f22, f30, f8, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fmsub.s f17, f19, f11, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fmsub.s f1, f8, f25, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fmsub.s f13, f17, f3, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rne:\n"
	"  fmsub.s f21, f28, f12, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fmsub.s f5, f9, f21, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rup:\n"
	"  fmsub.s f19, f8, f17, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_dyn:\n"
	"  fmsub.s f21, f31, f12, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rdn:\n"
	"  fmsub.s f11, f15, f21, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rmm:\n"
	"  fmsub.s f10, f18, f21, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rne:\n"
	"  fmsub.s f11, f31, f27, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rtz:\n"
	"  fmsub.s f4, f25, f28, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rup:\n"
	"  fmsub.s f21, f11, f26, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_dyn:\n"
	"  fmsub.s f15, f24, f2, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rdn:\n"
	"  fmsub.s f25, f21, f27, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rmm:\n"
	"  fmsub.s f20, f2, f18, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rne:\n"
	"  fmsub.s f11, f13, f2, f16, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rtz:\n"
	"  fmsub.s f9, f28, f13, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rup:\n"
	"  fmsub.s f13, f19, f24, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_dyn:\n"
	"  fmsub.s f11, f12, f20, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rdn:\n"
	"  fmsub.s f15, f23, f2, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rmm:\n"
	"  fmsub.s f31, f13, f19, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rne:\n"
	"  fmsub.s f4, f18, f2, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rtz:\n"
	"  fmsub.s f5, f2, f11, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rup:\n"
	"  fmsub.s f8, f16, f30, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_dyn:\n"
	"  fmsub.s f19, f17, f2, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rdn:\n"
	"  fmsub.s f14, f22, f1, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rmm:\n"
	"  fmsub.s f18, f12, f10, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rne:\n"
	"  fmsub.s f28, f29, f16, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rtz:\n"
	"  fmsub.s f24, f3, f14, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rup:\n"
	"  fmsub.s f11, f5, f23, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_dyn:\n"
	"  fmsub.s f11, f27, f6, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rdn:\n"
	"  fmsub.s f23, f4, f9, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rmm:\n"
	"  fmsub.s f15, f26, f28, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rne:\n"
	"  fmsub.s f12, f29, f30, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rtz:\n"
	"  fmsub.s f25, f6, f21, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rup:\n"
	"  fmsub.s f15, f26, f30, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_dyn:\n"
	"  fmsub.s f12, f6, f20, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rdn:\n"
	"  fmsub.s f21, f28, f3, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rmm:\n"
	"  fmsub.s f2, f1, f5, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rne:\n"
	"  fmsub.s f13, f22, f23, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rtz:\n"
	"  fmsub.s f9, f8, f1, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rup:\n"
	"  fmsub.s f27, f28, f21, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_dyn:\n"
	"  fmsub.s f11, f28, f6, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rdn:\n"
	"  fmsub.s f16, f6, f17, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rmm:\n"
	"  fmsub.s f29, f13, f22, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rne:\n"
	"  fmsub.s f18, f8, f24, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rtz:\n"
	"  fmsub.s f17, f16, f29, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rup:\n"
	"  fmsub.s f25, f16, f4, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_dyn:\n"
	"  fmsub.s f11, f3, f31, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rdn:\n"
	"  fmsub.s f30, f27, f21, f11, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rmm:\n"
	"  fmsub.s f2, f10, f5, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rne:\n"
	"  fmsub.s f5, f12, f25, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rtz:\n"
	"  fmsub.s f2, f1, f5, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rup:\n"
	"  fmsub.s f30, f24, f28, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_dyn:\n"
	"  fmsub.s f14, f18, f11, f4, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rdn:\n"
	"  fmsub.s f26, f17, f5, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rmm:\n"
	"  fmsub.s f24, f21, f22, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rne:\n"
	"  fmsub.s f2, f1, f20, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rtz:\n"
	"  fmsub.s f20, f22, f29, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rup:\n"
	"  fmsub.s f16, f23, f4, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_dyn:\n"
	"  fmsub.s f17, f5, f1, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rdn:\n"
	"  fmsub.s f19, f14, f5, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rmm:\n"
	"  fmsub.s f8, f24, f15, f22, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rne:\n"
	"  fmsub.s f8, f10, f27, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rtz:\n"
	"  fmsub.s f8, f28, f10, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rup:\n"
	"  fmsub.s f11, f19, f29, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_dyn:\n"
	"  fmsub.s f1, f21, f4, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rdn:\n"
	"  fmsub.s f24, f28, f4, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rmm:\n"
	"  fmsub.s f29, f20, f28, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rne:\n"
	"  fmsub.s f31, f22, f14, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rtz:\n"
	"  fmsub.s f26, f20, f11, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rup:\n"
	"  fmsub.s f25, f28, f31, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_dyn:\n"
	"  fmsub.s f17, f21, f26, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rdn:\n"
	"  fmsub.s f5, f10, f31, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rmm:\n"
	"  fmsub.s f31, f17, f18, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rne:\n"
	"  fmsub.s f29, f20, f16, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rtz:\n"
	"  fmsub.s f27, f21, f8, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rup:\n"
	"  fmsub.s f4, f2, f28, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_dyn:\n"
	"  fmsub.s f24, f21, f16, f4, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rdn:\n"
	"  fmsub.s f21, f11, f16, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rmm:\n"
	"  fmsub.s f19, f6, f13, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rne:\n"
	"  fmsub.s f30, f26, f23, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rtz:\n"
	"  fmsub.s f3, f9, f27, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rup:\n"
	"  fmsub.s f4, f15, f11, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fmsub.s f29, f28, f6, f4, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fmsub.s f4, f18, f22, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fmsub.s f29, f25, f5, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rne:\n"
	"  fmsub.s f29, f11, f16, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fmsub.s f29, f12, f3, f5, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rup:\n"
	"  fmsub.s f21, f1, f22, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_dyn:\n"
	"  fmsub.s f17, f4, f19, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rdn:\n"
	"  fmsub.s f24, f28, f3, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rmm:\n"
	"  fmsub.s f18, f28, f5, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rne:\n"
	"  fmsub.s f26, f27, f16, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rtz:\n"
	"  fmsub.s f17, f31, f1, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rup:\n"
	"  fmsub.s f3, f16, f4, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fmsub.s f11, f6, f1, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fmsub.s f29, f12, f23, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fmsub.s f28, f3, f15, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rne:\n"
	"  fmsub.s f16, f28, f8, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fmsub.s f20, f27, f31, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rup:\n"
	"  fmsub.s f22, f15, f31, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fmsub.s f16, f26, f3, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fmsub.s f13, f19, f3, f11, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fmsub.s f1, f12, f27, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rne:\n"
	"  fmsub.s f27, f11, f4, f29, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fmsub.s f29, f3, f25, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rup:\n"
	"  fmsub.s f14, f19, f25, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_dyn:\n"
	"  fmsub.s f31, f17, f12, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rdn:\n"
	"  fmsub.s f4, f26, f9, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rmm:\n"
	"  fmsub.s f14, f28, f19, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rne:\n"
	"  fmsub.s f13, f20, f21, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rtz:\n"
	"  fmsub.s f26, f23, f1, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rup:\n"
	"  fmsub.s f19, f24, f28, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_dyn:\n"
	"  fmsub.s f13, f29, f11, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rdn:\n"
	"  fmsub.s f12, f30, f19, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rmm:\n"
	"  fmsub.s f25, f3, f20, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rne:\n"
	"  fmsub.s f30, f12, f3, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rtz:\n"
	"  fmsub.s f23, f10, f22, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rup:\n"
	"  fmsub.s f19, f2, f16, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_dyn:\n"
	"  fmsub.s f21, f29, f20, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rdn:\n"
	"  fmsub.s f14, f4, f16, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rmm:\n"
	"  fmsub.s f11, f9, f27, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rne:\n"
	"  fmsub.s f14, f4, f21, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rtz:\n"
	"  fmsub.s f20, f14, f12, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rup:\n"
	"  fmsub.s f5, f17, f24, f30, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_dyn:\n"
	"  fmsub.s f18, f6, f13, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rdn:\n"
	"  fmsub.s f10, f4, f12, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rmm:\n"
	"  fmsub.s f24, f22, f16, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rne:\n"
	"  fmsub.s f10, f4, f26, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rtz:\n"
	"  fmsub.s f19, f22, f18, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rup:\n"
	"  fmsub.s f4, f30, f26, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_dyn:\n"
	"  fmsub.s f27, f23, f26, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rdn:\n"
	"  fmsub.s f17, f19, f25, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rmm:\n"
	"  fmsub.s f18, f27, f1, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rne:\n"
	"  fmsub.s f11, f22, f2, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rtz:\n"
	"  fmsub.s f15, f13, f16, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rup:\n"
	"  fmsub.s f29, f15, f4, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_dyn:\n"
	"  fmsub.s f6, f9, f1, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rdn:\n"
	"  fmsub.s f15, f3, f29, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rmm:\n"
	"  fmsub.s f6, f20, f30, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rne:\n"
	"  fmsub.s f11, f30, f29, f16, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rtz:\n"
	"  fmsub.s f12, f31, f20, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rup:\n"
	"  fmsub.s f26, f24, f18, f30, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_dyn:\n"
	"  fmsub.s f11, f23, f13, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rdn:\n"
	"  fmsub.s f20, f25, f4, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rmm:\n"
	"  fmsub.s f19, f9, f3, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rne:\n"
	"  fmsub.s f6, f25, f24, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rtz:\n"
	"  fmsub.s f12, f1, f6, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rup:\n"
	"  fmsub.s f9, f19, f8, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_dyn:\n"
	"  fmsub.s f24, f18, f12, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rdn:\n"
	"  fmsub.s f15, f6, f20, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rmm:\n"
	"  fmsub.s f24, f1, f28, f22, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rne:\n"
	"  fmsub.s f2, f26, f30, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rtz:\n"
	"  fmsub.s f16, f13, f20, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rup:\n"
	"  fmsub.s f16, f23, f10, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_dyn:\n"
	"  fmsub.s f18, f24, f13, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rdn:\n"
	"  fmsub.s f9, f26, f5, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rmm:\n"
	"  fmsub.s f3, f23, f26, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rne:\n"
	"  fmsub.s f28, f3, f30, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rtz:\n"
	"  fmsub.s f24, f3, f25, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rup:\n"
	"  fmsub.s f6, f9, f4, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_dyn:\n"
	"  fmsub.s f4, f15, f29, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rdn:\n"
	"  fmsub.s f20, f25, f17, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rmm:\n"
	"  fmsub.s f2, f31, f5, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rne:\n"
	"  fmsub.s f20, f25, f3, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rtz:\n"
	"  fmsub.s f5, f8, f30, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rup:\n"
	"  fmsub.s f19, f10, f25, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fmsub.s f11, f19, f5, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fmsub.s f10, f18, f29, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fmsub.s f1, f5, f21, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rne:\n"
	"  fmsub.s f31, f14, f13, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fmsub.s f26, f5, f28, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rup:\n"
	"  fmsub.s f11, f15, f9, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_dyn:\n"
	"  fmsub.s f15, f4, f22, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rdn:\n"
	"  fmsub.s f27, f31, f11, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rmm:\n"
	"  fmsub.s f1, f3, f15, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rne:\n"
	"  fmsub.s f23, f15, f18, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rtz:\n"
	"  fmsub.s f25, f22, f4, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rup:\n"
	"  fmsub.s f29, f10, f18, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_dyn:\n"
	"  fmsub.s f28, f23, f30, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rdn:\n"
	"  fmsub.s f29, f1, f5, f26, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rmm:\n"
	"  fmsub.s f15, f4, f19, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rne:\n"
	"  fmsub.s f28, f9, f15, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rtz:\n"
	"  fmsub.s f17, f8, f9, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rup:\n"
	"  fmsub.s f31, f15, f3, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_dyn:\n"
	"  fmsub.s f21, f31, f20, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rdn:\n"
	"  fmsub.s f5, f21, f1, f26, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rmm:\n"
	"  fmsub.s f1, f24, f31, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rne:\n"
	"  fmsub.s f1, f13, f19, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rtz:\n"
	"  fmsub.s f9, f19, f8, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rup:\n"
	"  fmsub.s f5, f1, f20, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_dyn:\n"
	"  fmsub.s f5, f23, f16, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rdn:\n"
	"  fmsub.s f31, f10, f14, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rmm:\n"
	"  fmsub.s f25, f13, f31, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rne:\n"
	"  fmsub.s f12, f24, f10, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rtz:\n"
	"  fmsub.s f14, f6, f25, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rup:\n"
	"  fmsub.s f9, f1, f28, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_dyn:\n"
	"  fmsub.s f27, f28, f18, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rdn:\n"
	"  fmsub.s f13, f21, f9, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rmm:\n"
	"  fmsub.s f13, f6, f25, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rne:\n"
	"  fmsub.s f21, f14, f16, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rtz:\n"
	"  fmsub.s f10, f1, f4, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rup:\n"
	"  fmsub.s f25, f3, f13, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_dyn:\n"
	"  fmsub.s f15, f25, f11, f4, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rdn:\n"
	"  fmsub.s f18, f16, f13, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rmm:\n"
	"  fmsub.s f27, f30, f6, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rne:\n"
	"  fmsub.s f13, f28, f8, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rtz:\n"
	"  fmsub.s f8, f30, f21, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rup:\n"
	"  fmsub.s f18, f21, f11, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_dyn:\n"
	"  fmsub.s f14, f16, f19, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rdn:\n"
	"  fmsub.s f25, f4, f24, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rmm:\n"
	"  fmsub.s f22, f5, f18, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rne:\n"
	"  fmsub.s f2, f22, f16, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rtz:\n"
	"  fmsub.s f13, f1, f19, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rup:\n"
	"  fmsub.s f18, f26, f19, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_dyn:\n"
	"  fmsub.s f24, f25, f19, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rdn:\n"
	"  fmsub.s f1, f19, f15, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rmm:\n"
	"  fmsub.s f1, f24, f23, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rne:\n"
	"  fmsub.s f20, f10, f30, f29, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rtz:\n"
	"  fmsub.s f4, f18, f9, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rup:\n"
	"  fmsub.s f5, f15, f23, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_dyn:\n"
	"  fmsub.s f16, f25, f29, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rdn:\n"
	"  fmsub.s f14, f18, f24, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rmm:\n"
	"  fmsub.s f5, f4, f2, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rne:\n"
	"  fmsub.s f16, f30, f26, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rtz:\n"
	"  fmsub.s f20, f29, f8, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rup:\n"
	"  fmsub.s f8, f11, f22, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_dyn:\n"
	"  fmsub.s f8, f13, f26, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rdn:\n"
	"  fmsub.s f9, f13, f30, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rmm:\n"
	"  fmsub.s f9, f31, f16, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rne:\n"
	"  fmsub.s f15, f27, f21, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rtz:\n"
	"  fmsub.s f20, f30, f21, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rup:\n"
	"  fmsub.s f19, f27, f13, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_dyn:\n"
	"  fmsub.s f15, f16, f6, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rdn:\n"
	"  fmsub.s f6, f1, f26, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rmm:\n"
	"  fmsub.s f12, f28, f24, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rne:\n"
	"  fmsub.s f9, f19, f26, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rtz:\n"
	"  fmsub.s f23, f18, f20, f4, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rup:\n"
	"  fmsub.s f20, f27, f15, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_dyn:\n"
	"  fmsub.s f10, f30, f1, f4, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rdn:\n"
	"  fmsub.s f28, f23, f12, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rmm:\n"
	"  fmsub.s f14, f25, f28, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rne:\n"
	"  fmsub.s f1, f24, f25, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rtz:\n"
	"  fmsub.s f2, f3, f29, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rup:\n"
	"  fmsub.s f5, f17, f11, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_dyn:\n"
	"  fmsub.s f22, f16, f8, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rdn:\n"
	"  fmsub.s f20, f14, f13, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rmm:\n"
	"  fmsub.s f14, f4, f27, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rne:\n"
	"  fmsub.s f22, f14, f31, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rtz:\n"
	"  fmsub.s f23, f21, f5, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rup:\n"
	"  fmsub.s f24, f20, f17, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fmsub.s f2, f17, f27, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fmsub.s f19, f21, f26, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fmsub.s f20, f2, f6, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rne:\n"
	"  fmsub.s f28, f20, f9, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fmsub.s f11, f15, f12, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rup:\n"
	"  fmsub.s f1, f25, f8, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_dyn:\n"
	"  fmsub.s f23, f18, f2, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rdn:\n"
	"  fmsub.s f13, f5, f24, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rmm:\n"
	"  fmsub.s f22, f25, f14, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rne:\n"
	"  fmsub.s f21, f16, f1, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rtz:\n"
	"  fmsub.s f16, f9, f3, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rup:\n"
	"  fmsub.s f10, f31, f11, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fmsub.s f20, f3, f4, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fmsub.s f22, f20, f17, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fmsub.s f17, f31, f19, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rne:\n"
	"  fmsub.s f13, f8, f3, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fmsub.s f22, f3, f23, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rup:\n"
	"  fmsub.s f28, f27, f25, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fmsub.s f13, f28, f24, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fmsub.s f12, f27, f8, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fmsub.s f17, f8, f1, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rne:\n"
	"  fmsub.s f21, f9, f10, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fmsub.s f18, f16, f28, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rup:\n"
	"  fmsub.s f14, f25, f4, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_dyn:\n"
	"  fmsub.s f24, f28, f27, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rdn:\n"
	"  fmsub.s f14, f9, f27, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rmm:\n"
	"  fmsub.s f18, f29, f2, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rne:\n"
	"  fmsub.s f1, f3, f26, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rtz:\n"
	"  fmsub.s f16, f30, f19, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rup:\n"
	"  fmsub.s f25, f1, f6, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_dyn:\n"
	"  fmsub.s f11, f18, f12, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rdn:\n"
	"  fmsub.s f23, f15, f6, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rmm:\n"
	"  fmsub.s f20, f28, f30, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rne:\n"
	"  fmsub.s f25, f2, f21, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rtz:\n"
	"  fmsub.s f29, f3, f27, f14, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rup:\n"
	"  fmsub.s f27, f11, f4, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_dyn:\n"
	"  fmsub.s f24, f30, f10, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rdn:\n"
	"  fmsub.s f22, f18, f25, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rmm:\n"
	"  fmsub.s f23, f18, f22, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rne:\n"
	"  fmsub.s f20, f31, f25, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rtz:\n"
	"  fmsub.s f17, f14, f16, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rup:\n"
	"  fmsub.s f6, f22, f15, f3, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_dyn:\n"
	"  fmsub.s f18, f6, f29, f4, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rdn:\n"
	"  fmsub.s f17, f20, f15, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rmm:\n"
	"  fmsub.s f13, f24, f2, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rne:\n"
	"  fmsub.s f13, f16, f12, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rtz:\n"
	"  fmsub.s f26, f4, f5, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rup:\n"
	"  fmsub.s f2, f12, f6, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_dyn:\n"
	"  fmsub.s f3, f1, f25, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rdn:\n"
	"  fmsub.s f26, f30, f14, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rmm:\n"
	"  fmsub.s f9, f16, f10, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rne:\n"
	"  fmsub.s f9, f25, f5, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rtz:\n"
	"  fmsub.s f14, f5, f8, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rup:\n"
	"  fmsub.s f5, f25, f20, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_dyn:\n"
	"  fmsub.s f12, f16, f29, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rdn:\n"
	"  fmsub.s f9, f10, f27, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rmm:\n"
	"  fmsub.s f23, f29, f16, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rne:\n"
	"  fmsub.s f1, f14, f5, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rtz:\n"
	"  fmsub.s f13, f2, f14, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rup:\n"
	"  fmsub.s f9, f12, f28, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_dyn:\n"
	"  fmsub.s f13, f17, f1, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rdn:\n"
	"  fmsub.s f21, f18, f5, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rmm:\n"
	"  fmsub.s f19, f31, f27, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rne:\n"
	"  fmsub.s f28, f3, f17, f1, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rtz:\n"
	"  fmsub.s f6, f11, f9, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rup:\n"
	"  fmsub.s f31, f30, f8, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_dyn:\n"
	"  fmsub.s f30, f28, f14, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rdn:\n"
	"  fmsub.s f18, f1, f16, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rmm:\n"
	"  fmsub.s f26, f4, f28, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rne:\n"
	"  fmsub.s f17, f2, f18, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rtz:\n"
	"  fmsub.s f8, f15, f2, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rup:\n"
	"  fmsub.s f26, f14, f21, f30, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_dyn:\n"
	"  fmsub.s f11, f18, f31, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rdn:\n"
	"  fmsub.s f8, f25, f9, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rmm:\n"
	"  fmsub.s f1, f9, f16, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rne:\n"
	"  fmsub.s f8, f14, f25, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rtz:\n"
	"  fmsub.s f13, f15, f12, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rup:\n"
	"  fmsub.s f2, f4, f29, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_dyn:\n"
	"  fmsub.s f23, f26, f16, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rdn:\n"
	"  fmsub.s f10, f29, f19, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rmm:\n"
	"  fmsub.s f3, f2, f26, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rne:\n"
	"  fmsub.s f3, f14, f21, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rtz:\n"
	"  fmsub.s f14, f6, f25, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rup:\n"
	"  fmsub.s f6, f17, f3, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fmsub.s f15, f12, f27, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fmsub.s f5, f31, f24, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fmsub.s f4, f13, f27, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rne:\n"
	"  fmsub.s f15, f29, f1, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fmsub.s f22, f2, f28, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rup:\n"
	"  fmsub.s f2, f5, f10, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_dyn:\n"
	"  fmsub.s f23, f26, f8, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rdn:\n"
	"  fmsub.s f9, f4, f18, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rmm:\n"
	"  fmsub.s f29, f18, f3, f10, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rne:\n"
	"  fmsub.s f11, f2, f22, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rtz:\n"
	"  fmsub.s f15, f25, f5, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rup:\n"
	"  fmsub.s f21, f3, f5, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_dyn:\n"
	"  fmsub.s f22, f3, f28, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rdn:\n"
	"  fmsub.s f6, f30, f1, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rmm:\n"
	"  fmsub.s f12, f30, f27, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rne:\n"
	"  fmsub.s f6, f29, f12, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rtz:\n"
	"  fmsub.s f24, f2, f25, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rup:\n"
	"  fmsub.s f6, f31, f23, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_dyn:\n"
	"  fmsub.s f26, f24, f11, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rdn:\n"
	"  fmsub.s f6, f21, f11, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rmm:\n"
	"  fmsub.s f24, f28, f17, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rne:\n"
	"  fmsub.s f13, f19, f5, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rtz:\n"
	"  fmsub.s f4, f18, f3, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rup:\n"
	"  fmsub.s f20, f12, f15, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_dyn:\n"
	"  fmsub.s f26, f27, f20, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rdn:\n"
	"  fmsub.s f26, f28, f9, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rmm:\n"
	"  fmsub.s f17, f27, f5, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rne:\n"
	"  fmsub.s f18, f10, f25, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rtz:\n"
	"  fmsub.s f4, f9, f15, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rup:\n"
	"  fmsub.s f14, f5, f18, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_dyn:\n"
	"  fmsub.s f11, f6, f12, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rdn:\n"
	"  fmsub.s f12, f25, f23, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rmm:\n"
	"  fmsub.s f26, f17, f30, f4, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rne:\n"
	"  fmsub.s f24, f27, f19, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rtz:\n"
	"  fmsub.s f25, f15, f12, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rup:\n"
	"  fmsub.s f2, f26, f17, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_dyn:\n"
	"  fmsub.s f2, f9, f10, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rdn:\n"
	"  fmsub.s f25, f9, f4, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rmm:\n"
	"  fmsub.s f15, f14, f17, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rne:\n"
	"  fmsub.s f5, f16, f2, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rtz:\n"
	"  fmsub.s f14, f6, f13, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rup:\n"
	"  fmsub.s f28, f18, f6, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_dyn:\n"
	"  fmsub.s f18, f26, f19, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rdn:\n"
	"  fmsub.s f18, f4, f27, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rmm:\n"
	"  fmsub.s f9, f13, f17, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rne:\n"
	"  fmsub.s f22, f17, f12, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rtz:\n"
	"  fmsub.s f1, f2, f6, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rup:\n"
	"  fmsub.s f19, f13, f26, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_dyn:\n"
	"  fmsub.s f23, f31, f13, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rdn:\n"
	"  fmsub.s f20, f13, f14, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rmm:\n"
	"  fmsub.s f6, f15, f24, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rne:\n"
	"  fmsub.s f30, f12, f17, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rtz:\n"
	"  fmsub.s f23, f6, f22, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rup:\n"
	"  fmsub.s f11, f8, f14, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_dyn:\n"
	"  fmsub.s f15, f6, f17, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rdn:\n"
	"  fmsub.s f18, f3, f4, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rmm:\n"
	"  fmsub.s f3, f19, f24, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rne:\n"
	"  fmsub.s f4, f20, f17, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rtz:\n"
	"  fmsub.s f26, f4, f23, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rup:\n"
	"  fmsub.s f22, f17, f6, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_dyn:\n"
	"  fmsub.s f5, f6, f12, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rdn:\n"
	"  fmsub.s f12, f11, f27, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rmm:\n"
	"  fmsub.s f9, f22, f23, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rne:\n"
	"  fmsub.s f17, f31, f14, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rtz:\n"
	"  fmsub.s f10, f30, f9, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rup:\n"
	"  fmsub.s f28, f24, f4, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_dyn:\n"
	"  fmsub.s f3, f16, f28, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rdn:\n"
	"  fmsub.s f22, f26, f31, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rmm:\n"
	"  fmsub.s f8, f3, f5, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rne:\n"
	"  fmsub.s f1, f16, f26, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rtz:\n"
	"  fmsub.s f11, f25, f6, f4, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rup:\n"
	"  fmsub.s f2, f5, f1, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_dyn:\n"
	"  fmsub.s f27, f6, f10, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rdn:\n"
	"  fmsub.s f4, f31, f16, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rmm:\n"
	"  fmsub.s f3, f9, f12, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rne:\n"
	"  fmsub.s f14, f9, f3, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rtz:\n"
	"  fmsub.s f31, f18, f11, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rup:\n"
	"  fmsub.s f19, f15, f2, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_dyn:\n"
	"  fmsub.s f16, f11, f4, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rdn:\n"
	"  fmsub.s f2, f22, f21, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rmm:\n"
	"  fmsub.s f9, f13, f31, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rne:\n"
	"  fmsub.s f26, f22, f31, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rtz:\n"
	"  fmsub.s f5, f10, f20, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rup:\n"
	"  fmsub.s f21, f19, f16, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fmsub.s f2, f13, f23, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fmsub.s f18, f14, f8, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fmsub.s f31, f3, f15, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rne:\n"
	"  fmsub.s f14, f16, f1, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fmsub.s f25, f22, f16, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rup:\n"
	"  fmsub.s f1, f15, f26, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_dyn:\n"
	"  fmsub.s f6, f21, f11, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rdn:\n"
	"  fmsub.s f8, f13, f21, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rmm:\n"
	"  fmsub.s f9, f31, f4, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rne:\n"
	"  fmsub.s f18, f15, f6, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rtz:\n"
	"  fmsub.s f3, f20, f14, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rup:\n"
	"  fmsub.s f14, f18, f25, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fmsub.s f25, f18, f26, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fmsub.s f29, f25, f15, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fmsub.s f10, f23, f20, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rne:\n"
	"  fmsub.s f31, f21, f9, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fmsub.s f12, f28, f27, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rup:\n"
	"  fmsub.s f9, f16, f2, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fmsub.s f28, f2, f1, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fmsub.s f1, f15, f12, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fmsub.s f8, f15, f28, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rne:\n"
	"  fmsub.s f22, f9, f25, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fmsub.s f4, f31, f28, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rup:\n"
	"  fmsub.s f4, f17, f20, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_dyn:\n"
	"  fmsub.s f11, f4, f12, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rdn:\n"
	"  fmsub.s f30, f12, f6, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rmm:\n"
	"  fmsub.s f5, f18, f27, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rne:\n"
	"  fmsub.s f12, f13, f3, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rtz:\n"
	"  fmsub.s f30, f6, f27, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rup:\n"
	"  fmsub.s f16, f12, f29, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_dyn:\n"
	"  fmsub.s f12, f26, f15, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rdn:\n"
	"  fmsub.s f16, f2, f14, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rmm:\n"
	"  fmsub.s f25, f4, f1, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rne:\n"
	"  fmsub.s f25, f18, f8, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rtz:\n"
	"  fmsub.s f6, f26, f19, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rup:\n"
	"  fmsub.s f30, f18, f4, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_dyn:\n"
	"  fmsub.s f18, f17, f6, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rdn:\n"
	"  fmsub.s f4, f23, f1, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rmm:\n"
	"  fmsub.s f31, f21, f4, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rne:\n"
	"  fmsub.s f17, f1, f18, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rtz:\n"
	"  fmsub.s f22, f4, f25, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rup:\n"
	"  fmsub.s f18, f6, f23, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_dyn:\n"
	"  fmsub.s f6, f10, f16, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rdn:\n"
	"  fmsub.s f28, f20, f21, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rmm:\n"
	"  fmsub.s f13, f24, f6, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rne:\n"
	"  fmsub.s f12, f30, f14, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rtz:\n"
	"  fmsub.s f27, f2, f15, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rup:\n"
	"  fmsub.s f24, f15, f21, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_dyn:\n"
	"  fmsub.s f21, f14, f25, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rdn:\n"
	"  fmsub.s f24, f21, f4, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rmm:\n"
	"  fmsub.s f11, f1, f30, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rne:\n"
	"  fmsub.s f9, f21, f18, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rtz:\n"
	"  fmsub.s f23, f6, f11, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rup:\n"
	"  fmsub.s f13, f25, f4, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_dyn:\n"
	"  fmsub.s f30, f28, f8, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rdn:\n"
	"  fmsub.s f16, f11, f15, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rmm:\n"
	"  fmsub.s f19, f22, f15, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rne:\n"
	"  fmsub.s f16, f15, f2, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rtz:\n"
	"  fmsub.s f10, f16, f11, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rup:\n"
	"  fmsub.s f1, f28, f3, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_dyn:\n"
	"  fmsub.s f22, f5, f23, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rdn:\n"
	"  fmsub.s f20, f6, f14, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rmm:\n"
	"  fmsub.s f21, f22, f30, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rne:\n"
	"  fmsub.s f14, f28, f15, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rtz:\n"
	"  fmsub.s f3, f24, f2, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rup:\n"
	"  fmsub.s f17, f23, f22, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_dyn:\n"
	"  fmsub.s f12, f24, f25, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rdn:\n"
	"  fmsub.s f1, f12, f31, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rmm:\n"
	"  fmsub.s f27, f23, f2, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rne:\n"
	"  fmsub.s f12, f22, f16, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rtz:\n"
	"  fmsub.s f12, f4, f5, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rup:\n"
	"  fmsub.s f17, f2, f3, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_dyn:\n"
	"  fmsub.s f9, f2, f16, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rdn:\n"
	"  fmsub.s f11, f25, f15, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rmm:\n"
	"  fmsub.s f1, f26, f13, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rne:\n"
	"  fmsub.s f28, f2, f30, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rtz:\n"
	"  fmsub.s f9, f26, f8, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rup:\n"
	"  fmsub.s f21, f16, f15, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_dyn:\n"
	"  fmsub.s f5, f11, f10, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rdn:\n"
	"  fmsub.s f16, f1, f2, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rmm:\n"
	"  fmsub.s f28, f26, f8, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rne:\n"
	"  fmsub.s f24, f17, f19, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rtz:\n"
	"  fmsub.s f17, f6, f14, f4, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rup:\n"
	"  fmsub.s f14, f15, f11, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fmsub.s f1, f27, f25, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fmsub.s f16, f15, f10, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fmsub.s f25, f19, f24, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rne:\n"
	"  fmsub.s f21, f24, f3, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fmsub.s f5, f8, f4, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rup:\n"
	"  fmsub.s f13, f27, f16, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_dyn:\n"
	"  fmsub.s f22, f13, f18, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rdn:\n"
	"  fmsub.s f26, f14, f9, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rmm:\n"
	"  fmsub.s f29, f8, f1, f4, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rne:\n"
	"  fmsub.s f13, f18, f31, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rtz:\n"
	"  fmsub.s f4, f15, f1, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rup:\n"
	"  fmsub.s f18, f26, f9, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_dyn:\n"
	"  fmsub.s f10, f1, f31, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rdn:\n"
	"  fmsub.s f14, f10, f3, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rmm:\n"
	"  fmsub.s f8, f17, f25, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rne:\n"
	"  fmsub.s f25, f18, f15, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rtz:\n"
	"  fmsub.s f11, f23, f6, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rup:\n"
	"  fmsub.s f6, f22, f25, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_dyn:\n"
	"  fmsub.s f27, f28, f8, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rdn:\n"
	"  fmsub.s f30, f19, f31, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rmm:\n"
	"  fmsub.s f10, f3, f28, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rne:\n"
	"  fmsub.s f30, f3, f20, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rtz:\n"
	"  fmsub.s f25, f31, f11, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rup:\n"
	"  fmsub.s f27, f8, f21, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_dyn:\n"
	"  fmsub.s f16, f21, f9, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rdn:\n"
	"  fmsub.s f17, f8, f14, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rmm:\n"
	"  fmsub.s f2, f26, f31, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rne:\n"
	"  fmsub.s f14, f12, f15, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rtz:\n"
	"  fmsub.s f18, f6, f13, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rup:\n"
	"  fmsub.s f29, f10, f13, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_dyn:\n"
	"  fmsub.s f17, f29, f16, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rdn:\n"
	"  fmsub.s f4, f13, f16, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rmm:\n"
	"  fmsub.s f11, f26, f15, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rne:\n"
	"  fmsub.s f5, f4, f31, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rtz:\n"
	"  fmsub.s f3, f22, f2, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rup:\n"
	"  fmsub.s f16, f13, f3, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_dyn:\n"
	"  fmsub.s f24, f30, f29, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rdn:\n"
	"  fmsub.s f27, f17, f4, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rmm:\n"
	"  fmsub.s f23, f5, f31, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rne:\n"
	"  fmsub.s f15, f22, f30, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rtz:\n"
	"  fmsub.s f19, f16, f9, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rup:\n"
	"  fmsub.s f3, f29, f8, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_dyn:\n"
	"  fmsub.s f5, f2, f11, f4, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rdn:\n"
	"  fmsub.s f18, f10, f31, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rmm:\n"
	"  fmsub.s f29, f5, f3, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rne:\n"
	"  fmsub.s f25, f14, f13, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rtz:\n"
	"  fmsub.s f4, f26, f23, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rup:\n"
	"  fmsub.s f18, f20, f13, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_dyn:\n"
	"  fmsub.s f19, f8, f10, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rdn:\n"
	"  fmsub.s f12, f27, f30, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rmm:\n"
	"  fmsub.s f14, f23, f8, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rne:\n"
	"  fmsub.s f29, f16, f14, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rtz:\n"
	"  fmsub.s f16, f14, f26, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rup:\n"
	"  fmsub.s f30, f6, f1, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_dyn:\n"
	"  fmsub.s f22, f10, f15, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rdn:\n"
	"  fmsub.s f23, f27, f2, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rmm:\n"
	"  fmsub.s f10, f5, f8, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rne:\n"
	"  fmsub.s f1, f14, f30, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rtz:\n"
	"  fmsub.s f17, f16, f27, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rup:\n"
	"  fmsub.s f2, f31, f1, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_dyn:\n"
	"  fmsub.s f6, f30, f23, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rdn:\n"
	"  fmsub.s f20, f29, f19, f26, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rmm:\n"
	"  fmsub.s f20, f19, f22, f4, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rne:\n"
	"  fmsub.s f17, f30, f31, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rtz:\n"
	"  fmsub.s f22, f13, f30, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rup:\n"
	"  fmsub.s f9, f11, f17, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_dyn:\n"
	"  fmsub.s f25, f23, f28, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rdn:\n"
	"  fmsub.s f21, f30, f4, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rmm:\n"
	"  fmsub.s f31, f11, f15, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rne:\n"
	"  fmsub.s f16, f6, f24, f29, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rtz:\n"
	"  fmsub.s f2, f24, f29, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rup:\n"
	"  fmsub.s f2, f16, f8, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_dyn:\n"
	"  fmsub.s f11, f19, f3, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rdn:\n"
	"  fmsub.s f11, f22, f28, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rmm:\n"
	"  fmsub.s f9, f3, f27, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rne:\n"
	"  fmsub.s f8, f28, f17, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rtz:\n"
	"  fmsub.s f1, f18, f29, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rup:\n"
	"  fmsub.s f28, f25, f22, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_dyn:\n"
	"  fmsub.s f11, f1, f13, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rdn:\n"
	"  fmsub.s f16, f17, f22, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rmm:\n"
	"  fmsub.s f26, f4, f25, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rne:\n"
	"  fmsub.s f23, f14, f31, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rtz:\n"
	"  fmsub.s f1, f31, f18, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rup:\n"
	"  fmsub.s f9, f3, f23, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
