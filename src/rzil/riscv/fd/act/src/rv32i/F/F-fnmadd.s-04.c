// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/F/F-fnmadd.s-04.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32if_zicsr_zifencei test FLEN=32
// 2000 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 4\n");

__attribute__((used, aligned(16))) unsigned int act_testdata[3000] = {
	0x7fffffffU, 0xffbfffffU, 0x0a3aa76eU, 0x7fffffffU, 0xffbfffffU, 0x689eb56aU,
	0x7fffffffU, 0xffbfffffU, 0xb32519b0U, 0x7fffffffU, 0xffbfffffU, 0xce392d9dU,
	0x7fffffffU, 0x7ef8654fU, 0x38930eddU, 0x7fffffffU, 0x7ef8654fU, 0x58cfd9d4U,
	0x7fffffffU, 0x7ef8654fU, 0xc2823c28U, 0x7fffffffU, 0x7ef8654fU, 0x0ebbfd5aU,
	0x7fffffffU, 0x7ef8654fU, 0x6a77d6f4U, 0x7fffffffU, 0x7ef8654fU, 0x4544eaf4U,
	0x7fffffffU, 0x813d9ab0U, 0x00e31974U, 0x7fffffffU, 0x813d9ab0U, 0x5737ef8cU,
	0x7fffffffU, 0x813d9ab0U, 0x9a38e236U, 0x7fffffffU, 0x813d9ab0U, 0x260c5f14U,
	0x7fffffffU, 0x813d9ab0U, 0xf96ba0bbU, 0x7fffffffU, 0x813d9ab0U, 0x47eb61b5U,
	0xffffffffU, 0x00000000U, 0xcaa8595eU, 0xffffffffU, 0x00000000U, 0xca603022U,
	0xffffffffU, 0x00000000U, 0x2c459d2dU, 0xffffffffU, 0x00000000U, 0x9b792475U,
	0xffffffffU, 0x00000000U, 0xb93a1902U, 0xffffffffU, 0x00000000U, 0x3c4f1f4eU,
	0xffffffffU, 0x80000000U, 0x9cdd71a5U, 0xffffffffU, 0x80000000U, 0x9d531071U,
	0xffffffffU, 0x80000000U, 0x9787f530U, 0xffffffffU, 0x80000000U, 0x3fa5c9daU,
	0xffffffffU, 0x80000000U, 0x51b1b42aU, 0xffffffffU, 0x80000000U, 0x4bce6605U,
	0xffffffffU, 0x3f800000U, 0xd2d29146U, 0xffffffffU, 0x3f800000U, 0x3ba230d3U,
	0xffffffffU, 0x3f800000U, 0x52ff9689U, 0xffffffffU, 0x3f800000U, 0xa06a4981U,
	0xffffffffU, 0x3f800000U, 0xdd09e602U, 0xffffffffU, 0x3f800000U, 0xa0787987U,
	0xffffffffU, 0xbf800000U, 0xe23a9f4aU, 0xffffffffU, 0xbf800000U, 0xb3380791U,
	0xffffffffU, 0xbf800000U, 0x0af9b450U, 0xffffffffU, 0xbf800000U, 0x4f72b016U,
	0xffffffffU, 0xbf800000U, 0x333cb796U, 0xffffffffU, 0xbf800000U, 0x58841654U,
	0xffffffffU, 0x40200000U, 0xeb656c64U, 0xffffffffU, 0x40200000U, 0x69622469U,
	0xffffffffU, 0x40200000U, 0xa6677778U, 0xffffffffU, 0x40200000U, 0xbee419b7U,
	0xffffffffU, 0x40200000U, 0x59b0e190U, 0xffffffffU, 0x40200000U, 0xd7707722U,
	0xffffffffU, 0xc0200000U, 0x420ab007U, 0xffffffffU, 0xc0200000U, 0x69121710U,
	0xffffffffU, 0xc0200000U, 0xc94deb93U, 0xffffffffU, 0xc0200000U, 0x252c848fU,
	0xffffffffU, 0xc0200000U, 0x0f111d71U, 0xffffffffU, 0xc0200000U, 0x919a78e8U,
	0xffffffffU, 0x4b800000U, 0x72a5933eU, 0xffffffffU, 0x4b800000U, 0xa0967e19U,
	0xffffffffU, 0x4b800000U, 0x680b1d64U, 0xffffffffU, 0x4b800000U, 0x6734c6fbU,
	0xffffffffU, 0x4b800000U, 0x6b81b24cU, 0xffffffffU, 0x4b800000U, 0x83882946U,
	0xffffffffU, 0xcb800000U, 0x69c8e0e6U, 0xffffffffU, 0xcb800000U, 0xcf106af3U,
	0xffffffffU, 0xcb800000U, 0x5fdb770bU, 0xffffffffU, 0xcb800000U, 0x41f6c41fU,
	0xffffffffU, 0xcb800000U, 0xd67edeb8U, 0xffffffffU, 0xcb800000U, 0x5e3fb843U,
	0xffffffffU, 0x00800000U, 0x60fe3171U, 0xffffffffU, 0x00800000U, 0xc2027bf9U,
	0xffffffffU, 0x00800000U, 0x1810170dU, 0xffffffffU, 0x00800000U, 0xf9670901U,
	0xffffffffU, 0x00800000U, 0x7e9e5b4aU, 0xffffffffU, 0x00800000U, 0x2108a907U,
	0xffffffffU, 0x80800000U, 0x86bb13ebU, 0xffffffffU, 0x80800000U, 0x8299f950U,
	0xffffffffU, 0x80800000U, 0xe5fa0146U, 0xffffffffU, 0x80800000U, 0x4cc44e15U,
	0xffffffffU, 0x80800000U, 0x32fa99cfU, 0xffffffffU, 0x80800000U, 0x5b31d103U,
	0xffffffffU, 0x7f7fffffU, 0xabb1a3f3U, 0xffffffffU, 0x7f7fffffU, 0xc902ddabU,
	0xffffffffU, 0x7f7fffffU, 0x9d19e5bfU, 0xffffffffU, 0x7f7fffffU, 0xb09a91e2U,
	0xffffffffU, 0x7f7fffffU, 0x4c17bfebU, 0xffffffffU, 0x7f7fffffU, 0xe48b7701U,
	0xffffffffU, 0xff7fffffU, 0x88fc2747U, 0xffffffffU, 0xff7fffffU, 0x16a0f9ddU,
	0xffffffffU, 0xff7fffffU, 0x66885346U, 0xffffffffU, 0xff7fffffU, 0x546a25d2U,
	0xffffffffU, 0xff7fffffU, 0xa7977f5dU, 0xffffffffU, 0xff7fffffU, 0x88b236bfU,
	0xffffffffU, 0x007fffffU, 0x5c51da43U, 0xffffffffU, 0x007fffffU, 0x4fe45042U,
	0xffffffffU, 0x007fffffU, 0xfed035d6U, 0xffffffffU, 0x007fffffU, 0x09f65ce2U,
	0xffffffffU, 0x007fffffU, 0x4f913df7U, 0xffffffffU, 0x007fffffU, 0x76d1bfb8U,
	0xffffffffU, 0x807fffffU, 0xe9c7170bU, 0xffffffffU, 0x807fffffU, 0xc1969a65U,
	0xffffffffU, 0x807fffffU, 0xcb2021b6U, 0xffffffffU, 0x807fffffU, 0x9d54d769U,
	0xffffffffU, 0x807fffffU, 0x313f2189U, 0xffffffffU, 0x807fffffU, 0x95bb8682U,
	0xffffffffU, 0x00400000U, 0x821b2b7cU, 0xffffffffU, 0x00400000U, 0x5c1e1ed8U,
	0xffffffffU, 0x00400000U, 0x77468bd0U, 0xffffffffU, 0x00400000U, 0x0da3a717U,
	0xffffffffU, 0x00400000U, 0x1a47511fU, 0xffffffffU, 0x00400000U, 0x20643ad9U,
	0xffffffffU, 0x80400000U, 0x782ad20cU, 0xffffffffU, 0x80400000U, 0xc2aba87cU,
	0xffffffffU, 0x80400000U, 0xf2e4dbf6U, 0xffffffffU, 0x80400000U, 0x939d19f2U,
	0xffffffffU, 0x80400000U, 0x99f43594U, 0xffffffffU, 0x80400000U, 0x43004faaU,
	0xffffffffU, 0x00000001U, 0x45ebfb86U, 0xffffffffU, 0x00000001U, 0x26fdd137U,
	0xffffffffU, 0x00000001U, 0xa58d3069U, 0xffffffffU, 0x00000001U, 0x0cf4bb47U,
	0xffffffffU, 0x00000001U, 0x77a2172cU, 0xffffffffU, 0x00000001U, 0x950cf649U,
	0xffffffffU, 0x80000001U, 0x831d2589U, 0xffffffffU, 0x80000001U, 0x59b4cad0U,
	0xffffffffU, 0x80000001U, 0xe0f2193fU, 0xffffffffU, 0x80000001U, 0x5362b35cU,
	0xffffffffU, 0x80000001U, 0x5b60ebc8U, 0xffffffffU, 0x80000001U, 0x839fbd9eU,
	0xffffffffU, 0x7f800000U, 0x6ddeaa0dU, 0xffffffffU, 0x7f800000U, 0x86245c44U,
	0xffffffffU, 0x7f800000U, 0x0b1d568aU, 0xffffffffU, 0x7f800000U, 0xc5c24fdeU,
	0xffffffffU, 0x7f800000U, 0xf2e27777U, 0xffffffffU, 0x7f800000U, 0xc9fd45acU,
	0xffffffffU, 0xff800000U, 0x5d5ca18bU, 0xffffffffU, 0xff800000U, 0xb7d0c8f4U,
	0xffffffffU, 0xff800000U, 0xdb3160b5U, 0xffffffffU, 0xff800000U, 0xa9cdfecfU,
	0xffffffffU, 0xff800000U, 0x94ad613fU, 0xffffffffU, 0xff800000U, 0x49c8b8eeU,
	0xffffffffU, 0x7fc00000U, 0xee352bbcU, 0xffffffffU, 0x7fc00000U, 0xfebef459U,
	0xffffffffU, 0x7fc00000U, 0x6773035eU, 0xffffffffU, 0x7fc00000U, 0x16793b69U,
	0xffffffffU, 0x7fc00000U, 0x1b406ed4U, 0xffffffffU, 0x7fc00000U, 0x2a00efe5U,
	0xffffffffU, 0x7fffffffU, 0x7d9709eeU, 0xffffffffU, 0x7fffffffU, 0xdd6b4bbeU,
	0xffffffffU, 0x7fffffffU, 0xba49b3f9U, 0xffffffffU, 0x7fffffffU, 0x8e64fd41U,
	0xffffffffU, 0x7fffffffU, 0x1e6b61d3U, 0xffffffffU, 0x7fffffffU, 0x8c8cf5bdU,
	0xffffffffU, 0xffffffffU, 0x4371d367U, 0xffffffffU, 0xffffffffU, 0x3ed36c68U,
	0xffffffffU, 0xffffffffU, 0x9455af36U, 0xffffffffU, 0xffffffffU, 0xa2602616U,
	0xffffffffU, 0xffffffffU, 0x46f2cac5U, 0xffffffffU, 0xffffffffU, 0xb58de142U,
	0xffffffffU, 0x7f800001U, 0x3db303baU, 0xffffffffU, 0x7f800001U, 0x6a8492d0U,
	0xffffffffU, 0x7f800001U, 0x3bf752b3U, 0xffffffffU, 0x7f800001U, 0x5b5b1cdaU,
	0xffffffffU, 0x7f800001U, 0xd67bc7d3U, 0xffffffffU, 0x7f800001U, 0xd1c3da58U,
	0xffffffffU, 0x7fbfffffU, 0xd5606632U, 0xffffffffU, 0x7fbfffffU, 0xb479b3d7U,
	0xffffffffU, 0x7fbfffffU, 0x0e54ac52U, 0xffffffffU, 0x7fbfffffU, 0x35889e39U,
	0xffffffffU, 0x7fbfffffU, 0x72f06976U, 0xffffffffU, 0x7fbfffffU, 0xe2b41b7eU,
	0xffffffffU, 0xffbfffffU, 0xfce047ccU, 0xffffffffU, 0xffbfffffU, 0xab34a4ebU,
	0xffffffffU, 0xffbfffffU, 0x5fdf9eaeU, 0xffffffffU, 0xffbfffffU, 0xe244e80fU,
	0xffffffffU, 0xffbfffffU, 0xcf8257abU, 0xffffffffU, 0xffbfffffU, 0xc3f5e7ceU,
	0xffffffffU, 0x7ef8654fU, 0xeff23a2fU, 0xffffffffU, 0x7ef8654fU, 0xad402d35U,
	0xffffffffU, 0x7ef8654fU, 0x8e9929f9U, 0xffffffffU, 0x7ef8654fU, 0x0a0f4351U,
	0xffffffffU, 0x7ef8654fU, 0x958915baU, 0xffffffffU, 0x7ef8654fU, 0x46736452U,
	0xffffffffU, 0x813d9ab0U, 0xf0a5ea95U, 0xffffffffU, 0x813d9ab0U, 0x2ac48dd9U,
	0xffffffffU, 0x813d9ab0U, 0x5c09609aU, 0xffffffffU, 0x813d9ab0U, 0x353c2433U,
	0xffffffffU, 0x813d9ab0U, 0xf29e699fU, 0xffffffffU, 0x813d9ab0U, 0xb11014a9U,
	0x7f800001U, 0x00000000U, 0x00a96680U, 0x7f800001U, 0x00000000U, 0x09e91e88U,
	0x7f800001U, 0x00000000U, 0x3f1e07cdU, 0x7f800001U, 0x00000000U, 0x13370beaU,
	0x7f800001U, 0x00000000U, 0x4602fa17U, 0x7f800001U, 0x00000000U, 0xdb2923eaU,
	0x7f800001U, 0x80000000U, 0x5566e151U, 0x7f800001U, 0x80000000U, 0x99e85298U,
	0x7f800001U, 0x80000000U, 0x24eb114eU, 0x7f800001U, 0x80000000U, 0x547b7b48U,
	0x7f800001U, 0x80000000U, 0xc5b707eaU, 0x7f800001U, 0x80000000U, 0xcd2d7614U,
	0x7f800001U, 0x3f800000U, 0xaf62513eU, 0x7f800001U, 0x3f800000U, 0x1ad8a1b2U,
	0x7f800001U, 0x3f800000U, 0xe1b79b15U, 0x7f800001U, 0x3f800000U, 0xc012492dU,
	0x7f800001U, 0x3f800000U, 0xaa521b43U, 0x7f800001U, 0x3f800000U, 0xa4021417U,
	0x7f800001U, 0xbf800000U, 0x1bfae6d6U, 0x7f800001U, 0xbf800000U, 0x3a094bb6U,
	0x7f800001U, 0xbf800000U, 0x6356e493U, 0x7f800001U, 0xbf800000U, 0x491244afU,
	0x7f800001U, 0xbf800000U, 0x8ca8de18U, 0x7f800001U, 0xbf800000U, 0xa02d01f4U,
	0x7f800001U, 0x40200000U, 0x5e6680e6U, 0x7f800001U, 0x40200000U, 0xb63329c1U,
	0x7f800001U, 0x40200000U, 0x62b27586U, 0x7f800001U, 0x40200000U, 0x580a5e58U,
	0x7f800001U, 0x40200000U, 0xc923a73eU, 0x7f800001U, 0x40200000U, 0x3ee9095fU,
	0x7f800001U, 0xc0200000U, 0xb9b4f190U, 0x7f800001U, 0xc0200000U, 0x7571c8f5U,
	0x7f800001U, 0xc0200000U, 0xb553c1ccU, 0x7f800001U, 0xc0200000U, 0x174fa688U,
	0x7f800001U, 0xc0200000U, 0xfcb94f71U, 0x7f800001U, 0xc0200000U, 0x64a673aaU,
	0x7f800001U, 0x4b800000U, 0xe35e14edU, 0x7f800001U, 0x4b800000U, 0xf99dfb00U,
	0x7f800001U, 0x4b800000U, 0xbb52d4daU, 0x7f800001U, 0x4b800000U, 0x86080be5U,
	0x7f800001U, 0x4b800000U, 0x6f0c8111U, 0x7f800001U, 0x4b800000U, 0x91ff24d1U,
	0x7f800001U, 0xcb800000U, 0x48378aa2U, 0x7f800001U, 0xcb800000U, 0xbc21b307U,
	0x7f800001U, 0xcb800000U, 0x51bf38b4U, 0x7f800001U, 0xcb800000U, 0xddf1016eU,
	0x7f800001U, 0xcb800000U, 0xc5c21550U, 0x7f800001U, 0xcb800000U, 0xd4725e0cU,
	0x7f800001U, 0x00800000U, 0x503cffdaU, 0x7f800001U, 0x00800000U, 0x03fe7a3dU,
	0x7f800001U, 0x00800000U, 0xe91cd063U, 0x7f800001U, 0x00800000U, 0xaa29096dU,
	0x7f800001U, 0x00800000U, 0xada12bedU, 0x7f800001U, 0x00800000U, 0xb89c9177U,
	0x7f800001U, 0x80800000U, 0x5f1ea648U, 0x7f800001U, 0x80800000U, 0x45dd0f76U,
	0x7f800001U, 0x80800000U, 0xded885c2U, 0x7f800001U, 0x80800000U, 0x10679845U,
	0x7f800001U, 0x80800000U, 0x1085f882U, 0x7f800001U, 0x80800000U, 0x809b9c84U,
	0x7f800001U, 0x7f7fffffU, 0xca4b9218U, 0x7f800001U, 0x7f7fffffU, 0xc1b7bfe1U,
	0x7f800001U, 0x7f7fffffU, 0xef6fe06cU, 0x7f800001U, 0x7f7fffffU, 0x6b1ceba7U,
	0x7f800001U, 0x7f7fffffU, 0x695c2187U, 0x7f800001U, 0x7f7fffffU, 0x2fb284c0U,
	0x7f800001U, 0xff7fffffU, 0xe2f6c5bfU, 0x7f800001U, 0xff7fffffU, 0x3717efefU,
	0x7f800001U, 0xff7fffffU, 0xadd60462U, 0x7f800001U, 0xff7fffffU, 0xb54c4f3cU,
	0x7f800001U, 0xff7fffffU, 0xb430fe30U, 0x7f800001U, 0xff7fffffU, 0xfc2d0049U,
	0x7f800001U, 0x007fffffU, 0x4ecb70ceU, 0x7f800001U, 0x007fffffU, 0x1b4cd08eU,
	0x7f800001U, 0x007fffffU, 0x0e38cd64U, 0x7f800001U, 0x007fffffU, 0xb3123324U,
	0x7f800001U, 0x007fffffU, 0x36684ad6U, 0x7f800001U, 0x007fffffU, 0x083d9f33U,
	0x7f800001U, 0x807fffffU, 0xfd6d5d4eU, 0x7f800001U, 0x807fffffU, 0xc50f295dU,
	0x7f800001U, 0x807fffffU, 0x16933f5bU, 0x7f800001U, 0x807fffffU, 0x12a7537dU,
	0x7f800001U, 0x807fffffU, 0xda586529U, 0x7f800001U, 0x807fffffU, 0x7534006bU,
	0x7f800001U, 0x00400000U, 0xc89efab5U, 0x7f800001U, 0x00400000U, 0x1c1ce2f4U,
	0x7f800001U, 0x00400000U, 0xc98af2daU, 0x7f800001U, 0x00400000U, 0xb293e3b5U,
	0x7f800001U, 0x00400000U, 0x068f9920U, 0x7f800001U, 0x00400000U, 0x3b4a22d1U,
	0x7f800001U, 0x80400000U, 0x981407adU, 0x7f800001U, 0x80400000U, 0xdc028a76U,
	0x7f800001U, 0x80400000U, 0x02069d9eU, 0x7f800001U, 0x80400000U, 0x205e6367U,
	0x7f800001U, 0x80400000U, 0x7ba863d4U, 0x7f800001U, 0x80400000U, 0x6072d098U,
	0x7f800001U, 0x00000001U, 0x94952e22U, 0x7f800001U, 0x00000001U, 0x420ad407U,
	0x7f800001U, 0x00000001U, 0x9e275be1U, 0x7f800001U, 0x00000001U, 0x88dc4614U,
	0x7f800001U, 0x00000001U, 0x6cbce533U, 0x7f800001U, 0x00000001U, 0x6287b334U,
	0x7f800001U, 0x80000001U, 0x5d109cecU, 0x7f800001U, 0x80000001U, 0xa5bff4ecU,
	0x7f800001U, 0x80000001U, 0x5f6f6e64U, 0x7f800001U, 0x80000001U, 0xf462eb7bU,
	0x7f800001U, 0x80000001U, 0x599cf720U, 0x7f800001U, 0x80000001U, 0x7a3099f2U,
	0x7f800001U, 0x7f800000U, 0x199149b1U, 0x7f800001U, 0x7f800000U, 0x5309580cU,
	0x7f800001U, 0x7f800000U, 0x7e6bde9fU, 0x7f800001U, 0x7f800000U, 0xd8227830U,
	0x7f800001U, 0x7f800000U, 0x74099c83U, 0x7f800001U, 0x7f800000U, 0x736873b6U,
	0x7f800001U, 0xff800000U, 0xc63ed55aU, 0x7f800001U, 0xff800000U, 0x4a756469U,
	0x7f800001U, 0xff800000U, 0x415c230eU, 0x7f800001U, 0xff800000U, 0xb5397b40U,
	0x7f800001U, 0xff800000U, 0x2ecb7a6cU, 0x7f800001U, 0xff800000U, 0x32f4e681U,
	0x7f800001U, 0x7fc00000U, 0xf429a17bU, 0x7f800001U, 0x7fc00000U, 0x8c7faaf7U,
	0x7f800001U, 0x7fc00000U, 0x8941e2e2U, 0x7f800001U, 0x7fc00000U, 0xf01698c0U,
	0x7f800001U, 0x7fc00000U, 0x085caf1cU, 0x7f800001U, 0x7fc00000U, 0xcd378ae5U,
	0x7f800001U, 0x7fffffffU, 0x16a547cfU, 0x7f800001U, 0x7fffffffU, 0xa8cb8f93U,
	0x7f800001U, 0x7fffffffU, 0x90e71349U, 0x7f800001U, 0x7fffffffU, 0xa327b414U,
	0x7f800001U, 0x7fffffffU, 0x25c2ab06U, 0x7f800001U, 0x7fffffffU, 0x07b79a80U,
	0x7f800001U, 0xffffffffU, 0x141e77eeU, 0x7f800001U, 0xffffffffU, 0xb4f70383U,
	0x7f800001U, 0xffffffffU, 0x8f1645caU, 0x7f800001U, 0xffffffffU, 0x66fc732bU,
	0x7f800001U, 0xffffffffU, 0x7fb1294bU, 0x7f800001U, 0xffffffffU, 0xd8e44016U,
	0x7f800001U, 0x7f800001U, 0x16061c76U, 0x7f800001U, 0x7f800001U, 0xa6f59a6cU,
	0x7f800001U, 0x7f800001U, 0xd543f890U, 0x7f800001U, 0x7f800001U, 0x999312bfU,
	0x7f800001U, 0x7f800001U, 0xb65d3491U, 0x7f800001U, 0x7f800001U, 0x4b115efeU,
	0x7f800001U, 0x7fbfffffU, 0x433ff95bU, 0x7f800001U, 0x7fbfffffU, 0x1323a808U,
	0x7f800001U, 0x7fbfffffU, 0x45d8ba41U, 0x7f800001U, 0x7fbfffffU, 0x1d6e3d09U,
	0x7f800001U, 0x7fbfffffU, 0xb9645cfdU, 0x7f800001U, 0x7fbfffffU, 0x30163e1fU,
	0x7f800001U, 0xffbfffffU, 0x813d7c64U, 0x7f800001U, 0xffbfffffU, 0x1608f4c0U,
	0x7f800001U, 0xffbfffffU, 0xc1064ee0U, 0x7f800001U, 0xffbfffffU, 0x7652d020U,
	0x7f800001U, 0xffbfffffU, 0xdbd7e1d4U, 0x7f800001U, 0xffbfffffU, 0x5779fd34U,
	0x7f800001U, 0x7ef8654fU, 0x71b64ac8U, 0x7f800001U, 0x7ef8654fU, 0x24e0ff1cU,
	0x7f800001U, 0x7ef8654fU, 0x8030d540U, 0x7f800001U, 0x7ef8654fU, 0xc276b9c9U,
	0x7f800001U, 0x7ef8654fU, 0x497ebc09U, 0x7f800001U, 0x7ef8654fU, 0x6e2374d4U,
	0x7f800001U, 0x813d9ab0U, 0xb74a6358U, 0x7f800001U, 0x813d9ab0U, 0xaaa1f917U,
	0x7f800001U, 0x813d9ab0U, 0x5badec5cU, 0x7f800001U, 0x813d9ab0U, 0xcc822267U,
	0x7f800001U, 0x813d9ab0U, 0x21d94256U, 0x7f800001U, 0x813d9ab0U, 0xe041911eU,
	0x7fbfffffU, 0x00000000U, 0x2f5899b9U, 0x7fbfffffU, 0x00000000U, 0x9e3cd5c8U,
	0x7fbfffffU, 0x00000000U, 0x43df71aaU, 0x7fbfffffU, 0x00000000U, 0x8b048b87U,
	0x7fbfffffU, 0x00000000U, 0x0ca13d10U, 0x7fbfffffU, 0x00000000U, 0xe472c1faU,
	0x7fbfffffU, 0x80000000U, 0x0e98afc2U, 0x7fbfffffU, 0x80000000U, 0x9ac649b2U,
	0x7fbfffffU, 0x80000000U, 0xf7a4ba84U, 0x7fbfffffU, 0x80000000U, 0xe8aa76f6U,
	0x7fbfffffU, 0x80000000U, 0xa346dbf4U, 0x7fbfffffU, 0x80000000U, 0xd0f1ca41U,
	0x7fbfffffU, 0x3f800000U, 0x35d72ee3U, 0x7fbfffffU, 0x3f800000U, 0xd0c529c6U,
	0x7fbfffffU, 0x3f800000U, 0x38f611b2U, 0x7fbfffffU, 0x3f800000U, 0xcf5278c5U,
	0x7fbfffffU, 0x3f800000U, 0x741e024dU, 0x7fbfffffU, 0x3f800000U, 0xc15f4d3dU,
	0x7fbfffffU, 0xbf800000U, 0x45a81ec0U, 0x7fbfffffU, 0xbf800000U, 0xc9e72db3U,
	0x7fbfffffU, 0xbf800000U, 0xf8f292c4U, 0x7fbfffffU, 0xbf800000U, 0x4248c372U,
	0x7fbfffffU, 0xbf800000U, 0x114e361bU, 0x7fbfffffU, 0xbf800000U, 0x9b484e40U,
	0x7fbfffffU, 0x40200000U, 0x3fd502acU, 0x7fbfffffU, 0x40200000U, 0x4d4488eeU,
	0x7fbfffffU, 0x40200000U, 0x44219318U, 0x7fbfffffU, 0x40200000U, 0x589c0400U,
	0x7fbfffffU, 0x40200000U, 0x317c1259U, 0x7fbfffffU, 0x40200000U, 0xe3ae7517U,
	0x7fbfffffU, 0xc0200000U, 0xfbd307a6U, 0x7fbfffffU, 0xc0200000U, 0x099206c5U,
	0x7fbfffffU, 0xc0200000U, 0x7a877b6aU, 0x7fbfffffU, 0xc0200000U, 0x178cbe2aU,
	0x7fbfffffU, 0xc0200000U, 0x32fcd14fU, 0x7fbfffffU, 0xc0200000U, 0xacb078a0U,
	0x7fbfffffU, 0x4b800000U, 0x58deaf97U, 0x7fbfffffU, 0x4b800000U, 0x569655deU,
	0x7fbfffffU, 0x4b800000U, 0x02d444dbU, 0x7fbfffffU, 0x4b800000U, 0x18ddd8a2U,
	0x7fbfffffU, 0x4b800000U, 0xac55ff16U, 0x7fbfffffU, 0x4b800000U, 0x83793566U,
	0x7fbfffffU, 0xcb800000U, 0x3e3d2024U, 0x7fbfffffU, 0xcb800000U, 0xd1bab07fU,
	0x7fbfffffU, 0xcb800000U, 0xe03be720U, 0x7fbfffffU, 0xcb800000U, 0xc9589d42U,
	0x7fbfffffU, 0xcb800000U, 0x0bda2a7eU, 0x7fbfffffU, 0xcb800000U, 0x42160683U,
	0x7fbfffffU, 0x00800000U, 0xd08eb2d9U, 0x7fbfffffU, 0x00800000U, 0xaf7284b7U,
	0x7fbfffffU, 0x00800000U, 0x0e5c14d7U, 0x7fbfffffU, 0x00800000U, 0x0c352aa3U,
	0x7fbfffffU, 0x00800000U, 0xf3eafa31U, 0x7fbfffffU, 0x00800000U, 0x7082ed76U,
	0x7fbfffffU, 0x80800000U, 0x9091552bU, 0x7fbfffffU, 0x80800000U, 0x5a7245bfU,
	0x7fbfffffU, 0x80800000U, 0x5def7beaU, 0x7fbfffffU, 0x80800000U, 0xa2fbe178U,
	0x7fbfffffU, 0x80800000U, 0x03b85776U, 0x7fbfffffU, 0x80800000U, 0x3ccd1c6cU,
	0x7fbfffffU, 0x7f7fffffU, 0x01e7a7faU, 0x7fbfffffU, 0x7f7fffffU, 0xfe8254f2U,
	0x7fbfffffU, 0x7f7fffffU, 0xde5f0140U, 0x7fbfffffU, 0x7f7fffffU, 0x6fd72cffU,
	0x7fbfffffU, 0x7f7fffffU, 0x7bdbe059U, 0x7fbfffffU, 0x7f7fffffU, 0x252b6fd7U,
	0x7fbfffffU, 0xff7fffffU, 0x331e959aU, 0x7fbfffffU, 0xff7fffffU, 0xc1fb80ddU,
	0x7fbfffffU, 0xff7fffffU, 0x60b38afaU, 0x7fbfffffU, 0xff7fffffU, 0xffa5bda3U,
	0x7fbfffffU, 0xff7fffffU, 0x19d18f0dU, 0x7fbfffffU, 0xff7fffffU, 0xd686897bU,
	0x7fbfffffU, 0x007fffffU, 0x36f55afbU, 0x7fbfffffU, 0x007fffffU, 0x786b0401U,
	0x7fbfffffU, 0x007fffffU, 0x2ed771b0U, 0x7fbfffffU, 0x007fffffU, 0xe0560046U,
	0x7fbfffffU, 0x007fffffU, 0x0274886aU, 0x7fbfffffU, 0x007fffffU, 0xcbf18b88U,
	0x7fbfffffU, 0x807fffffU, 0x42214230U, 0x7fbfffffU, 0x807fffffU, 0x730a6ffcU,
	0x7fbfffffU, 0x807fffffU, 0xa8c944f3U, 0x7fbfffffU, 0x807fffffU, 0x7ca816b9U,
	0x7fbfffffU, 0x807fffffU, 0xa0dd60ceU, 0x7fbfffffU, 0x807fffffU, 0x9115e94dU,
	0x7fbfffffU, 0x00400000U, 0xcb316c59U, 0x7fbfffffU, 0x00400000U, 0xe430101aU,
	0x7fbfffffU, 0x00400000U, 0x333397f1U, 0x7fbfffffU, 0x00400000U, 0xb6c0db70U,
	0x7fbfffffU, 0x00400000U, 0xa04e90e2U, 0x7fbfffffU, 0x00400000U, 0xd0745fc5U,
	0x7fbfffffU, 0x80400000U, 0xc4afbfa2U, 0x7fbfffffU, 0x80400000U, 0xa6b2899aU,
	0x7fbfffffU, 0x80400000U, 0x102610baU, 0x7fbfffffU, 0x80400000U, 0x247b37ceU,
	0x7fbfffffU, 0x80400000U, 0xf4683e65U, 0x7fbfffffU, 0x80400000U, 0x3b1d17d8U,
	0x7fbfffffU, 0x00000001U, 0xfbb8f211U, 0x7fbfffffU, 0x00000001U, 0xae7f5ecbU,
	0x7fbfffffU, 0x00000001U, 0x0967cc23U, 0x7fbfffffU, 0x00000001U, 0xf95366c3U,
	0x7fbfffffU, 0x00000001U, 0x2da0c45eU, 0x7fbfffffU, 0x00000001U, 0xb3b88d1dU,
	0x7fbfffffU, 0x80000001U, 0x5f83c0c5U, 0x7fbfffffU, 0x80000001U, 0xf68149b6U,
	0x7fbfffffU, 0x80000001U, 0x8f597438U, 0x7fbfffffU, 0x80000001U, 0x5a9962d1U,
	0x7fbfffffU, 0x80000001U, 0x598563a7U, 0x7fbfffffU, 0x80000001U, 0x13bd50b0U,
	0x7fbfffffU, 0x7f800000U, 0x72de9d9dU, 0x7fbfffffU, 0x7f800000U, 0xd6def6e5U,
	0x7fbfffffU, 0x7f800000U, 0xfa45055dU, 0x7fbfffffU, 0x7f800000U, 0xe0fb4f6eU,
	0x7fbfffffU, 0x7f800000U, 0x1e2fdc9bU, 0x7fbfffffU, 0x7f800000U, 0x26318f99U,
	0x7fbfffffU, 0xff800000U, 0x683f307bU, 0x7fbfffffU, 0xff800000U, 0xebf64b6fU,
	0x7fbfffffU, 0xff800000U, 0x382110a8U, 0x7fbfffffU, 0xff800000U, 0xd1b51598U,
	0x7fbfffffU, 0xff800000U, 0x50b11e4eU, 0x7fbfffffU, 0xff800000U, 0x97124086U,
	0x7fbfffffU, 0x7fc00000U, 0x9883cca6U, 0x7fbfffffU, 0x7fc00000U, 0xa3da2ac3U,
	0x7fbfffffU, 0x7fc00000U, 0x22ffe5f4U, 0x7fbfffffU, 0x7fc00000U, 0x4bc09e7dU,
	0x7fbfffffU, 0x7fc00000U, 0x5f835a7cU, 0x7fbfffffU, 0x7fc00000U, 0x7f0fdcceU,
	0x7fbfffffU, 0x7fffffffU, 0x3beb0126U, 0x7fbfffffU, 0x7fffffffU, 0xcfc116acU,
	0x7fbfffffU, 0x7fffffffU, 0x197bcbd9U, 0x7fbfffffU, 0x7fffffffU, 0x456e49c3U,
	0x7fbfffffU, 0x7fffffffU, 0x716c4540U, 0x7fbfffffU, 0x7fffffffU, 0xe6ad7f0bU,
	0x7fbfffffU, 0xffffffffU, 0x5a8363cbU, 0x7fbfffffU, 0xffffffffU, 0x414817a6U,
	0x7fbfffffU, 0xffffffffU, 0xd07c0309U, 0x7fbfffffU, 0xffffffffU, 0xc499dd6eU,
	0x7fbfffffU, 0xffffffffU, 0x90c58b58U, 0x7fbfffffU, 0xffffffffU, 0x9bb8d3f4U,
	0x7fbfffffU, 0x7f800001U, 0xdd91ef6aU, 0x7fbfffffU, 0x7f800001U, 0x79caad33U,
	0x7fbfffffU, 0x7f800001U, 0x4efe4b32U, 0x7fbfffffU, 0x7f800001U, 0xe37b79bdU,
	0x7fbfffffU, 0x7f800001U, 0xce225a7cU, 0x7fbfffffU, 0x7f800001U, 0xc08bb612U,
	0x7fbfffffU, 0x7fbfffffU, 0xbce10636U, 0x7fbfffffU, 0x7fbfffffU, 0xd9f81af2U,
	0x7fbfffffU, 0x7fbfffffU, 0x3ac2fa61U, 0x7fbfffffU, 0x7fbfffffU, 0x62a92e7eU,
	0x7fbfffffU, 0x7fbfffffU, 0xee5f8c93U, 0x7fbfffffU, 0x7fbfffffU, 0xede5c36fU,
	0x7fbfffffU, 0xffbfffffU, 0xd9d3417bU, 0x7fbfffffU, 0xffbfffffU, 0x500f38ddU,
	0x7fbfffffU, 0xffbfffffU, 0xd045fe90U, 0x7fbfffffU, 0xffbfffffU, 0xca0ee4dcU,
	0x7fbfffffU, 0xffbfffffU, 0x99287f35U, 0x7fbfffffU, 0xffbfffffU, 0x9806587eU,
	0x7fbfffffU, 0x7ef8654fU, 0x51164d85U, 0x7fbfffffU, 0x7ef8654fU, 0xfc43a476U,
	0x7fbfffffU, 0x7ef8654fU, 0x1aac1e06U, 0x7fbfffffU, 0x7ef8654fU, 0x791d771cU,
	0x7fbfffffU, 0x7ef8654fU, 0x09fa399bU, 0x7fbfffffU, 0x7ef8654fU, 0x168b3bf5U,
	0x7fbfffffU, 0x813d9ab0U, 0xc85eb960U, 0x7fbfffffU, 0x813d9ab0U, 0xe54a0c4bU,
	0x7fbfffffU, 0x813d9ab0U, 0x8dc015c3U, 0x7fbfffffU, 0x813d9ab0U, 0x868ec8bcU,
	0x7fbfffffU, 0x813d9ab0U, 0x798de283U, 0x7fbfffffU, 0x813d9ab0U, 0xe837878fU,
	0xffbfffffU, 0x00000000U, 0x9ebd83eaU, 0xffbfffffU, 0x00000000U, 0xe08d1838U,
	0xffbfffffU, 0x00000000U, 0xb805f7cdU, 0xffbfffffU, 0x00000000U, 0x831277c2U,
	0xffbfffffU, 0x00000000U, 0xf5440d21U, 0xffbfffffU, 0x00000000U, 0x05ecf585U,
	0xffbfffffU, 0x80000000U, 0x59918e7eU, 0xffbfffffU, 0x80000000U, 0x1132395bU,
	0xffbfffffU, 0x80000000U, 0x55f3a31eU, 0xffbfffffU, 0x80000000U, 0x59e05908U,
	0xffbfffffU, 0x80000000U, 0xb42d8beeU, 0xffbfffffU, 0x80000000U, 0xb40e36c9U,
	0xffbfffffU, 0x3f800000U, 0x5a638f8fU, 0xffbfffffU, 0x3f800000U, 0xd6c3cf3eU,
	0xffbfffffU, 0x3f800000U, 0x076dec87U, 0xffbfffffU, 0x3f800000U, 0xb64d487bU,
	0xffbfffffU, 0x3f800000U, 0xcdc09480U, 0xffbfffffU, 0x3f800000U, 0x0bb700c8U,
	0xffbfffffU, 0xbf800000U, 0xa05825d5U, 0xffbfffffU, 0xbf800000U, 0x859e53fdU,
	0xffbfffffU, 0xbf800000U, 0xed0eeeedU, 0xffbfffffU, 0xbf800000U, 0x083128dcU,
	0xffbfffffU, 0xbf800000U, 0x68a82b77U, 0xffbfffffU, 0xbf800000U, 0x7e6e4188U,
	0xffbfffffU, 0x40200000U, 0xefebdd9dU, 0xffbfffffU, 0x40200000U, 0xd46143ebU,
	0xffbfffffU, 0x40200000U, 0x08f9946dU, 0xffbfffffU, 0x40200000U, 0x295b5fc6U,
	0xffbfffffU, 0x40200000U, 0x787435d8U, 0xffbfffffU, 0x40200000U, 0x84522b34U,
	0xffbfffffU, 0xc0200000U, 0xe06ccee9U, 0xffbfffffU, 0xc0200000U, 0x84178facU,
	0xffbfffffU, 0xc0200000U, 0x2a678a1dU, 0xffbfffffU, 0xc0200000U, 0xa64cec5dU,
	0xffbfffffU, 0xc0200000U, 0x12c11105U, 0xffbfffffU, 0xc0200000U, 0xdfedb999U,
	0xffbfffffU, 0x4b800000U, 0xea3f9095U, 0xffbfffffU, 0x4b800000U, 0x44765893U,
	0xffbfffffU, 0x4b800000U, 0xc7b1fb64U, 0xffbfffffU, 0x4b800000U, 0x956bb852U,
	0xffbfffffU, 0x4b800000U, 0xeaa2c4c3U, 0xffbfffffU, 0x4b800000U, 0xa6fdc38fU,
	0xffbfffffU, 0xcb800000U, 0xabb71443U, 0xffbfffffU, 0xcb800000U, 0xeb644757U,
	0xffbfffffU, 0xcb800000U, 0xfad6ee2bU, 0xffbfffffU, 0xcb800000U, 0x378790e3U,
	0xffbfffffU, 0xcb800000U, 0x43a8a681U, 0xffbfffffU, 0xcb800000U, 0x98573cf1U,
	0xffbfffffU, 0x00800000U, 0x86654108U, 0xffbfffffU, 0x00800000U, 0x9510216bU,
	0xffbfffffU, 0x00800000U, 0xcb2703f1U, 0xffbfffffU, 0x00800000U, 0xa10c3c78U,
	0xffbfffffU, 0x00800000U, 0xacf5359cU, 0xffbfffffU, 0x00800000U, 0xa2b07460U,
	0xffbfffffU, 0x80800000U, 0x8269ad80U, 0xffbfffffU, 0x80800000U, 0x3d764b84U,
	0xffbfffffU, 0x80800000U, 0x1b5bbb81U, 0xffbfffffU, 0x80800000U, 0x12c75f16U,
	0xffbfffffU, 0x80800000U, 0x266737fbU, 0xffbfffffU, 0x80800000U, 0x91452ccaU,
	0xffbfffffU, 0x7f7fffffU, 0x457c6d09U, 0xffbfffffU, 0x7f7fffffU, 0x211e6514U,
	0xffbfffffU, 0x7f7fffffU, 0x0a61eb3fU, 0xffbfffffU, 0x7f7fffffU, 0xcdaf3a43U,
	0xffbfffffU, 0x7f7fffffU, 0x452a8976U, 0xffbfffffU, 0x7f7fffffU, 0xdb1a4928U,
	0xffbfffffU, 0xff7fffffU, 0x219b9a09U, 0xffbfffffU, 0xff7fffffU, 0x1a08005aU,
	0xffbfffffU, 0xff7fffffU, 0x032f8252U, 0xffbfffffU, 0xff7fffffU, 0x0895411fU,
	0xffbfffffU, 0xff7fffffU, 0x750e1ee4U, 0xffbfffffU, 0xff7fffffU, 0x62ad20c4U,
	0xffbfffffU, 0x007fffffU, 0xdeb65488U, 0xffbfffffU, 0x007fffffU, 0xff5ae9d3U,
	0xffbfffffU, 0x007fffffU, 0x78bce0dbU, 0xffbfffffU, 0x007fffffU, 0xf0e78dd8U,
	0xffbfffffU, 0x007fffffU, 0xfb813b65U, 0xffbfffffU, 0x007fffffU, 0xd7ca8b85U,
	0xffbfffffU, 0x807fffffU, 0x24fb0a17U, 0xffbfffffU, 0x807fffffU, 0x8f616009U,
	0xffbfffffU, 0x807fffffU, 0x952a48c8U, 0xffbfffffU, 0x807fffffU, 0x25cad1deU,
	0xffbfffffU, 0x807fffffU, 0x46dbd66cU, 0xffbfffffU, 0x807fffffU, 0x0ed4c1baU,
	0xffbfffffU, 0x00400000U, 0x8382dc18U, 0xffbfffffU, 0x00400000U, 0xa5b19a71U,
	0xffbfffffU, 0x00400000U, 0x6337448aU, 0xffbfffffU, 0x00400000U, 0x607c73eeU,
	0xffbfffffU, 0x00400000U, 0x1768d32dU, 0xffbfffffU, 0x00400000U, 0xaffcd79dU,
	0xffbfffffU, 0x80400000U, 0x564e3404U, 0xffbfffffU, 0x80400000U, 0x37227f3fU,
	0xffbfffffU, 0x80400000U, 0xbb5c316cU, 0xffbfffffU, 0x80400000U, 0x75fd5f6aU,
	0xffbfffffU, 0x80400000U, 0x22343e2dU, 0xffbfffffU, 0x80400000U, 0x6715946aU,
	0xffbfffffU, 0x00000001U, 0xaaa6a12aU, 0xffbfffffU, 0x00000001U, 0x626a0318U,
	0xffbfffffU, 0x00000001U, 0x4695ccc0U, 0xffbfffffU, 0x00000001U, 0xe160a913U,
	0xffbfffffU, 0x00000001U, 0x45a5d905U, 0xffbfffffU, 0x00000001U, 0xa4267a87U,
	0xffbfffffU, 0x80000001U, 0xf24982c2U, 0xffbfffffU, 0x80000001U, 0xd23ad22bU,
	0xffbfffffU, 0x80000001U, 0x767078b9U, 0xffbfffffU, 0x80000001U, 0x40f7084cU,
	0xffbfffffU, 0x80000001U, 0x88621573U, 0xffbfffffU, 0x80000001U, 0x4cf1c68dU,
	0xffbfffffU, 0x7f800000U, 0x9ba84c66U, 0xffbfffffU, 0x7f800000U, 0xdc0c56b1U,
	0xffbfffffU, 0x7f800000U, 0x129370deU, 0xffbfffffU, 0x7f800000U, 0x4805fc94U,
	0xffbfffffU, 0x7f800000U, 0xe89b4c1aU, 0xffbfffffU, 0x7f800000U, 0x9a78ad28U,
	0xffbfffffU, 0xff800000U, 0x0404badbU, 0xffbfffffU, 0xff800000U, 0x0e93091cU,
	0xffbfffffU, 0xff800000U, 0xfac6a322U, 0xffbfffffU, 0xff800000U, 0xa445c6b5U,
	0xffbfffffU, 0xff800000U, 0x49012626U, 0xffbfffffU, 0xff800000U, 0xd964be95U,
	0xffbfffffU, 0x7fc00000U, 0x930c619aU, 0xffbfffffU, 0x7fc00000U, 0x986357a6U,
	0xffbfffffU, 0x7fc00000U, 0xf1a01d56U, 0xffbfffffU, 0x7fc00000U, 0x1cb4a697U,
	0xffbfffffU, 0x7fc00000U, 0x37ff4b33U, 0xffbfffffU, 0x7fc00000U, 0x79bacfbeU,
	0xffbfffffU, 0x7fffffffU, 0x04f4fc7dU, 0xffbfffffU, 0x7fffffffU, 0xfd2c94d6U,
	0xffbfffffU, 0x7fffffffU, 0xcd301c6aU, 0xffbfffffU, 0x7fffffffU, 0x0afd3dfaU,
	0xffbfffffU, 0x7fffffffU, 0x058e95f5U, 0xffbfffffU, 0x7fffffffU, 0xe53446acU,
	0xffbfffffU, 0xffffffffU, 0xf7229d75U, 0xffbfffffU, 0xffffffffU, 0xdb1face3U,
	0xffbfffffU, 0xffffffffU, 0x1582319aU, 0xffbfffffU, 0xffffffffU, 0x711826bcU,
	0xffbfffffU, 0xffffffffU, 0xcf28b0c7U, 0xffbfffffU, 0xffffffffU, 0x3401bc73U,
	0xffbfffffU, 0x7f800001U, 0xa09e27c3U, 0xffbfffffU, 0x7f800001U, 0xfd03c9aaU,
	0xffbfffffU, 0x7f800001U, 0x0372a780U, 0xffbfffffU, 0x7f800001U, 0xa3d39dcfU,
	0xffbfffffU, 0x7f800001U, 0x01035435U, 0xffbfffffU, 0x7f800001U, 0x63b75c6eU,
	0xffbfffffU, 0x7fbfffffU, 0x47069495U, 0xffbfffffU, 0x7fbfffffU, 0x396c8122U,
	0xffbfffffU, 0x7fbfffffU, 0x12f5a89eU, 0xffbfffffU, 0x7fbfffffU, 0x35f69be7U,
	0xffbfffffU, 0x7fbfffffU, 0x803dda06U, 0xffbfffffU, 0x7fbfffffU, 0x4445b377U,
	0xffbfffffU, 0xffbfffffU, 0x311d13beU, 0xffbfffffU, 0xffbfffffU, 0x2ad30391U,
	0xffbfffffU, 0xffbfffffU, 0x6e1107abU, 0xffbfffffU, 0xffbfffffU, 0x22e3e1fcU,
	0xffbfffffU, 0xffbfffffU, 0x9a2b5131U, 0xffbfffffU, 0xffbfffffU, 0xfc3cd3d5U,
	0xffbfffffU, 0x7ef8654fU, 0x0577d287U, 0xffbfffffU, 0x7ef8654fU, 0x8293cc31U,
	0xffbfffffU, 0x7ef8654fU, 0xa2ae4b1aU, 0xffbfffffU, 0x7ef8654fU, 0xa0e949fcU,
	0xffbfffffU, 0x7ef8654fU, 0x09041eb9U, 0xffbfffffU, 0x7ef8654fU, 0x0cb49e72U,
	0xffbfffffU, 0x813d9ab0U, 0x3b9d42e8U, 0xffbfffffU, 0x813d9ab0U, 0xc8ae50f1U,
	0xffbfffffU, 0x813d9ab0U, 0x9b170dc3U, 0xffbfffffU, 0x813d9ab0U, 0x33bed415U,
	0xffbfffffU, 0x813d9ab0U, 0x300c6cbbU, 0xffbfffffU, 0x813d9ab0U, 0x73893a0bU,
	0x7ef8654fU, 0x00000000U, 0xc516355bU, 0x7ef8654fU, 0x00000000U, 0x00ce25faU,
	0x7ef8654fU, 0x00000000U, 0x87cfe1f1U, 0x7ef8654fU, 0x00000000U, 0x2ba7e2e5U,
	0x7ef8654fU, 0x00000000U, 0x3c026aa9U, 0x7ef8654fU, 0x00000000U, 0x66cb0546U,
	0x7ef8654fU, 0x80000000U, 0xf47ff3ceU, 0x7ef8654fU, 0x80000000U, 0xdfce30a2U,
	0x7ef8654fU, 0x80000000U, 0xe6aac8efU, 0x7ef8654fU, 0x80000000U, 0xd65ba09eU,
	0x7ef8654fU, 0x80000000U, 0x7ca50be1U, 0x7ef8654fU, 0x80000000U, 0x60d73c3fU,
	0x7ef8654fU, 0x3f800000U, 0x9bee44d7U, 0x7ef8654fU, 0x3f800000U, 0xf27c5a80U,
	0x7ef8654fU, 0x3f800000U, 0xc6291219U, 0x7ef8654fU, 0x3f800000U, 0x52dfbbc1U,
	0x7ef8654fU, 0x3f800000U, 0xd0e2b968U, 0x7ef8654fU, 0x3f800000U, 0x2fe30ae1U,
	0x7ef8654fU, 0xbf800000U, 0xb0e54319U, 0x7ef8654fU, 0xbf800000U, 0x71cde1d5U,
	0x7ef8654fU, 0xbf800000U, 0x2e831726U, 0x7ef8654fU, 0xbf800000U, 0x364258c2U,
	0x7ef8654fU, 0xbf800000U, 0xcb2977b5U, 0x7ef8654fU, 0xbf800000U, 0x0b0cfc76U,
	0x7ef8654fU, 0x40200000U, 0x6af1877fU, 0x7ef8654fU, 0x40200000U, 0x5b8c7349U,
	0x7ef8654fU, 0x40200000U, 0x1589833fU, 0x7ef8654fU, 0x40200000U, 0xb30f4004U,
	0x7ef8654fU, 0x40200000U, 0x9f920717U, 0x7ef8654fU, 0x40200000U, 0xbfaba6b8U,
	0x7ef8654fU, 0xc0200000U, 0x574e9770U, 0x7ef8654fU, 0xc0200000U, 0x7d0de171U,
	0x7ef8654fU, 0xc0200000U, 0xf4620369U, 0x7ef8654fU, 0xc0200000U, 0xeab8d61bU,
	0x7ef8654fU, 0xc0200000U, 0xdfb9e09cU, 0x7ef8654fU, 0xc0200000U, 0xdcfb35baU,
	0x7ef8654fU, 0x4b800000U, 0x249b3089U, 0x7ef8654fU, 0x4b800000U, 0x9fdf1577U,
	0x7ef8654fU, 0x4b800000U, 0x2c963ae0U, 0x7ef8654fU, 0x4b800000U, 0xc28e9779U,
	0x7ef8654fU, 0x4b800000U, 0x710153cbU, 0x7ef8654fU, 0x4b800000U, 0x85a92f07U,
	0x7ef8654fU, 0xcb800000U, 0xd497cf9aU, 0x7ef8654fU, 0xcb800000U, 0xdfb07eb6U,
	0x7ef8654fU, 0xcb800000U, 0xcf04300eU, 0x7ef8654fU, 0xcb800000U, 0x93e5a7a2U,
	0x7ef8654fU, 0xcb800000U, 0x96deea5dU, 0x7ef8654fU, 0xcb800000U, 0x43500e85U,
	0x7ef8654fU, 0x00800000U, 0x493ecdabU, 0x7ef8654fU, 0x00800000U, 0x70611b04U,
	0x7ef8654fU, 0x00800000U, 0x2059d106U, 0x7ef8654fU, 0x00800000U, 0xf615ba4fU,
	0x7ef8654fU, 0x00800000U, 0x2ba162eeU, 0x7ef8654fU, 0x00800000U, 0x90908064U,
	0x7ef8654fU, 0x80800000U, 0x6874682cU, 0x7ef8654fU, 0x80800000U, 0x005a99c9U,
	0x7ef8654fU, 0x80800000U, 0x8e622482U, 0x7ef8654fU, 0x80800000U, 0x16c48d69U,
	0x7ef8654fU, 0x80800000U, 0xc61930adU, 0x7ef8654fU, 0x80800000U, 0x1867a8bfU,
	0x7ef8654fU, 0x7f7fffffU, 0xe3441e03U, 0x7ef8654fU, 0x7f7fffffU, 0x4750d789U,
	0x7ef8654fU, 0x7f7fffffU, 0x8de6692fU, 0x7ef8654fU, 0x7f7fffffU, 0xf8137f76U,
	0x7ef8654fU, 0x7f7fffffU, 0x45ef4e45U, 0x7ef8654fU, 0x7f7fffffU, 0x3fda9feaU,
	0x7ef8654fU, 0xff7fffffU, 0xb384b715U, 0x7ef8654fU, 0xff7fffffU, 0x037f570aU,
	0x7ef8654fU, 0xff7fffffU, 0xd2278c11U, 0x7ef8654fU, 0xff7fffffU, 0xd684fc91U,
	0x7ef8654fU, 0xff7fffffU, 0xad1fbf1cU, 0x7ef8654fU, 0xff7fffffU, 0xe8df713dU,
	0x7ef8654fU, 0x007fffffU, 0x843e201eU, 0x7ef8654fU, 0x007fffffU, 0x1f0cdffbU,
	0x7ef8654fU, 0x007fffffU, 0x6d5dd2d5U, 0x7ef8654fU, 0x007fffffU, 0xb9efe4e7U,
	0x7ef8654fU, 0x007fffffU, 0x64bfe2c3U, 0x7ef8654fU, 0x007fffffU, 0xaf0ea207U,
	0x7ef8654fU, 0x807fffffU, 0xc47fd0dbU, 0x7ef8654fU, 0x807fffffU, 0xa5b52469U,
	0x7ef8654fU, 0x807fffffU, 0xd7622d59U, 0x7ef8654fU, 0x807fffffU, 0x6a84eba8U,
	0x7ef8654fU, 0x807fffffU, 0x9150ebd4U, 0x7ef8654fU, 0x807fffffU, 0xf2a7882fU,
	0x7ef8654fU, 0x00400000U, 0x707bbe40U, 0x7ef8654fU, 0x00400000U, 0xd67cae1cU,
	0x7ef8654fU, 0x00400000U, 0xe29f3955U, 0x7ef8654fU, 0x00400000U, 0x95ede883U,
	0x7ef8654fU, 0x00400000U, 0x7f7a2c8bU, 0x7ef8654fU, 0x00400000U, 0x57de490dU,
	0x7ef8654fU, 0x80400000U, 0xd82a11beU, 0x7ef8654fU, 0x80400000U, 0x6cd892ceU,
	0x7ef8654fU, 0x80400000U, 0x68ac7d09U, 0x7ef8654fU, 0x80400000U, 0xedbdc4fcU,
	0x7ef8654fU, 0x80400000U, 0x2ace6e17U, 0x7ef8654fU, 0x80400000U, 0x89243e12U,
	0x7ef8654fU, 0x00000001U, 0xbeb16625U, 0x7ef8654fU, 0x00000001U, 0x049ef823U,
	0x7ef8654fU, 0x00000001U, 0xb8e5dd9eU, 0x7ef8654fU, 0x00000001U, 0xc446581fU,
	0x7ef8654fU, 0x00000001U, 0x9a6b3fbaU, 0x7ef8654fU, 0x00000001U, 0x5ac9ca69U,
	0x7ef8654fU, 0x80000001U, 0xee4e7179U, 0x7ef8654fU, 0x80000001U, 0x11e98840U,
	0x7ef8654fU, 0x80000001U, 0x1a6244deU, 0x7ef8654fU, 0x80000001U, 0x1e4085d8U,
	0x7ef8654fU, 0x80000001U, 0x56b7f5ccU, 0x7ef8654fU, 0x80000001U, 0xb800a7a4U,
	0x7ef8654fU, 0x7f800000U, 0x9ea84b93U, 0x7ef8654fU, 0x7f800000U, 0xb83d69ecU,
	0x7ef8654fU, 0x7f800000U, 0x944a9643U, 0x7ef8654fU, 0x7f800000U, 0x49179e67U,
	0x7ef8654fU, 0x7f800000U, 0xef86dba9U, 0x7ef8654fU, 0x7f800000U, 0xc2cde0e8U,
	0x7ef8654fU, 0xff800000U, 0x45732c8eU, 0x7ef8654fU, 0xff800000U, 0xd323e659U,
	0x7ef8654fU, 0xff800000U, 0x1cf7e2f9U, 0x7ef8654fU, 0xff800000U, 0x24f6d2d0U,
	0x7ef8654fU, 0xff800000U, 0xc3e52b54U, 0x7ef8654fU, 0xff800000U, 0x84880e93U,
	0x7ef8654fU, 0x7fc00000U, 0xb17f5335U, 0x7ef8654fU, 0x7fc00000U, 0x3c28e897U,
	0x7ef8654fU, 0x7fc00000U, 0x5360c872U, 0x7ef8654fU, 0x7fc00000U, 0xaf556fc2U,
	0x7ef8654fU, 0x7fc00000U, 0x9ee8ef93U, 0x7ef8654fU, 0x7fc00000U, 0x01315ef7U,
	0x7ef8654fU, 0x7fffffffU, 0x10368afbU, 0x7ef8654fU, 0x7fffffffU, 0xc4ff9c95U,
	0x7ef8654fU, 0x7fffffffU, 0xc4e6ee9fU, 0x7ef8654fU, 0x7fffffffU, 0xbdc86dcaU,
	0x7ef8654fU, 0x7fffffffU, 0x3034fabcU, 0x7ef8654fU, 0x7fffffffU, 0x0e383a7fU,
	0x7ef8654fU, 0xffffffffU, 0xf5a75522U, 0x7ef8654fU, 0xffffffffU, 0x4e4e1efdU,
	0x7ef8654fU, 0xffffffffU, 0x6b359fdaU, 0x7ef8654fU, 0xffffffffU, 0xbe2e7253U,
	0x7ef8654fU, 0xffffffffU, 0xd65a1ca3U, 0x7ef8654fU, 0xffffffffU, 0x7856773aU,
	0x7ef8654fU, 0x7f800001U, 0xc1c27fcbU, 0x7ef8654fU, 0x7f800001U, 0x62e3fd0dU,
	0x7ef8654fU, 0x7f800001U, 0x1f79c52cU, 0x7ef8654fU, 0x7f800001U, 0xd2f974f8U,
	0x7ef8654fU, 0x7f800001U, 0x85e15264U, 0x7ef8654fU, 0x7f800001U, 0x96767b0cU,
	0x7ef8654fU, 0x7fbfffffU, 0x6975cb0dU, 0x7ef8654fU, 0x7fbfffffU, 0x5cbd5812U,
	0x7ef8654fU, 0x7fbfffffU, 0xdb4b8ecbU, 0x7ef8654fU, 0x7fbfffffU, 0x1192e59dU,
	0x7ef8654fU, 0x7fbfffffU, 0x9d9c825bU, 0x7ef8654fU, 0x7fbfffffU, 0x6e666d46U,
	0x7ef8654fU, 0xffbfffffU, 0x0f4add0dU, 0x7ef8654fU, 0xffbfffffU, 0x3d28e4feU,
	0x7ef8654fU, 0xffbfffffU, 0x93a764f5U, 0x7ef8654fU, 0xffbfffffU, 0xf34aecc9U,
	0x7ef8654fU, 0xffbfffffU, 0x9b5b3e74U, 0x7ef8654fU, 0xffbfffffU, 0x65d7de4cU,
	0x7ef8654fU, 0x7ef8654fU, 0x3a0fe735U, 0x7ef8654fU, 0x7ef8654fU, 0x0d2d2f47U,
	0x7ef8654fU, 0x7ef8654fU, 0x205d9d11U, 0x7ef8654fU, 0x7ef8654fU, 0x71c8552dU,
	0x7ef8654fU, 0x7ef8654fU, 0x6b93329dU, 0x7ef8654fU, 0x7ef8654fU, 0x92ae24b9U,
	0x7ef8654fU, 0x813d9ab0U, 0x1f89c081U, 0x7ef8654fU, 0x813d9ab0U, 0x298d6765U,
	0x7ef8654fU, 0x813d9ab0U, 0xe8e39f06U, 0x7ef8654fU, 0x813d9ab0U, 0x9f99b1c9U,
	0x7ef8654fU, 0x813d9ab0U, 0x31ce94b4U, 0x7ef8654fU, 0x813d9ab0U, 0x731672caU,
	0x813d9ab0U, 0x00000000U, 0xab69c8abU, 0x813d9ab0U, 0x00000000U, 0xcda903fcU,
	0x813d9ab0U, 0x00000000U, 0x0ad4c771U, 0x813d9ab0U, 0x00000000U, 0xfd030e11U,
	0x813d9ab0U, 0x00000000U, 0x14c10bdeU, 0x813d9ab0U, 0x00000000U, 0xfc8982f8U,
	0x813d9ab0U, 0x80000000U, 0x2ce58c71U, 0x813d9ab0U, 0x80000000U, 0x3d0edf46U,
	0x813d9ab0U, 0x80000000U, 0xc21dc9d8U, 0x813d9ab0U, 0x80000000U, 0xe7c808c4U,
	0x813d9ab0U, 0x80000000U, 0xc237d289U, 0x813d9ab0U, 0x80000000U, 0xbeabd6beU,
	0x813d9ab0U, 0x3f800000U, 0x80887d40U, 0x813d9ab0U, 0x3f800000U, 0x6711be45U,
	0x813d9ab0U, 0x3f800000U, 0x34efbcbbU, 0x813d9ab0U, 0x3f800000U, 0x89ce556aU,
	0x813d9ab0U, 0x3f800000U, 0x746b9429U, 0x813d9ab0U, 0x3f800000U, 0x1066daf7U,
	0x813d9ab0U, 0xbf800000U, 0x59d6d6ffU, 0x813d9ab0U, 0xbf800000U, 0xf31d5e93U,
	0x813d9ab0U, 0xbf800000U, 0x1108439eU, 0x813d9ab0U, 0xbf800000U, 0xfcdc55c1U,
	0x813d9ab0U, 0xbf800000U, 0xd65a2c77U, 0x813d9ab0U, 0xbf800000U, 0xdb27ab14U,
	0x813d9ab0U, 0x40200000U, 0x4895c398U, 0x813d9ab0U, 0x40200000U, 0xbc62a8e4U,
	0x813d9ab0U, 0x40200000U, 0xabd75b04U, 0x813d9ab0U, 0x40200000U, 0xf5a64b61U,
	0x813d9ab0U, 0x40200000U, 0x61c9d6f8U, 0x813d9ab0U, 0x40200000U, 0xb7d5e5dbU,
	0x813d9ab0U, 0xc0200000U, 0xa1b33f71U, 0x813d9ab0U, 0xc0200000U, 0xb30e48a6U,
	0x813d9ab0U, 0xc0200000U, 0xb026b5b0U, 0x813d9ab0U, 0xc0200000U, 0x0d8a1dc6U,
	0x813d9ab0U, 0xc0200000U, 0x73e82276U, 0x813d9ab0U, 0xc0200000U, 0x3f975b1aU,
	0x813d9ab0U, 0x4b800000U, 0xb59d8cb0U, 0x813d9ab0U, 0x4b800000U, 0x58c51312U,
	0x813d9ab0U, 0x4b800000U, 0x8357d398U, 0x813d9ab0U, 0x4b800000U, 0x6e31c001U,
	0x813d9ab0U, 0x4b800000U, 0xbc363207U, 0x813d9ab0U, 0x4b800000U, 0x09fd36cfU,
	0x813d9ab0U, 0xcb800000U, 0xbb6fcb45U, 0x813d9ab0U, 0xcb800000U, 0x51b34c3eU,
	0x813d9ab0U, 0xcb800000U, 0xb6925560U, 0x813d9ab0U, 0xcb800000U, 0x580b3494U,
	0x813d9ab0U, 0xcb800000U, 0x76e86b10U, 0x813d9ab0U, 0xcb800000U, 0x4ad58777U,
	0x813d9ab0U, 0x00800000U, 0x0c8a134dU, 0x813d9ab0U, 0x00800000U, 0x70bcd5d4U,
	0x813d9ab0U, 0x00800000U, 0x744d3155U, 0x813d9ab0U, 0x00800000U, 0xe17ade93U,
	0x813d9ab0U, 0x00800000U, 0x9d587838U, 0x813d9ab0U, 0x00800000U, 0xaca3059fU,
	0x813d9ab0U, 0x80800000U, 0x8253af64U, 0x813d9ab0U, 0x80800000U, 0xefaeb3a6U,
	0x813d9ab0U, 0x80800000U, 0xf6fd1f09U, 0x813d9ab0U, 0x80800000U, 0x841b1776U,
	0x813d9ab0U, 0x80800000U, 0x30dc8351U, 0x813d9ab0U, 0x80800000U, 0x4a127bd0U,
	0x813d9ab0U, 0x7f7fffffU, 0x5a8b43edU, 0x813d9ab0U, 0x7f7fffffU, 0xfe392c59U,
	0x813d9ab0U, 0x7f7fffffU, 0xdfe1c8f0U, 0x813d9ab0U, 0x7f7fffffU, 0x4d091eb0U,
	0x813d9ab0U, 0x7f7fffffU, 0x54ac5c08U, 0x813d9ab0U, 0x7f7fffffU, 0x43caec43U,
	0x813d9ab0U, 0xff7fffffU, 0x8174d7c0U, 0x813d9ab0U, 0xff7fffffU, 0xfb3e2775U,
	0x813d9ab0U, 0xff7fffffU, 0x6a03d352U, 0x813d9ab0U, 0xff7fffffU, 0x3a3757ffU,
	0x813d9ab0U, 0xff7fffffU, 0x0bcd4071U, 0x813d9ab0U, 0xff7fffffU, 0xc667165bU,
	0x813d9ab0U, 0x007fffffU, 0xbc7c7dfcU, 0x813d9ab0U, 0x007fffffU, 0x87a9c542U,
	0x813d9ab0U, 0x007fffffU, 0xbd456693U, 0x813d9ab0U, 0x007fffffU, 0x25f83f2cU,
	0x813d9ab0U, 0x007fffffU, 0x4cdb64cfU, 0x813d9ab0U, 0x007fffffU, 0x7619cadfU,
	0x813d9ab0U, 0x807fffffU, 0x9cb12877U, 0x813d9ab0U, 0x807fffffU, 0x69034b5bU,
	0x813d9ab0U, 0x807fffffU, 0xfab469f4U, 0x813d9ab0U, 0x807fffffU, 0xdef3f100U,
	0x813d9ab0U, 0x807fffffU, 0x70ec66f9U, 0x813d9ab0U, 0x807fffffU, 0x586703b8U,
	0x813d9ab0U, 0x00400000U, 0x3563507aU, 0x813d9ab0U, 0x00400000U, 0x9631be89U,
	0x813d9ab0U, 0x00400000U, 0x216e5a5fU, 0x813d9ab0U, 0x00400000U, 0xb0f922cbU,
	0x813d9ab0U, 0x00400000U, 0xa8ae4e23U, 0x813d9ab0U, 0x00400000U, 0xb7c7a3a2U,
	0x813d9ab0U, 0x80400000U, 0xd0cf13dbU, 0x813d9ab0U, 0x80400000U, 0x9fd2a56cU,
	0x813d9ab0U, 0x80400000U, 0xaed47cfdU, 0x813d9ab0U, 0x80400000U, 0x17e0c7dfU,
	0x813d9ab0U, 0x80400000U, 0xa8a1838aU, 0x813d9ab0U, 0x80400000U, 0x96b006f4U,
	0x813d9ab0U, 0x00000001U, 0x443a6f8aU, 0x813d9ab0U, 0x00000001U, 0x080a60e4U,
	0x813d9ab0U, 0x00000001U, 0xa5a39235U, 0x813d9ab0U, 0x00000001U, 0xd09351f2U,
	0x813d9ab0U, 0x00000001U, 0x2b38ad27U, 0x813d9ab0U, 0x00000001U, 0x5f7720bcU,
	0x813d9ab0U, 0x80000001U, 0x408b9158U, 0x813d9ab0U, 0x80000001U, 0xe0c5754fU,
	0x813d9ab0U, 0x80000001U, 0xa15572a5U, 0x813d9ab0U, 0x80000001U, 0xdc3146adU,
	0x813d9ab0U, 0x80000001U, 0xccff7c21U, 0x813d9ab0U, 0x80000001U, 0xcbee18daU,
	0x813d9ab0U, 0x7f800000U, 0x6ca17374U, 0x813d9ab0U, 0x7f800000U, 0x21e14d83U,
	0x813d9ab0U, 0x7f800000U, 0xa01db600U, 0x813d9ab0U, 0x7f800000U, 0xd1944511U,
	0x813d9ab0U, 0x7f800000U, 0x55f66ad9U, 0x813d9ab0U, 0x7f800000U, 0x6595022dU,
	0x813d9ab0U, 0xff800000U, 0x276b3cf0U, 0x813d9ab0U, 0xff800000U, 0xe951ee85U,
	0x813d9ab0U, 0xff800000U, 0x1ce64c78U, 0x813d9ab0U, 0xff800000U, 0x4c7f7ba8U,
	0x813d9ab0U, 0xff800000U, 0x6671ac28U, 0x813d9ab0U, 0xff800000U, 0xae08687aU,
	0x813d9ab0U, 0x7fc00000U, 0x56bd6948U, 0x813d9ab0U, 0x7fc00000U, 0x24368e9dU,
	0x813d9ab0U, 0x7fc00000U, 0x7187e29cU, 0x813d9ab0U, 0x7fc00000U, 0xa899b1bbU,
	0x813d9ab0U, 0x7fc00000U, 0xf5068356U, 0x813d9ab0U, 0x7fc00000U, 0x999d091bU,
	0x813d9ab0U, 0x7fffffffU, 0xc20aabfcU, 0x813d9ab0U, 0x7fffffffU, 0x2e51a5b6U,
	0x813d9ab0U, 0x7fffffffU, 0x71edb368U, 0x813d9ab0U, 0x7fffffffU, 0xb94bb0a7U,
	0x813d9ab0U, 0x7fffffffU, 0xd4ff19b1U, 0x813d9ab0U, 0x7fffffffU, 0x44e11f44U,
	0x813d9ab0U, 0xffffffffU, 0x0ed345a0U, 0x813d9ab0U, 0xffffffffU, 0xb1bd4f80U,
	0x813d9ab0U, 0xffffffffU, 0x88cb8da7U, 0x813d9ab0U, 0xffffffffU, 0x20eadaf5U,
	0x813d9ab0U, 0xffffffffU, 0xdbf1ca45U, 0x813d9ab0U, 0xffffffffU, 0xf1970b58U,
	0x813d9ab0U, 0x7f800001U, 0xbbfdc4b0U, 0x813d9ab0U, 0x7f800001U, 0x83584b9aU,
	0x813d9ab0U, 0x7f800001U, 0xea3962dbU, 0x813d9ab0U, 0x7f800001U, 0xa3a73af6U,
	0x813d9ab0U, 0x7f800001U, 0xc3f32a1cU, 0x813d9ab0U, 0x7f800001U, 0xcc0f1d5cU,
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
	0xffffffff4516355bULL, 0x0000000000000000ULL, 0xffffffff80ce25faULL, 0x0000000000000000ULL,
	0xffffffff07cfe1f1ULL, 0x0000000000000000ULL, 0xffffffffaba7e2e5ULL, 0x0000000000000000ULL,
	0xffffffffbc026aa9ULL, 0x0000000000000000ULL, 0xffffffffe6cb0546ULL, 0x0000000000000000ULL,
	0xffffffff747ff3ceULL, 0x0000000000000000ULL, 0xffffffff5fce30a2ULL, 0x0000000000000000ULL,
	0xffffffff66aac8efULL, 0x0000000000000000ULL, 0xffffffff565ba09eULL, 0x0000000000000000ULL,
	0xfffffffffca50be1ULL, 0x0000000000000000ULL, 0xffffffffe0d73c3fULL, 0x0000000000000000ULL,
	0xfffffffffef8654fULL, 0x0000000000000001ULL, 0xfffffffffef8654fULL, 0x0000000000000001ULL,
	0xfffffffffef8654fULL, 0x0000000000000001ULL, 0xfffffffffef8654fULL, 0x0000000000000001ULL,
	0xfffffffffef8654eULL, 0x0000000000000001ULL, 0xfffffffffef8654fULL, 0x0000000000000001ULL,
	0xffffffff7ef86550ULL, 0x0000000000000001ULL, 0xffffffff7ef8654eULL, 0x0000000000000001ULL,
	0xffffffff7ef8654fULL, 0x0000000000000001ULL, 0xffffffff7ef8654fULL, 0x0000000000000001ULL,
	0xffffffff7ef8654fULL, 0x0000000000000001ULL, 0xffffffff7ef8654fULL, 0x0000000000000001ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffffc93ecdcaULL, 0x0000000000000001ULL, 0xfffffffff0611b05ULL, 0x0000000000000001ULL,
	0xffffffffbff8654fULL, 0x0000000000000001ULL, 0xffffffff7615ba4fULL, 0x0000000000000001ULL,
	0xffffffffbff8654fULL, 0x0000000000000001ULL, 0xffffffffbff8654eULL, 0x0000000000000001ULL,
	0xffffffffe874682cULL, 0x0000000000000001ULL, 0xffffffff3ff8654eULL, 0x0000000000000001ULL,
	0xffffffff3ff8654fULL, 0x0000000000000001ULL, 0xffffffff3ff8654fULL, 0x0000000000000001ULL,
	0xffffffff46193870ULL, 0x0000000000000001ULL, 0xffffffff3ff8654fULL, 0x0000000000000001ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffffbff8654dULL, 0x0000000000000001ULL, 0xffffffffbff8654eULL, 0x0000000000000001ULL,
	0xffffffffed5dd2d5ULL, 0x0000000000000001ULL, 0xffffffffbff8564fULL, 0x0000000000000001ULL,
	0xffffffffe4bfe2c3ULL, 0x0000000000000001ULL, 0xffffffffbff8654dULL, 0x0000000000000001ULL,
	0xffffffff44802687ULL, 0x0000000000000001ULL, 0xffffffff3ff8654dULL, 0x0000000000000001ULL,
	0xffffffff57622d59ULL, 0x0000000000000001ULL, 0xffffffffea84eba8ULL, 0x0000000000000001ULL,
	0xffffffff3ff8654dULL, 0x0000000000000001ULL, 0xffffffff72a78830ULL, 0x0000000000000001ULL,
	0xfffffffff07bbe40ULL, 0x0000000000000001ULL, 0xffffffff567cae1bULL, 0x0000000000000001ULL,
	0xffffffff629f3955ULL, 0x0000000000000001ULL, 0xffffffffbf78654fULL, 0x0000000000000001ULL,
	0xffffffffff7a2c8bULL, 0x0000000000000001ULL, 0xffffffffd7de490dULL, 0x0000000000000001ULL,
	0xffffffff582a11beULL, 0x0000000000000001ULL, 0xffffffffecd892ceULL, 0x0000000000000001ULL,
	0xffffffffe8ac7d09ULL, 0x0000000000000001ULL, 0xffffffff6dbdc4fcULL, 0x0000000000000001ULL,
	0xffffffff3f78654eULL, 0x0000000000000001ULL, 0xffffffff3f786550ULL, 0x0000000000000001ULL,
	0xffffffff3eb1661dULL, 0x0000000000000001ULL, 0xffffffffb4786550ULL, 0x0000000000000001ULL,
	0xffffffff38e5616bULL, 0x0000000000000001ULL, 0xffffffff4446581fULL, 0x0000000000000001ULL,
	0xffffffffb478654eULL, 0x0000000000000001ULL, 0xffffffffdac9ca69ULL, 0x0000000000000001ULL,
	0xffffffff6e4e717aULL, 0x0000000000000001ULL, 0xffffffff3478654eULL, 0x0000000000000001ULL,
	0xffffffff3478654fULL, 0x0000000000000001ULL, 0xffffffff3478654fULL, 0x0000000000000001ULL,
	0xffffffffd6b7f5cbULL, 0x0000000000000001ULL, 0xffffffff3801a00aULL, 0x0000000000000001ULL,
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
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff7fffffULL, 0x0000000000000005ULL,
	0xffffffff40b7f8e3ULL, 0x0000000000000001ULL, 0xffffffff40b7f8e3ULL, 0x0000000000000001ULL,
	0xffffffff68e39f06ULL, 0x0000000000000001ULL, 0xffffffff40b7f8e3ULL, 0x0000000000000001ULL,
	0xffffffff40b7f8e3ULL, 0x0000000000000001ULL, 0xfffffffff31672c9ULL, 0x0000000000000001ULL,
	0xffffffff2b69c8abULL, 0x0000000000000000ULL, 0xffffffff4da903fcULL, 0x0000000000000000ULL,
	0xffffffff8ad4c771ULL, 0x0000000000000000ULL, 0xffffffff7d030e11ULL, 0x0000000000000000ULL,
	0xffffffff94c10bdeULL, 0x0000000000000000ULL, 0xffffffff7c8982f8ULL, 0x0000000000000000ULL,
	0xfffffffface58c71ULL, 0x0000000000000000ULL, 0xffffffffbd0edf46ULL, 0x0000000000000000ULL,
	0xffffffff421dc9d8ULL, 0x0000000000000000ULL, 0xffffffff67c808c4ULL, 0x0000000000000000ULL,
	0xffffffff4237d289ULL, 0x0000000000000000ULL, 0xffffffff3eabd6beULL, 0x0000000000000000ULL,
	0xffffffff0180eca8ULL, 0x0000000000000000ULL, 0xffffffffe711be45ULL, 0x0000000000000001ULL,
	0xffffffffb4efbcbbULL, 0x0000000000000001ULL, 0xffffffff09ce55c9ULL, 0x0000000000000001ULL,
	0xfffffffff46b9428ULL, 0x0000000000000001ULL, 0xffffffff9066daf6ULL, 0x0000000000000001ULL,
	0xffffffffd9d6d6ffULL, 0x0000000000000001ULL, 0xffffffff731d5e92ULL, 0x0000000000000001ULL,
	0xffffffff9108439eULL, 0x0000000000000001ULL, 0xffffffff7cdc55c1ULL, 0x0000000000000001ULL,
	0xffffffff565a2c76ULL, 0x0000000000000001ULL, 0xffffffff5b27ab14ULL, 0x0000000000000001ULL,
	0xffffffffc895c398ULL, 0x0000000000000001ULL, 0xffffffff3c62a8e4ULL, 0x0000000000000001ULL,
	0xffffffff2bd75b04ULL, 0x0000000000000001ULL, 0xffffffff75a64b61ULL, 0x0000000000000001ULL,
	0xffffffffe1c9d6f7ULL, 0x0000000000000001ULL, 0xffffffff37d5e5dcULL, 0x0000000000000001ULL,
	0xffffffff21b33f70ULL, 0x0000000000000001ULL, 0xffffffff330e48a5ULL, 0x0000000000000001ULL,
	0xffffffff3026b5b0ULL, 0x0000000000000001ULL, 0xffffffff8d8a1dc7ULL, 0x0000000000000001ULL,
	0xfffffffff3e82276ULL, 0x0000000000000001ULL, 0xffffffffbf975b1aULL, 0x0000000000000001ULL,
	0xffffffff359d8cb1ULL, 0x0000000000000001ULL, 0xffffffffd8c51312ULL, 0x0000000000000001ULL,
	0xffffffff0d3d9abdULL, 0x0000000000000001ULL, 0xffffffffee31c001ULL, 0x0000000000000001ULL,
	0xffffffff3c363207ULL, 0x0000000000000001ULL, 0xffffffff0d3ba043ULL, 0x0000000000000001ULL,
	0xffffffff3b6fcb44ULL, 0x0000000000000001ULL, 0xffffffffd1b34c3fULL, 0x0000000000000001ULL,
	0xffffffff36925560ULL, 0x0000000000000001ULL, 0xffffffffd80b3494ULL, 0x0000000000000001ULL,
	0xfffffffff6e86b10ULL, 0x0000000000000001ULL, 0xffffffffcad58777ULL, 0x0000000000000001ULL,
	0xffffffff8c8a134cULL, 0x0000000000000001ULL, 0xfffffffff0bcd5d4ULL, 0x0000000000000001ULL,
	0xfffffffff44d3155ULL, 0x0000000000000001ULL, 0xffffffff617ade93ULL, 0x0000000000000001ULL,
	0xffffffff1d587838ULL, 0x0000000000000001ULL, 0xffffffff2ca305a0ULL, 0x0000000000000001ULL,
	0xffffffff0253af64ULL, 0x0000000000000001ULL, 0xffffffff6faeb3a5ULL, 0x0000000000000001ULL,
	0xffffffff76fd1f09ULL, 0x0000000000000001ULL, 0xffffffff041b1776ULL, 0x0000000000000001ULL,
	0xffffffffb0dc8351ULL, 0x0000000000000001ULL, 0xffffffffca127bd0ULL, 0x0000000000000001ULL,
	0xffffffffda8b43edULL, 0x0000000000000001ULL, 0xffffffff7e392c59ULL, 0x0000000000000001ULL,
	0xffffffff5fe1c8f0ULL, 0x0000000000000001ULL, 0xffffffffcd091eafULL, 0x0000000000000001ULL,
	0xffffffffd4ac5c07ULL, 0x0000000000000001ULL, 0xffffffffc3c4ff6dULL, 0x0000000000000001ULL,
	0xffffffffc13d9aafULL, 0x0000000000000001ULL, 0xffffffff7b3e2774ULL, 0x0000000000000001ULL,
	0xffffffffea03d352ULL, 0x0000000000000001ULL, 0xffffffffc13d9d8dULL, 0x0000000000000001ULL,
	0xffffffffc13d9aafULL, 0x0000000000000001ULL, 0xffffffff4666e6f5ULL, 0x0000000000000001ULL,
	0xffffffff3c7c7dfcULL, 0x0000000000000001ULL, 0xffffffff07a9c542ULL, 0x0000000000000001ULL,
	0xffffffff3d456693ULL, 0x0000000000000001ULL, 0xffffffffa5f83f2cULL, 0x0000000000000001ULL,
	0xffffffffccdb64ceULL, 0x0000000000000001ULL, 0xfffffffff619cadeULL, 0x0000000000000001ULL,
	0xffffffff1cb12877ULL, 0x0000000000000001ULL, 0xffffffffe9034b5cULL, 0x0000000000000001ULL,
	0xffffffff7ab469f4ULL, 0x0000000000000001ULL, 0xffffffff5ef3f100ULL, 0x0000000000000001ULL,
	0xfffffffff0ec66f9ULL, 0x0000000000000001ULL, 0xffffffffd86703b8ULL, 0x0000000000000001ULL,
	0xffffffffb5635079ULL, 0x0000000000000001ULL, 0xffffffff1631be89ULL, 0x0000000000000001ULL,
	0xffffffffa16e5a5fULL, 0x0000000000000001ULL, 0xffffffff30f922cbULL, 0x0000000000000001ULL,
	0xffffffff28ae4e23ULL, 0x0000000000000001ULL, 0xffffffff37c7a3a3ULL, 0x0000000000000001ULL,
	0xffffffff50cf13daULL, 0x0000000000000001ULL, 0xffffffff1fd2a56bULL, 0x0000000000000001ULL,
	0xffffffff2ed47cfdULL, 0x0000000000000001ULL, 0xffffffff97e0c7dfULL, 0x0000000000000001ULL,
	0xffffffff28a18389ULL, 0x0000000000000001ULL, 0xffffffff16b006f4ULL, 0x0000000000000001ULL,
	0xffffffffc43a6f8aULL, 0x0000000000000001ULL, 0xffffffff880a60e4ULL, 0x0000000000000001ULL,
	0xffffffff25a39235ULL, 0x0000000000000001ULL, 0xffffffff509351f2ULL, 0x0000000000000001ULL,
	0xffffffffab38ad26ULL, 0x0000000000000001ULL, 0xffffffffdf7720bbULL, 0x0000000000000001ULL,
	0xffffffffc08b9158ULL, 0x0000000000000001ULL, 0xffffffff60c5754eULL, 0x0000000000000001ULL,
	0xffffffff215572a5ULL, 0x0000000000000001ULL, 0xffffffff5c3146adULL, 0x0000000000000001ULL,
	0xffffffff4cff7c20ULL, 0x0000000000000001ULL, 0xffffffff4bee18daULL, 0x0000000000000001ULL,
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
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0xffbfffff_frm_rmm:\n"
	"  fnmadd.s f11, f20, f15, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0xffbfffff_frm_rne:\n"
	"  fnmadd.s f17, f22, f19, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0xffbfffff_frm_rtz:\n"
	"  fnmadd.s f25, f21, f4, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0xffbfffff_frm_rup:\n"
	"  fnmadd.s f15, f19, f17, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fnmadd.s f31, f19, f2, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fnmadd.s f28, f13, f16, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fnmadd.s f29, f13, f21, f22, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rne:\n"
	"  fnmadd.s f4, f13, f12, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fnmadd.s f30, f9, f16, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rup:\n"
	"  fnmadd.s f23, f19, f26, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fnmadd.s f20, f30, f12, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fnmadd.s f15, f31, f29, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fnmadd.s f28, f17, f11, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rne:\n"
	"  fnmadd.s f6, f25, f3, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fnmadd.s f18, f14, f30, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rup:\n"
	"  fnmadd.s f5, f16, f25, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_dyn:\n"
	"  fnmadd.s f4, f3, f16, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rdn:\n"
	"  fnmadd.s f13, f14, f22, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rmm:\n"
	"  fnmadd.s f6, f20, f26, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rne:\n"
	"  fnmadd.s f12, f16, f11, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rtz:\n"
	"  fnmadd.s f2, f17, f19, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rup:\n"
	"  fnmadd.s f13, f22, f18, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_dyn:\n"
	"  fnmadd.s f17, f21, f13, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rdn:\n"
	"  fnmadd.s f4, f28, f2, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rmm:\n"
	"  fnmadd.s f21, f12, f25, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rne:\n"
	"  fnmadd.s f17, f29, f10, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rtz:\n"
	"  fnmadd.s f17, f28, f30, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rup:\n"
	"  fnmadd.s f9, f18, f11, f3, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_dyn:\n"
	"  fnmadd.s f2, f1, f9, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rdn:\n"
	"  fnmadd.s f11, f1, f13, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rmm:\n"
	"  fnmadd.s f15, f6, f17, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rne:\n"
	"  fnmadd.s f23, f19, f6, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rtz:\n"
	"  fnmadd.s f22, f24, f11, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rup:\n"
	"  fnmadd.s f13, f9, f24, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_dyn:\n"
	"  fnmadd.s f20, f21, f11, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rdn:\n"
	"  fnmadd.s f17, f8, f24, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rmm:\n"
	"  fnmadd.s f20, f29, f23, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rne:\n"
	"  fnmadd.s f13, f16, f26, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rtz:\n"
	"  fnmadd.s f5, f17, f14, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rup:\n"
	"  fnmadd.s f28, f26, f8, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_dyn:\n"
	"  fnmadd.s f28, f12, f19, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rdn:\n"
	"  fnmadd.s f18, f15, f12, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rmm:\n"
	"  fnmadd.s f15, f21, f29, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rne:\n"
	"  fnmadd.s f31, f9, f3, f1, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rtz:\n"
	"  fnmadd.s f10, f9, f30, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rup:\n"
	"  fnmadd.s f16, f3, f5, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_dyn:\n"
	"  fnmadd.s f2, f4, f18, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rdn:\n"
	"  fnmadd.s f26, f13, f8, f4, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rmm:\n"
	"  fnmadd.s f28, f12, f26, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rne:\n"
	"  fnmadd.s f5, f14, f29, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rtz:\n"
	"  fnmadd.s f13, f4, f28, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rup:\n"
	"  fnmadd.s f28, f6, f8, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_dyn:\n"
	"  fnmadd.s f9, f17, f27, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rdn:\n"
	"  fnmadd.s f18, f8, f15, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rmm:\n"
	"  fnmadd.s f11, f9, f13, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rne:\n"
	"  fnmadd.s f23, f4, f13, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rtz:\n"
	"  fnmadd.s f13, f4, f21, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rup:\n"
	"  fnmadd.s f26, f27, f1, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_dyn:\n"
	"  fnmadd.s f4, f29, f18, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rdn:\n"
	"  fnmadd.s f26, f20, f3, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rmm:\n"
	"  fnmadd.s f15, f30, f29, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rne:\n"
	"  fnmadd.s f6, f27, f18, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rtz:\n"
	"  fnmadd.s f14, f30, f31, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rup:\n"
	"  fnmadd.s f30, f3, f15, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_dyn:\n"
	"  fnmadd.s f12, f3, f20, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rdn:\n"
	"  fnmadd.s f3, f10, f16, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rmm:\n"
	"  fnmadd.s f19, f27, f8, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rne:\n"
	"  fnmadd.s f9, f23, f6, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rtz:\n"
	"  fnmadd.s f3, f1, f15, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rup:\n"
	"  fnmadd.s f17, f23, f25, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_dyn:\n"
	"  fnmadd.s f13, f17, f10, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rdn:\n"
	"  fnmadd.s f29, f5, f23, f4, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rmm:\n"
	"  fnmadd.s f14, f9, f18, f10, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rne:\n"
	"  fnmadd.s f18, f2, f15, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rtz:\n"
	"  fnmadd.s f29, f3, f24, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rup:\n"
	"  fnmadd.s f13, f6, f16, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fnmadd.s f13, f19, f15, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fnmadd.s f15, f27, f18, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fnmadd.s f21, f15, f12, f22, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rne:\n"
	"  fnmadd.s f28, f5, f6, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fnmadd.s f22, f27, f18, f15, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rup:\n"
	"  fnmadd.s f25, f23, f3, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_dyn:\n"
	"  fnmadd.s f24, f10, f29, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rdn:\n"
	"  fnmadd.s f13, f28, f12, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rmm:\n"
	"  fnmadd.s f28, f21, f12, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rne:\n"
	"  fnmadd.s f14, f20, f30, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rtz:\n"
	"  fnmadd.s f6, f25, f2, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rup:\n"
	"  fnmadd.s f15, f2, f6, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_dyn:\n"
	"  fnmadd.s f15, f28, f25, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rdn:\n"
	"  fnmadd.s f30, f10, f8, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rmm:\n"
	"  fnmadd.s f9, f14, f20, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rne:\n"
	"  fnmadd.s f22, f12, f15, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rtz:\n"
	"  fnmadd.s f10, f21, f3, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rup:\n"
	"  fnmadd.s f2, f14, f12, f3, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_dyn:\n"
	"  fnmadd.s f18, f4, f3, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rdn:\n"
	"  fnmadd.s f8, f26, f6, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rmm:\n"
	"  fnmadd.s f17, f1, f14, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rne:\n"
	"  fnmadd.s f8, f10, f14, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rtz:\n"
	"  fnmadd.s f3, f18, f19, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rup:\n"
	"  fnmadd.s f19, f20, f25, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_dyn:\n"
	"  fnmadd.s f8, f26, f18, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rdn:\n"
	"  fnmadd.s f28, f4, f9, f11, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rmm:\n"
	"  fnmadd.s f4, f23, f26, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rne:\n"
	"  fnmadd.s f22, f20, f4, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rtz:\n"
	"  fnmadd.s f14, f31, f23, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rup:\n"
	"  fnmadd.s f14, f28, f6, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_dyn:\n"
	"  fnmadd.s f23, f9, f3, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rdn:\n"
	"  fnmadd.s f19, f4, f31, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rmm:\n"
	"  fnmadd.s f28, f19, f2, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rne:\n"
	"  fnmadd.s f5, f19, f6, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rtz:\n"
	"  fnmadd.s f13, f24, f11, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rup:\n"
	"  fnmadd.s f22, f28, f15, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_dyn:\n"
	"  fnmadd.s f31, f23, f10, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rdn:\n"
	"  fnmadd.s f9, f10, f16, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rmm:\n"
	"  fnmadd.s f2, f27, f5, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rne:\n"
	"  fnmadd.s f17, f21, f30, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rtz:\n"
	"  fnmadd.s f3, f30, f6, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rup:\n"
	"  fnmadd.s f20, f29, f25, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_dyn:\n"
	"  fnmadd.s f18, f29, f2, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rdn:\n"
	"  fnmadd.s f19, f3, f24, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rmm:\n"
	"  fnmadd.s f14, f10, f5, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rne:\n"
	"  fnmadd.s f13, f9, f14, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rtz:\n"
	"  fnmadd.s f19, f15, f4, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rup:\n"
	"  fnmadd.s f30, f9, f5, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_dyn:\n"
	"  fnmadd.s f25, f10, f30, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rdn:\n"
	"  fnmadd.s f14, f8, f24, f11, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rmm:\n"
	"  fnmadd.s f25, f9, f21, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rne:\n"
	"  fnmadd.s f8, f19, f18, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rtz:\n"
	"  fnmadd.s f24, f11, f16, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rup:\n"
	"  fnmadd.s f2, f17, f18, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_dyn:\n"
	"  fnmadd.s f17, f10, f31, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rdn:\n"
	"  fnmadd.s f6, f29, f11, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rmm:\n"
	"  fnmadd.s f3, f20, f10, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rne:\n"
	"  fnmadd.s f15, f10, f24, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rtz:\n"
	"  fnmadd.s f23, f26, f24, f4, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rup:\n"
	"  fnmadd.s f9, f20, f31, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_dyn:\n"
	"  fnmadd.s f2, f8, f21, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rdn:\n"
	"  fnmadd.s f30, f18, f27, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rmm:\n"
	"  fnmadd.s f4, f5, f9, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rne:\n"
	"  fnmadd.s f29, f12, f11, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rtz:\n"
	"  fnmadd.s f25, f1, f22, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rup:\n"
	"  fnmadd.s f20, f24, f8, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_dyn:\n"
	"  fnmadd.s f24, f9, f12, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rdn:\n"
	"  fnmadd.s f28, f5, f27, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rmm:\n"
	"  fnmadd.s f28, f22, f16, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rne:\n"
	"  fnmadd.s f12, f16, f8, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rtz:\n"
	"  fnmadd.s f30, f19, f18, f4, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rup:\n"
	"  fnmadd.s f17, f27, f23, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_dyn:\n"
	"  fnmadd.s f21, f19, f8, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rdn:\n"
	"  fnmadd.s f6, f17, f9, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rmm:\n"
	"  fnmadd.s f6, f28, f11, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rne:\n"
	"  fnmadd.s f27, f24, f10, f16, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rtz:\n"
	"  fnmadd.s f25, f9, f18, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rup:\n"
	"  fnmadd.s f17, f6, f3, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_dyn:\n"
	"  fnmadd.s f21, f5, f1, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rdn:\n"
	"  fnmadd.s f24, f18, f15, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rmm:\n"
	"  fnmadd.s f8, f11, f31, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rne:\n"
	"  fnmadd.s f13, f4, f18, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rtz:\n"
	"  fnmadd.s f29, f8, f3, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rup:\n"
	"  fnmadd.s f4, f22, f26, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fnmadd.s f28, f20, f22, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fnmadd.s f21, f4, f28, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fnmadd.s f29, f22, f31, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rne:\n"
	"  fnmadd.s f16, f22, f12, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fnmadd.s f31, f29, f28, f5, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rup:\n"
	"  fnmadd.s f17, f29, f1, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_dyn:\n"
	"  fnmadd.s f3, f27, f22, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rdn:\n"
	"  fnmadd.s f11, f29, f14, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rmm:\n"
	"  fnmadd.s f17, f6, f10, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rne:\n"
	"  fnmadd.s f3, f10, f5, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rtz:\n"
	"  fnmadd.s f4, f9, f3, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rup:\n"
	"  fnmadd.s f24, f23, f27, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fnmadd.s f17, f20, f14, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fnmadd.s f30, f12, f4, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fnmadd.s f25, f22, f28, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rne:\n"
	"  fnmadd.s f2, f17, f27, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fnmadd.s f12, f21, f13, f4, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rup:\n"
	"  fnmadd.s f9, f23, f26, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fnmadd.s f9, f4, f26, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fnmadd.s f27, f31, f17, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fnmadd.s f10, f11, f8, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rne:\n"
	"  fnmadd.s f13, f16, f5, f1, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fnmadd.s f22, f1, f15, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rup:\n"
	"  fnmadd.s f13, f20, f30, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_dyn:\n"
	"  fnmadd.s f8, f22, f25, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rdn:\n"
	"  fnmadd.s f26, f6, f1, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rmm:\n"
	"  fnmadd.s f3, f21, f12, f22, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rne:\n"
	"  fnmadd.s f10, f15, f16, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rtz:\n"
	"  fnmadd.s f6, f30, f20, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rup:\n"
	"  fnmadd.s f1, f30, f18, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_dyn:\n"
	"  fnmadd.s f26, f21, f3, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rdn:\n"
	"  fnmadd.s f16, f26, f29, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rmm:\n"
	"  fnmadd.s f16, f11, f6, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rne:\n"
	"  fnmadd.s f17, f16, f28, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rtz:\n"
	"  fnmadd.s f12, f25, f3, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rup:\n"
	"  fnmadd.s f3, f10, f11, f30, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_dyn:\n"
	"  fnmadd.s f3, f8, f22, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rdn:\n"
	"  fnmadd.s f11, f5, f17, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rmm:\n"
	"  fnmadd.s f5, f31, f14, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rne:\n"
	"  fnmadd.s f22, f13, f12, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rtz:\n"
	"  fnmadd.s f29, f27, f8, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rup:\n"
	"  fnmadd.s f1, f29, f14, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_dyn:\n"
	"  fnmadd.s f16, f30, f25, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rdn:\n"
	"  fnmadd.s f23, f16, f24, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rmm:\n"
	"  fnmadd.s f24, f28, f9, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rne:\n"
	"  fnmadd.s f22, f17, f5, f1, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rtz:\n"
	"  fnmadd.s f25, f17, f28, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rup:\n"
	"  fnmadd.s f25, f12, f1, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_dyn:\n"
	"  fnmadd.s f6, f20, f18, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rdn:\n"
	"  fnmadd.s f26, f31, f18, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rmm:\n"
	"  fnmadd.s f29, f11, f24, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rne:\n"
	"  fnmadd.s f27, f11, f18, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rtz:\n"
	"  fnmadd.s f14, f2, f26, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rup:\n"
	"  fnmadd.s f6, f2, f27, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_dyn:\n"
	"  fnmadd.s f12, f3, f8, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rdn:\n"
	"  fnmadd.s f12, f16, f8, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rmm:\n"
	"  fnmadd.s f24, f29, f13, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rne:\n"
	"  fnmadd.s f26, f31, f28, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rtz:\n"
	"  fnmadd.s f14, f28, f9, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rup:\n"
	"  fnmadd.s f20, f24, f9, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_dyn:\n"
	"  fnmadd.s f5, f25, f19, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rdn:\n"
	"  fnmadd.s f11, f28, f9, f26, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rmm:\n"
	"  fnmadd.s f23, f12, f27, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rne:\n"
	"  fnmadd.s f6, f29, f3, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rtz:\n"
	"  fnmadd.s f22, f31, f30, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rup:\n"
	"  fnmadd.s f19, f8, f20, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_dyn:\n"
	"  fnmadd.s f29, f10, f18, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rdn:\n"
	"  fnmadd.s f12, f13, f6, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rmm:\n"
	"  fnmadd.s f4, f17, f3, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rne:\n"
	"  fnmadd.s f31, f8, f18, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rtz:\n"
	"  fnmadd.s f25, f4, f12, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rup:\n"
	"  fnmadd.s f8, f26, f23, f3, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_dyn:\n"
	"  fnmadd.s f4, f28, f3, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rdn:\n"
	"  fnmadd.s f22, f4, f25, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rmm:\n"
	"  fnmadd.s f12, f31, f14, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rne:\n"
	"  fnmadd.s f21, f31, f17, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rtz:\n"
	"  fnmadd.s f17, f24, f14, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rup:\n"
	"  fnmadd.s f31, f22, f21, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_dyn:\n"
	"  fnmadd.s f29, f11, f18, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rdn:\n"
	"  fnmadd.s f9, f24, f17, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rmm:\n"
	"  fnmadd.s f15, f8, f4, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rne:\n"
	"  fnmadd.s f6, f9, f27, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rtz:\n"
	"  fnmadd.s f4, f18, f5, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rup:\n"
	"  fnmadd.s f3, f12, f4, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fnmadd.s f12, f3, f19, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fnmadd.s f22, f10, f5, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fnmadd.s f30, f16, f31, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rne:\n"
	"  fnmadd.s f16, f28, f19, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fnmadd.s f5, f3, f31, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rup:\n"
	"  fnmadd.s f25, f4, f24, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_dyn:\n"
	"  fnmadd.s f31, f20, f14, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rdn:\n"
	"  fnmadd.s f26, f25, f2, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rmm:\n"
	"  fnmadd.s f15, f27, f28, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rne:\n"
	"  fnmadd.s f5, f23, f30, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rtz:\n"
	"  fnmadd.s f24, f22, f30, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rup:\n"
	"  fnmadd.s f28, f16, f13, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_dyn:\n"
	"  fnmadd.s f5, f29, f11, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rdn:\n"
	"  fnmadd.s f5, f11, f17, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rmm:\n"
	"  fnmadd.s f5, f29, f22, f10, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rne:\n"
	"  fnmadd.s f21, f20, f31, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rtz:\n"
	"  fnmadd.s f1, f13, f3, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rup:\n"
	"  fnmadd.s f15, f14, f2, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_dyn:\n"
	"  fnmadd.s f10, f13, f22, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rdn:\n"
	"  fnmadd.s f24, f23, f16, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rmm:\n"
	"  fnmadd.s f28, f21, f12, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rne:\n"
	"  fnmadd.s f19, f16, f5, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rtz:\n"
	"  fnmadd.s f19, f18, f16, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rup:\n"
	"  fnmadd.s f2, f19, f23, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_dyn:\n"
	"  fnmadd.s f5, f20, f29, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rdn:\n"
	"  fnmadd.s f21, f17, f9, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rmm:\n"
	"  fnmadd.s f14, f2, f22, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rne:\n"
	"  fnmadd.s f11, f30, f23, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rtz:\n"
	"  fnmadd.s f17, f15, f25, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rup:\n"
	"  fnmadd.s f31, f13, f10, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_dyn:\n"
	"  fnmadd.s f15, f20, f4, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rdn:\n"
	"  fnmadd.s f18, f29, f25, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rmm:\n"
	"  fnmadd.s f24, f6, f14, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rne:\n"
	"  fnmadd.s f21, f8, f10, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rtz:\n"
	"  fnmadd.s f8, f26, f6, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rup:\n"
	"  fnmadd.s f30, f4, f31, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_dyn:\n"
	"  fnmadd.s f19, f3, f13, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rdn:\n"
	"  fnmadd.s f21, f12, f8, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rmm:\n"
	"  fnmadd.s f6, f26, f9, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rne:\n"
	"  fnmadd.s f19, f26, f16, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rtz:\n"
	"  fnmadd.s f20, f17, f2, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rup:\n"
	"  fnmadd.s f3, f14, f8, f30, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_dyn:\n"
	"  fnmadd.s f17, f26, f11, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rdn:\n"
	"  fnmadd.s f21, f25, f20, f11, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rmm:\n"
	"  fnmadd.s f19, f6, f29, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rne:\n"
	"  fnmadd.s f23, f27, f3, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rtz:\n"
	"  fnmadd.s f28, f5, f31, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rup:\n"
	"  fnmadd.s f28, f11, f13, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_dyn:\n"
	"  fnmadd.s f23, f2, f8, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rdn:\n"
	"  fnmadd.s f9, f3, f27, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rmm:\n"
	"  fnmadd.s f5, f15, f8, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rne:\n"
	"  fnmadd.s f25, f13, f10, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rtz:\n"
	"  fnmadd.s f2, f9, f1, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rup:\n"
	"  fnmadd.s f22, f15, f28, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_dyn:\n"
	"  fnmadd.s f26, f2, f3, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rdn:\n"
	"  fnmadd.s f20, f9, f11, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rmm:\n"
	"  fnmadd.s f6, f13, f5, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rne:\n"
	"  fnmadd.s f8, f31, f11, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rtz:\n"
	"  fnmadd.s f21, f14, f4, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rup:\n"
	"  fnmadd.s f22, f25, f3, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_dyn:\n"
	"  fnmadd.s f6, f11, f9, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rdn:\n"
	"  fnmadd.s f8, f19, f15, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rmm:\n"
	"  fnmadd.s f19, f21, f26, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rne:\n"
	"  fnmadd.s f13, f11, f21, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rtz:\n"
	"  fnmadd.s f20, f19, f4, f15, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rup:\n"
	"  fnmadd.s f13, f14, f19, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_dyn:\n"
	"  fnmadd.s f11, f22, f12, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rdn:\n"
	"  fnmadd.s f26, f31, f8, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rmm:\n"
	"  fnmadd.s f15, f1, f6, f10, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rne:\n"
	"  fnmadd.s f30, f24, f5, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rtz:\n"
	"  fnmadd.s f25, f12, f9, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rup:\n"
	"  fnmadd.s f19, f12, f10, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_dyn:\n"
	"  fnmadd.s f1, f19, f13, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rdn:\n"
	"  fnmadd.s f16, f11, f27, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rmm:\n"
	"  fnmadd.s f13, f9, f28, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rne:\n"
	"  fnmadd.s f17, f24, f13, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rtz:\n"
	"  fnmadd.s f3, f8, f25, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rup:\n"
	"  fnmadd.s f23, f14, f27, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_dyn:\n"
	"  fnmadd.s f4, f24, f21, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rdn:\n"
	"  fnmadd.s f22, f12, f1, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rmm:\n"
	"  fnmadd.s f24, f11, f1, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rne:\n"
	"  fnmadd.s f13, f19, f17, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rtz:\n"
	"  fnmadd.s f9, f1, f8, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rup:\n"
	"  fnmadd.s f27, f11, f9, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fnmadd.s f3, f1, f29, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fnmadd.s f16, f3, f6, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fnmadd.s f24, f11, f27, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rne:\n"
	"  fnmadd.s f26, f30, f18, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fnmadd.s f20, f5, f16, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rup:\n"
	"  fnmadd.s f19, f13, f28, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_dyn:\n"
	"  fnmadd.s f19, f23, f4, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rdn:\n"
	"  fnmadd.s f27, f10, f22, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rmm:\n"
	"  fnmadd.s f3, f11, f22, f4, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rne:\n"
	"  fnmadd.s f23, f5, f19, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rtz:\n"
	"  fnmadd.s f14, f11, f27, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rup:\n"
	"  fnmadd.s f4, f14, f23, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fnmadd.s f31, f21, f8, f4, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fnmadd.s f28, f13, f14, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fnmadd.s f13, f5, f20, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rne:\n"
	"  fnmadd.s f15, f11, f4, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fnmadd.s f3, f9, f6, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rup:\n"
	"  fnmadd.s f8, f4, f11, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fnmadd.s f14, f5, f20, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fnmadd.s f3, f25, f16, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fnmadd.s f17, f30, f8, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rne:\n"
	"  fnmadd.s f13, f16, f17, f1, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fnmadd.s f29, f1, f31, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rup:\n"
	"  fnmadd.s f30, f17, f3, f22, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_dyn:\n"
	"  fnmadd.s f16, f30, f4, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rdn:\n"
	"  fnmadd.s f21, f28, f11, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rmm:\n"
	"  fnmadd.s f25, f26, f14, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rne:\n"
	"  fnmadd.s f26, f9, f1, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rtz:\n"
	"  fnmadd.s f4, f25, f14, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rup:\n"
	"  fnmadd.s f11, f15, f29, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_dyn:\n"
	"  fnmadd.s f24, f28, f23, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rdn:\n"
	"  fnmadd.s f6, f8, f28, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rmm:\n"
	"  fnmadd.s f3, f31, f2, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rne:\n"
	"  fnmadd.s f8, f23, f13, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rtz:\n"
	"  fnmadd.s f12, f27, f1, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rup:\n"
	"  fnmadd.s f30, f12, f18, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_dyn:\n"
	"  fnmadd.s f19, f17, f1, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rdn:\n"
	"  fnmadd.s f20, f13, f22, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rmm:\n"
	"  fnmadd.s f23, f27, f6, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rne:\n"
	"  fnmadd.s f15, f26, f14, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rtz:\n"
	"  fnmadd.s f1, f18, f26, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rup:\n"
	"  fnmadd.s f10, f25, f30, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_dyn:\n"
	"  fnmadd.s f11, f23, f28, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rdn:\n"
	"  fnmadd.s f10, f19, f20, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rmm:\n"
	"  fnmadd.s f9, f23, f22, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rne:\n"
	"  fnmadd.s f11, f3, f27, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rtz:\n"
	"  fnmadd.s f22, f21, f23, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rup:\n"
	"  fnmadd.s f17, f11, f28, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_dyn:\n"
	"  fnmadd.s f30, f24, f3, f4, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rdn:\n"
	"  fnmadd.s f26, f19, f8, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rmm:\n"
	"  fnmadd.s f20, f26, f31, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rne:\n"
	"  fnmadd.s f25, f19, f20, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rtz:\n"
	"  fnmadd.s f30, f31, f3, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rup:\n"
	"  fnmadd.s f19, f4, f20, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_dyn:\n"
	"  fnmadd.s f18, f4, f8, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rdn:\n"
	"  fnmadd.s f22, f13, f26, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rmm:\n"
	"  fnmadd.s f26, f12, f9, f22, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rne:\n"
	"  fnmadd.s f10, f26, f22, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rtz:\n"
	"  fnmadd.s f5, f19, f24, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rup:\n"
	"  fnmadd.s f26, f15, f18, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_dyn:\n"
	"  fnmadd.s f3, f30, f4, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rdn:\n"
	"  fnmadd.s f11, f3, f29, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rmm:\n"
	"  fnmadd.s f20, f25, f15, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rne:\n"
	"  fnmadd.s f20, f21, f8, f1, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rtz:\n"
	"  fnmadd.s f26, f15, f12, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rup:\n"
	"  fnmadd.s f15, f29, f18, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_dyn:\n"
	"  fnmadd.s f5, f10, f19, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rdn:\n"
	"  fnmadd.s f20, f26, f13, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rmm:\n"
	"  fnmadd.s f3, f10, f19, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rne:\n"
	"  fnmadd.s f18, f13, f4, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rtz:\n"
	"  fnmadd.s f30, f9, f14, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rup:\n"
	"  fnmadd.s f4, f24, f26, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_dyn:\n"
	"  fnmadd.s f28, f29, f4, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rdn:\n"
	"  fnmadd.s f22, f18, f21, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rmm:\n"
	"  fnmadd.s f2, f12, f26, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rne:\n"
	"  fnmadd.s f17, f12, f3, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rtz:\n"
	"  fnmadd.s f30, f3, f28, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rup:\n"
	"  fnmadd.s f29, f9, f15, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_dyn:\n"
	"  fnmadd.s f10, f31, f12, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rdn:\n"
	"  fnmadd.s f3, f9, f20, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rmm:\n"
	"  fnmadd.s f28, f9, f8, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rne:\n"
	"  fnmadd.s f3, f18, f29, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rtz:\n"
	"  fnmadd.s f3, f28, f2, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rup:\n"
	"  fnmadd.s f4, f15, f9, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fnmadd.s f31, f11, f9, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fnmadd.s f18, f17, f15, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fnmadd.s f28, f9, f1, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rne:\n"
	"  fnmadd.s f24, f16, f11, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fnmadd.s f18, f2, f23, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rup:\n"
	"  fnmadd.s f18, f2, f22, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_dyn:\n"
	"  fnmadd.s f8, f28, f13, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rdn:\n"
	"  fnmadd.s f2, f8, f19, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rmm:\n"
	"  fnmadd.s f3, f24, f4, f22, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rne:\n"
	"  fnmadd.s f21, f2, f26, f29, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rtz:\n"
	"  fnmadd.s f28, f15, f5, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rup:\n"
	"  fnmadd.s f14, f20, f12, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_dyn:\n"
	"  fnmadd.s f19, f23, f10, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rdn:\n"
	"  fnmadd.s f18, f13, f28, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rmm:\n"
	"  fnmadd.s f29, f4, f22, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rne:\n"
	"  fnmadd.s f2, f15, f29, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rtz:\n"
	"  fnmadd.s f18, f17, f9, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rup:\n"
	"  fnmadd.s f3, f23, f10, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_dyn:\n"
	"  fnmadd.s f12, f14, f9, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rdn:\n"
	"  fnmadd.s f29, f26, f15, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rmm:\n"
	"  fnmadd.s f19, f28, f12, f10, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rne:\n"
	"  fnmadd.s f11, f19, f30, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rtz:\n"
	"  fnmadd.s f20, f14, f9, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rup:\n"
	"  fnmadd.s f5, f31, f13, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_dyn:\n"
	"  fnmadd.s f15, f8, f1, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rdn:\n"
	"  fnmadd.s f21, f9, f5, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rmm:\n"
	"  fnmadd.s f24, f25, f27, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rne:\n"
	"  fnmadd.s f20, f24, f29, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rtz:\n"
	"  fnmadd.s f15, f26, f18, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rup:\n"
	"  fnmadd.s f2, f6, f31, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_dyn:\n"
	"  fnmadd.s f18, f26, f10, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rdn:\n"
	"  fnmadd.s f6, f22, f14, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rmm:\n"
	"  fnmadd.s f6, f9, f28, f4, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rne:\n"
	"  fnmadd.s f12, f11, f21, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rtz:\n"
	"  fnmadd.s f9, f2, f13, f4, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rup:\n"
	"  fnmadd.s f10, f4, f23, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_dyn:\n"
	"  fnmadd.s f4, f27, f26, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rdn:\n"
	"  fnmadd.s f5, f11, f18, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rmm:\n"
	"  fnmadd.s f11, f1, f18, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rne:\n"
	"  fnmadd.s f10, f3, f22, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rtz:\n"
	"  fnmadd.s f12, f8, f19, f5, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rup:\n"
	"  fnmadd.s f1, f13, f14, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_dyn:\n"
	"  fnmadd.s f21, f24, f27, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rdn:\n"
	"  fnmadd.s f8, f13, f25, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rmm:\n"
	"  fnmadd.s f16, f18, f15, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rne:\n"
	"  fnmadd.s f9, f23, f21, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rtz:\n"
	"  fnmadd.s f14, f18, f28, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rup:\n"
	"  fnmadd.s f8, f27, f11, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_dyn:\n"
	"  fnmadd.s f3, f27, f16, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rdn:\n"
	"  fnmadd.s f28, f25, f8, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rmm:\n"
	"  fnmadd.s f15, f9, f1, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rne:\n"
	"  fnmadd.s f9, f18, f8, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rtz:\n"
	"  fnmadd.s f12, f30, f20, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rup:\n"
	"  fnmadd.s f27, f5, f31, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_dyn:\n"
	"  fnmadd.s f31, f21, f10, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rdn:\n"
	"  fnmadd.s f31, f23, f16, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rmm:\n"
	"  fnmadd.s f3, f15, f31, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rne:\n"
	"  fnmadd.s f26, f28, f19, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rtz:\n"
	"  fnmadd.s f20, f25, f17, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rup:\n"
	"  fnmadd.s f24, f18, f10, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_dyn:\n"
	"  fnmadd.s f11, f12, f4, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rdn:\n"
	"  fnmadd.s f12, f26, f27, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rmm:\n"
	"  fnmadd.s f14, f11, f24, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rne:\n"
	"  fnmadd.s f2, f8, f10, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rtz:\n"
	"  fnmadd.s f9, f12, f28, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rup:\n"
	"  fnmadd.s f13, f21, f25, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_dyn:\n"
	"  fnmadd.s f11, f18, f21, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rdn:\n"
	"  fnmadd.s f19, f18, f22, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rmm:\n"
	"  fnmadd.s f18, f16, f29, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rne:\n"
	"  fnmadd.s f30, f25, f6, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rtz:\n"
	"  fnmadd.s f20, f10, f4, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rup:\n"
	"  fnmadd.s f25, f28, f1, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_dyn:\n"
	"  fnmadd.s f18, f23, f9, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rdn:\n"
	"  fnmadd.s f15, f31, f27, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rmm:\n"
	"  fnmadd.s f24, f21, f13, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rne:\n"
	"  fnmadd.s f31, f8, f13, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rtz:\n"
	"  fnmadd.s f28, f31, f1, f15, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rup:\n"
	"  fnmadd.s f26, f20, f4, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_dyn:\n"
	"  fnmadd.s f3, f14, f13, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rdn:\n"
	"  fnmadd.s f5, f2, f30, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rmm:\n"
	"  fnmadd.s f9, f22, f19, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rne:\n"
	"  fnmadd.s f28, f3, f14, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rtz:\n"
	"  fnmadd.s f29, f14, f28, f5, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rup:\n"
	"  fnmadd.s f12, f15, f8, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fnmadd.s f19, f14, f12, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fnmadd.s f4, f18, f30, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fnmadd.s f8, f27, f19, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rne:\n"
	"  fnmadd.s f2, f13, f15, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fnmadd.s f5, f24, f19, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rup:\n"
	"  fnmadd.s f3, f19, f15, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_dyn:\n"
	"  fnmadd.s f12, f29, f6, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rdn:\n"
	"  fnmadd.s f18, f1, f12, f11, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rmm:\n"
	"  fnmadd.s f2, f3, f10, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rne:\n"
	"  fnmadd.s f8, f29, f12, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rtz:\n"
	"  fnmadd.s f28, f22, f26, f15, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rup:\n"
	"  fnmadd.s f21, f15, f20, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fnmadd.s f16, f21, f31, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fnmadd.s f11, f13, f22, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fnmadd.s f24, f3, f13, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rne:\n"
	"  fnmadd.s f20, f14, f29, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fnmadd.s f8, f5, f11, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rup:\n"
	"  fnmadd.s f13, f9, f8, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fnmadd.s f28, f21, f11, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fnmadd.s f23, f18, f12, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fnmadd.s f13, f12, f14, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rne:\n"
	"  fnmadd.s f8, f4, f19, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fnmadd.s f15, f20, f10, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rup:\n"
	"  fnmadd.s f6, f18, f17, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_dyn:\n"
	"  fnmadd.s f20, f14, f30, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rdn:\n"
	"  fnmadd.s f21, f28, f13, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rmm:\n"
	"  fnmadd.s f30, f26, f4, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rne:\n"
	"  fnmadd.s f2, f26, f20, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rtz:\n"
	"  fnmadd.s f8, f13, f26, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rup:\n"
	"  fnmadd.s f8, f24, f2, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_dyn:\n"
	"  fnmadd.s f20, f17, f6, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rdn:\n"
	"  fnmadd.s f30, f6, f5, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rmm:\n"
	"  fnmadd.s f3, f30, f23, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rne:\n"
	"  fnmadd.s f6, f28, f20, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rtz:\n"
	"  fnmadd.s f3, f30, f27, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rup:\n"
	"  fnmadd.s f21, f1, f14, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_dyn:\n"
	"  fnmadd.s f25, f22, f29, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rdn:\n"
	"  fnmadd.s f14, f13, f30, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rmm:\n"
	"  fnmadd.s f9, f17, f31, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rne:\n"
	"  fnmadd.s f31, f22, f14, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rtz:\n"
	"  fnmadd.s f20, f8, f12, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rup:\n"
	"  fnmadd.s f22, f30, f24, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_dyn:\n"
	"  fnmadd.s f12, f22, f18, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rdn:\n"
	"  fnmadd.s f20, f9, f10, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rmm:\n"
	"  fnmadd.s f6, f21, f2, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rne:\n"
	"  fnmadd.s f20, f6, f16, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rtz:\n"
	"  fnmadd.s f23, f5, f2, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rup:\n"
	"  fnmadd.s f12, f1, f15, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_dyn:\n"
	"  fnmadd.s f24, f25, f29, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rdn:\n"
	"  fnmadd.s f9, f29, f6, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rmm:\n"
	"  fnmadd.s f4, f12, f2, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rne:\n"
	"  fnmadd.s f13, f16, f11, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rtz:\n"
	"  fnmadd.s f9, f17, f11, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rup:\n"
	"  fnmadd.s f6, f22, f27, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_dyn:\n"
	"  fnmadd.s f6, f11, f22, f4, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rdn:\n"
	"  fnmadd.s f29, f15, f27, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rmm:\n"
	"  fnmadd.s f20, f10, f29, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rne:\n"
	"  fnmadd.s f9, f21, f31, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rtz:\n"
	"  fnmadd.s f15, f3, f8, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rup:\n"
	"  fnmadd.s f20, f9, f2, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_dyn:\n"
	"  fnmadd.s f31, f10, f19, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rdn:\n"
	"  fnmadd.s f22, f5, f31, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rmm:\n"
	"  fnmadd.s f27, f31, f11, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rne:\n"
	"  fnmadd.s f30, f22, f29, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rtz:\n"
	"  fnmadd.s f3, f28, f13, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rup:\n"
	"  fnmadd.s f5, f26, f25, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_dyn:\n"
	"  fnmadd.s f23, f1, f27, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rdn:\n"
	"  fnmadd.s f20, f26, f4, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rmm:\n"
	"  fnmadd.s f29, f20, f9, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rne:\n"
	"  fnmadd.s f9, f31, f24, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rtz:\n"
	"  fnmadd.s f1, f28, f13, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rup:\n"
	"  fnmadd.s f23, f25, f8, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_dyn:\n"
	"  fnmadd.s f29, f19, f11, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rdn:\n"
	"  fnmadd.s f25, f15, f2, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rmm:\n"
	"  fnmadd.s f15, f27, f21, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rne:\n"
	"  fnmadd.s f14, f5, f1, f29, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rtz:\n"
	"  fnmadd.s f14, f23, f3, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rup:\n"
	"  fnmadd.s f30, f8, f11, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_dyn:\n"
	"  fnmadd.s f13, f12, f8, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rdn:\n"
	"  fnmadd.s f20, f23, f31, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rmm:\n"
	"  fnmadd.s f26, f16, f31, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rne:\n"
	"  fnmadd.s f11, f19, f6, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rtz:\n"
	"  fnmadd.s f28, f15, f18, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rup:\n"
	"  fnmadd.s f29, f6, f30, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fnmadd.s f8, f2, f21, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fnmadd.s f4, f5, f30, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fnmadd.s f19, f26, f31, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rne:\n"
	"  fnmadd.s f28, f20, f30, f4, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fnmadd.s f5, f28, f22, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rup:\n"
	"  fnmadd.s f25, f11, f5, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_dyn:\n"
	"  fnmadd.s f14, f1, f22, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rdn:\n"
	"  fnmadd.s f18, f31, f15, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rmm:\n"
	"  fnmadd.s f17, f2, f25, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rne:\n"
	"  fnmadd.s f2, f24, f3, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rtz:\n"
	"  fnmadd.s f27, f3, f26, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rup:\n"
	"  fnmadd.s f30, f16, f21, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_dyn:\n"
	"  fnmadd.s f10, f1, f9, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rdn:\n"
	"  fnmadd.s f6, f21, f9, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rmm:\n"
	"  fnmadd.s f26, f9, f20, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rne:\n"
	"  fnmadd.s f8, f11, f3, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rtz:\n"
	"  fnmadd.s f16, f28, f9, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rup:\n"
	"  fnmadd.s f1, f30, f27, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_dyn:\n"
	"  fnmadd.s f12, f8, f30, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rdn:\n"
	"  fnmadd.s f18, f8, f23, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rmm:\n"
	"  fnmadd.s f20, f31, f24, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rne:\n"
	"  fnmadd.s f23, f17, f5, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rtz:\n"
	"  fnmadd.s f22, f24, f2, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rup:\n"
	"  fnmadd.s f13, f19, f15, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_dyn:\n"
	"  fnmadd.s f12, f13, f4, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rdn:\n"
	"  fnmadd.s f3, f9, f22, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rmm:\n"
	"  fnmadd.s f13, f16, f18, f4, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rne:\n"
	"  fnmadd.s f20, f1, f10, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rtz:\n"
	"  fnmadd.s f27, f10, f8, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rup:\n"
	"  fnmadd.s f18, f23, f27, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_dyn:\n"
	"  fnmadd.s f5, f11, f30, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rdn:\n"
	"  fnmadd.s f1, f17, f20, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rmm:\n"
	"  fnmadd.s f3, f17, f13, f22, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rne:\n"
	"  fnmadd.s f29, f3, f21, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rtz:\n"
	"  fnmadd.s f4, f13, f16, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rup:\n"
	"  fnmadd.s f4, f9, f8, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_dyn:\n"
	"  fnmadd.s f14, f4, f17, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rdn:\n"
	"  fnmadd.s f5, f6, f17, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rmm:\n"
	"  fnmadd.s f6, f16, f27, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rne:\n"
	"  fnmadd.s f3, f16, f19, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rtz:\n"
	"  fnmadd.s f9, f19, f3, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rup:\n"
	"  fnmadd.s f27, f8, f23, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_dyn:\n"
	"  fnmadd.s f2, f24, f27, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rdn:\n"
	"  fnmadd.s f27, f21, f3, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rmm:\n"
	"  fnmadd.s f5, f25, f30, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rne:\n"
	"  fnmadd.s f10, f8, f15, f1, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rtz:\n"
	"  fnmadd.s f4, f19, f17, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rup:\n"
	"  fnmadd.s f26, f9, f15, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_dyn:\n"
	"  fnmadd.s f19, f27, f23, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rdn:\n"
	"  fnmadd.s f24, f20, f18, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rmm:\n"
	"  fnmadd.s f28, f10, f2, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rne:\n"
	"  fnmadd.s f3, f18, f17, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rtz:\n"
	"  fnmadd.s f31, f27, f9, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rup:\n"
	"  fnmadd.s f17, f9, f29, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_dyn:\n"
	"  fnmadd.s f30, f26, f21, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rdn:\n"
	"  fnmadd.s f6, f5, f16, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rmm:\n"
	"  fnmadd.s f6, f26, f8, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rne:\n"
	"  fnmadd.s f26, f12, f25, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rtz:\n"
	"  fnmadd.s f2, f5, f4, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rup:\n"
	"  fnmadd.s f12, f21, f10, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_dyn:\n"
	"  fnmadd.s f26, f23, f24, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rdn:\n"
	"  fnmadd.s f17, f21, f26, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rmm:\n"
	"  fnmadd.s f14, f18, f23, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rne:\n"
	"  fnmadd.s f30, f24, f27, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rtz:\n"
	"  fnmadd.s f3, f1, f11, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rup:\n"
	"  fnmadd.s f1, f3, f15, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_dyn:\n"
	"  fnmadd.s f20, f1, f6, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rdn:\n"
	"  fnmadd.s f5, f30, f14, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rmm:\n"
	"  fnmadd.s f3, f2, f23, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rne:\n"
	"  fnmadd.s f5, f24, f17, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rtz:\n"
	"  fnmadd.s f26, f24, f3, f14, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rup:\n"
	"  fnmadd.s f27, f31, f11, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_dyn:\n"
	"  fnmadd.s f9, f21, f8, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rdn:\n"
	"  fnmadd.s f31, f29, f1, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rmm:\n"
	"  fnmadd.s f20, f17, f10, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rne:\n"
	"  fnmadd.s f8, f15, f5, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rtz:\n"
	"  fnmadd.s f10, f30, f25, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rup:\n"
	"  fnmadd.s f9, f18, f21, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_dyn:\n"
	"  fnmadd.s f9, f18, f13, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rdn:\n"
	"  fnmadd.s f28, f2, f13, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rmm:\n"
	"  fnmadd.s f25, f15, f6, f10, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rne:\n"
	"  fnmadd.s f18, f2, f9, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rtz:\n"
	"  fnmadd.s f5, f28, f16, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rup:\n"
	"  fnmadd.s f14, f24, f17, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fnmadd.s f2, f14, f20, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fnmadd.s f30, f13, f15, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fnmadd.s f4, f14, f18, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rne:\n"
	"  fnmadd.s f10, f28, f31, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fnmadd.s f8, f2, f26, f4, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rup:\n"
	"  fnmadd.s f23, f28, f13, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_dyn:\n"
	"  fnmadd.s f6, f14, f26, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rdn:\n"
	"  fnmadd.s f16, f17, f31, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rmm:\n"
	"  fnmadd.s f15, f18, f6, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rne:\n"
	"  fnmadd.s f24, f27, f5, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rtz:\n"
	"  fnmadd.s f6, f31, f5, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rup:\n"
	"  fnmadd.s f30, f21, f20, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fnmadd.s f16, f4, f5, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fnmadd.s f27, f1, f25, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fnmadd.s f15, f26, f12, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rne:\n"
	"  fnmadd.s f2, f14, f8, f1, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fnmadd.s f18, f12, f11, f4, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rup:\n"
	"  fnmadd.s f24, f26, f12, f3, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fnmadd.s f19, f18, f15, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fnmadd.s f29, f18, f8, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fnmadd.s f5, f10, f6, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rne:\n"
	"  fnmadd.s f21, f9, f18, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fnmadd.s f6, f23, f15, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rup:\n"
	"  fnmadd.s f31, f22, f23, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_dyn:\n"
	"  fnmadd.s f12, f28, f17, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rdn:\n"
	"  fnmadd.s f10, f27, f21, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rmm:\n"
	"  fnmadd.s f6, f26, f3, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rne:\n"
	"  fnmadd.s f10, f15, f22, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rtz:\n"
	"  fnmadd.s f28, f25, f15, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rup:\n"
	"  fnmadd.s f8, f13, f3, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_dyn:\n"
	"  fnmadd.s f11, f24, f13, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rdn:\n"
	"  fnmadd.s f16, f31, f5, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rmm:\n"
	"  fnmadd.s f27, f21, f2, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rne:\n"
	"  fnmadd.s f22, f14, f31, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rtz:\n"
	"  fnmadd.s f14, f28, f1, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rup:\n"
	"  fnmadd.s f13, f18, f2, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_dyn:\n"
	"  fnmadd.s f22, f27, f19, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rdn:\n"
	"  fnmadd.s f18, f21, f5, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rmm:\n"
	"  fnmadd.s f14, f25, f13, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rne:\n"
	"  fnmadd.s f18, f1, f6, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rtz:\n"
	"  fnmadd.s f26, f8, f13, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rup:\n"
	"  fnmadd.s f1, f26, f18, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_dyn:\n"
	"  fnmadd.s f1, f19, f11, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rdn:\n"
	"  fnmadd.s f13, f1, f6, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rmm:\n"
	"  fnmadd.s f24, f12, f6, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rne:\n"
	"  fnmadd.s f27, f13, f12, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rtz:\n"
	"  fnmadd.s f8, f6, f22, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rup:\n"
	"  fnmadd.s f24, f19, f17, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_dyn:\n"
	"  fnmadd.s f23, f17, f24, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rdn:\n"
	"  fnmadd.s f23, f19, f8, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rmm:\n"
	"  fnmadd.s f31, f30, f14, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rne:\n"
	"  fnmadd.s f1, f9, f30, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rtz:\n"
	"  fnmadd.s f22, f17, f24, f15, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rup:\n"
	"  fnmadd.s f16, f14, f24, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_dyn:\n"
	"  fnmadd.s f14, f19, f12, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rdn:\n"
	"  fnmadd.s f28, f9, f14, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rmm:\n"
	"  fnmadd.s f1, f20, f10, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rne:\n"
	"  fnmadd.s f12, f27, f17, f16, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rtz:\n"
	"  fnmadd.s f21, f26, f22, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rup:\n"
	"  fnmadd.s f26, f17, f24, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_dyn:\n"
	"  fnmadd.s f13, f9, f8, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rdn:\n"
	"  fnmadd.s f12, f1, f26, f4, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rmm:\n"
	"  fnmadd.s f17, f6, f31, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rne:\n"
	"  fnmadd.s f30, f19, f13, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rtz:\n"
	"  fnmadd.s f23, f15, f27, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rup:\n"
	"  fnmadd.s f8, f6, f26, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_dyn:\n"
	"  fnmadd.s f18, f6, f30, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rdn:\n"
	"  fnmadd.s f22, f14, f19, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rmm:\n"
	"  fnmadd.s f19, f3, f14, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rne:\n"
	"  fnmadd.s f23, f1, f3, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rtz:\n"
	"  fnmadd.s f1, f18, f28, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rup:\n"
	"  fnmadd.s f3, f14, f29, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_dyn:\n"
	"  fnmadd.s f22, f14, f16, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rdn:\n"
	"  fnmadd.s f31, f19, f11, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rmm:\n"
	"  fnmadd.s f2, f31, f21, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rne:\n"
	"  fnmadd.s f23, f10, f2, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rtz:\n"
	"  fnmadd.s f3, f31, f6, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rup:\n"
	"  fnmadd.s f16, f20, f15, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_dyn:\n"
	"  fnmadd.s f5, f24, f27, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rdn:\n"
	"  fnmadd.s f4, f2, f16, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rmm:\n"
	"  fnmadd.s f24, f22, f8, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rne:\n"
	"  fnmadd.s f24, f9, f14, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rtz:\n"
	"  fnmadd.s f23, f17, f22, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rup:\n"
	"  fnmadd.s f5, f29, f18, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fnmadd.s f6, f5, f1, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fnmadd.s f31, f18, f11, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fnmadd.s f13, f22, f29, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rne:\n"
	"  fnmadd.s f23, f18, f5, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fnmadd.s f16, f8, f10, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rup:\n"
	"  fnmadd.s f16, f24, f23, f22, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_dyn:\n"
	"  fnmadd.s f17, f25, f24, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rdn:\n"
	"  fnmadd.s f29, f28, f8, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rmm:\n"
	"  fnmadd.s f26, f20, f30, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rne:\n"
	"  fnmadd.s f4, f23, f9, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rtz:\n"
	"  fnmadd.s f8, f22, f28, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rup:\n"
	"  fnmadd.s f11, f2, f4, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_dyn:\n"
	"  fnmadd.s f6, f29, f13, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rdn:\n"
	"  fnmadd.s f23, f26, f4, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rmm:\n"
	"  fnmadd.s f27, f31, f21, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rne:\n"
	"  fnmadd.s f8, f23, f5, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rtz:\n"
	"  fnmadd.s f13, f21, f6, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rup:\n"
	"  fnmadd.s f31, f9, f10, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_dyn:\n"
	"  fnmadd.s f13, f21, f26, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rdn:\n"
	"  fnmadd.s f27, f21, f1, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rmm:\n"
	"  fnmadd.s f11, f3, f30, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rne:\n"
	"  fnmadd.s f21, f11, f3, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rtz:\n"
	"  fnmadd.s f19, f28, f4, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rup:\n"
	"  fnmadd.s f9, f12, f10, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_dyn:\n"
	"  fnmadd.s f13, f1, f21, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rdn:\n"
	"  fnmadd.s f12, f15, f20, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rmm:\n"
	"  fnmadd.s f24, f23, f17, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rne:\n"
	"  fnmadd.s f17, f12, f3, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rtz:\n"
	"  fnmadd.s f17, f31, f19, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rup:\n"
	"  fnmadd.s f4, f16, f21, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_dyn:\n"
	"  fnmadd.s f22, f14, f3, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rdn:\n"
	"  fnmadd.s f10, f26, f3, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rmm:\n"
	"  fnmadd.s f19, f4, f14, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rne:\n"
	"  fnmadd.s f3, f22, f18, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rtz:\n"
	"  fnmadd.s f26, f30, f15, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rup:\n"
	"  fnmadd.s f2, f1, f24, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_dyn:\n"
	"  fnmadd.s f30, f24, f4, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rdn:\n"
	"  fnmadd.s f29, f26, f3, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rmm:\n"
	"  fnmadd.s f22, f1, f20, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rne:\n"
	"  fnmadd.s f11, f1, f15, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rtz:\n"
	"  fnmadd.s f21, f15, f3, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rup:\n"
	"  fnmadd.s f27, f14, f21, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_dyn:\n"
	"  fnmadd.s f20, f30, f26, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rdn:\n"
	"  fnmadd.s f29, f1, f17, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rmm:\n"
	"  fnmadd.s f5, f29, f20, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rne:\n"
	"  fnmadd.s f5, f27, f8, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rtz:\n"
	"  fnmadd.s f15, f16, f31, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rup:\n"
	"  fnmadd.s f17, f4, f21, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_dyn:\n"
	"  fnmadd.s f30, f24, f12, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rdn:\n"
	"  fnmadd.s f1, f21, f19, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rmm:\n"
	"  fnmadd.s f15, f1, f2, f10, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rne:\n"
	"  fnmadd.s f23, f6, f28, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rtz:\n"
	"  fnmadd.s f8, f5, f30, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rup:\n"
	"  fnmadd.s f4, f25, f22, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_dyn:\n"
	"  fnmadd.s f8, f9, f12, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rdn:\n"
	"  fnmadd.s f31, f17, f20, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rmm:\n"
	"  fnmadd.s f23, f2, f4, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rne:\n"
	"  fnmadd.s f5, f4, f28, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rtz:\n"
	"  fnmadd.s f15, f31, f28, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rup:\n"
	"  fnmadd.s f17, f18, f29, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_dyn:\n"
	"  fnmadd.s f18, f12, f17, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rdn:\n"
	"  fnmadd.s f12, f31, f10, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rmm:\n"
	"  fnmadd.s f9, f6, f16, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rne:\n"
	"  fnmadd.s f6, f14, f28, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rtz:\n"
	"  fnmadd.s f21, f3, f14, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rup:\n"
	"  fnmadd.s f23, f28, f21, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_dyn:\n"
	"  fnmadd.s f24, f25, f27, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rdn:\n"
	"  fnmadd.s f2, f8, f21, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rmm:\n"
	"  fnmadd.s f24, f1, f5, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rne:\n"
	"  fnmadd.s f8, f11, f26, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rtz:\n"
	"  fnmadd.s f29, f16, f15, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rup:\n"
	"  fnmadd.s f8, f21, f16, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_dyn:\n"
	"  fnmadd.s f10, f8, f6, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rdn:\n"
	"  fnmadd.s f6, f15, f1, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rmm:\n"
	"  fnmadd.s f28, f10, f6, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rne:\n"
	"  fnmadd.s f31, f18, f26, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rtz:\n"
	"  fnmadd.s f12, f8, f9, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rup:\n"
	"  fnmadd.s f1, f5, f4, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_dyn:\n"
	"  fnmadd.s f23, f27, f16, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rdn:\n"
	"  fnmadd.s f28, f5, f2, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rmm:\n"
	"  fnmadd.s f4, f27, f15, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rne:\n"
	"  fnmadd.s f25, f5, f30, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rtz:\n"
	"  fnmadd.s f17, f23, f2, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rup:\n"
	"  fnmadd.s f23, f24, f15, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fnmadd.s f3, f21, f8, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fnmadd.s f4, f1, f28, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fnmadd.s f2, f22, f11, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rne:\n"
	"  fnmadd.s f14, f1, f5, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fnmadd.s f4, f1, f18, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rup:\n"
	"  fnmadd.s f27, f2, f31, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_dyn:\n"
	"  fnmadd.s f6, f30, f12, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rdn:\n"
	"  fnmadd.s f11, f20, f21, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rmm:\n"
	"  fnmadd.s f12, f30, f8, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rne:\n"
	"  fnmadd.s f13, f26, f6, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rtz:\n"
	"  fnmadd.s f8, f4, f24, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rup:\n"
	"  fnmadd.s f1, f5, f27, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fnmadd.s f20, f3, f31, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fnmadd.s f5, f8, f15, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fnmadd.s f31, f20, f17, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rne:\n"
	"  fnmadd.s f13, f18, f1, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fnmadd.s f11, f20, f28, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rup:\n"
	"  fnmadd.s f3, f29, f22, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fnmadd.s f8, f26, f17, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fnmadd.s f13, f4, f11, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fnmadd.s f30, f26, f24, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rne:\n"
	"  fnmadd.s f28, f2, f16, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fnmadd.s f4, f23, f3, f15, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rup:\n"
	"  fnmadd.s f29, f19, f10, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_dyn:\n"
	"  fnmadd.s f21, f11, f19, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rdn:\n"
	"  fnmadd.s f27, f2, f10, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rmm:\n"
	"  fnmadd.s f31, f15, f28, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rne:\n"
	"  fnmadd.s f14, f29, f17, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rtz:\n"
	"  fnmadd.s f1, f14, f20, f4, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rup:\n"
	"  fnmadd.s f8, f19, f27, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_dyn:\n"
	"  fnmadd.s f25, f18, f31, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rdn:\n"
	"  fnmadd.s f1, f2, f10, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rmm:\n"
	"  fnmadd.s f18, f16, f25, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rne:\n"
	"  fnmadd.s f10, f1, f26, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rtz:\n"
	"  fnmadd.s f30, f4, f20, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rup:\n"
	"  fnmadd.s f6, f28, f21, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_dyn:\n"
	"  fnmadd.s f23, f25, f2, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rdn:\n"
	"  fnmadd.s f24, f29, f25, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rmm:\n"
	"  fnmadd.s f17, f26, f22, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rne:\n"
	"  fnmadd.s f26, f29, f4, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rtz:\n"
	"  fnmadd.s f28, f9, f16, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rup:\n"
	"  fnmadd.s f26, f18, f20, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_dyn:\n"
	"  fnmadd.s f5, f1, f29, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rdn:\n"
	"  fnmadd.s f17, f15, f23, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rmm:\n"
	"  fnmadd.s f21, f13, f3, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rne:\n"
	"  fnmadd.s f17, f26, f22, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rtz:\n"
	"  fnmadd.s f26, f14, f23, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rup:\n"
	"  fnmadd.s f26, f6, f14, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_dyn:\n"
	"  fnmadd.s f14, f19, f5, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rdn:\n"
	"  fnmadd.s f17, f6, f4, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rmm:\n"
	"  fnmadd.s f16, f23, f26, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rne:\n"
	"  fnmadd.s f21, f24, f2, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rtz:\n"
	"  fnmadd.s f10, f1, f13, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rup:\n"
	"  fnmadd.s f31, f19, f23, f30, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_dyn:\n"
	"  fnmadd.s f12, f21, f8, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rdn:\n"
	"  fnmadd.s f20, f14, f12, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rmm:\n"
	"  fnmadd.s f22, f27, f3, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rne:\n"
	"  fnmadd.s f29, f13, f3, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rtz:\n"
	"  fnmadd.s f19, f5, f14, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rup:\n"
	"  fnmadd.s f9, f12, f15, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_dyn:\n"
	"  fnmadd.s f12, f30, f15, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rdn:\n"
	"  fnmadd.s f19, f28, f27, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rmm:\n"
	"  fnmadd.s f29, f30, f16, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rne:\n"
	"  fnmadd.s f2, f11, f19, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rtz:\n"
	"  fnmadd.s f3, f15, f4, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rup:\n"
	"  fnmadd.s f19, f11, f20, f4, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_dyn:\n"
	"  fnmadd.s f26, f5, f16, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rdn:\n"
	"  fnmadd.s f9, f1, f4, f26, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rmm:\n"
	"  fnmadd.s f8, f29, f20, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rne:\n"
	"  fnmadd.s f20, f16, f19, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rtz:\n"
	"  fnmadd.s f1, f18, f13, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rup:\n"
	"  fnmadd.s f9, f17, f1, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_dyn:\n"
	"  fnmadd.s f2, f6, f22, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rdn:\n"
	"  fnmadd.s f6, f3, f18, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rmm:\n"
	"  fnmadd.s f3, f11, f30, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rne:\n"
	"  fnmadd.s f2, f16, f29, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rtz:\n"
	"  fnmadd.s f9, f29, f17, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rup:\n"
	"  fnmadd.s f23, f2, f9, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_dyn:\n"
	"  fnmadd.s f16, f23, f24, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rdn:\n"
	"  fnmadd.s f2, f1, f3, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rmm:\n"
	"  fnmadd.s f5, f11, f29, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rne:\n"
	"  fnmadd.s f15, f14, f21, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rtz:\n"
	"  fnmadd.s f20, f22, f15, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rup:\n"
	"  fnmadd.s f25, f8, f23, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fnmadd.s f25, f3, f11, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fnmadd.s f8, f28, f13, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fnmadd.s f6, f18, f24, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rne:\n"
	"  fnmadd.s f13, f15, f8, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fnmadd.s f13, f3, f16, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rup:\n"
	"  fnmadd.s f19, f23, f24, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_dyn:\n"
	"  fnmadd.s f3, f8, f22, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rdn:\n"
	"  fnmadd.s f9, f22, f25, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rmm:\n"
	"  fnmadd.s f21, f30, f27, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rne:\n"
	"  fnmadd.s f10, f29, f4, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rtz:\n"
	"  fnmadd.s f20, f2, f14, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rup:\n"
	"  fnmadd.s f21, f2, f31, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_dyn:\n"
	"  fnmadd.s f6, f29, f1, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rdn:\n"
	"  fnmadd.s f17, f14, f1, f4, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rmm:\n"
	"  fnmadd.s f6, f20, f28, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rne:\n"
	"  fnmadd.s f8, f1, f31, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rtz:\n"
	"  fnmadd.s f24, f6, f30, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rup:\n"
	"  fnmadd.s f14, f26, f22, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_dyn:\n"
	"  fnmadd.s f4, f3, f14, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rdn:\n"
	"  fnmadd.s f15, f16, f9, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rmm:\n"
	"  fnmadd.s f5, f27, f23, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rne:\n"
	"  fnmadd.s f28, f3, f27, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rtz:\n"
	"  fnmadd.s f27, f19, f26, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rup:\n"
	"  fnmadd.s f28, f18, f29, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_dyn:\n"
	"  fnmadd.s f10, f30, f18, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rdn:\n"
	"  fnmadd.s f14, f26, f1, f11, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rmm:\n"
	"  fnmadd.s f22, f3, f24, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rne:\n"
	"  fnmadd.s f31, f5, f11, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rtz:\n"
	"  fnmadd.s f12, f22, f27, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rup:\n"
	"  fnmadd.s f25, f27, f11, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_dyn:\n"
	"  fnmadd.s f9, f25, f31, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rdn:\n"
	"  fnmadd.s f22, f25, f29, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rmm:\n"
	"  fnmadd.s f14, f27, f21, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rne:\n"
	"  fnmadd.s f18, f10, f14, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rtz:\n"
	"  fnmadd.s f15, f13, f12, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rup:\n"
	"  fnmadd.s f26, f22, f20, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_dyn:\n"
	"  fnmadd.s f26, f18, f28, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rdn:\n"
	"  fnmadd.s f23, f8, f3, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rmm:\n"
	"  fnmadd.s f13, f22, f11, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rne:\n"
	"  fnmadd.s f2, f11, f18, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rtz:\n"
	"  fnmadd.s f5, f9, f1, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rup:\n"
	"  fnmadd.s f21, f19, f26, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_dyn:\n"
	"  fnmadd.s f14, f21, f25, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rdn:\n"
	"  fnmadd.s f2, f15, f19, f11, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rmm:\n"
	"  fnmadd.s f16, f25, f13, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rne:\n"
	"  fnmadd.s f21, f29, f15, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rtz:\n"
	"  fnmadd.s f30, f1, f14, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rup:\n"
	"  fnmadd.s f2, f6, f30, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_dyn:\n"
	"  fnmadd.s f4, f10, f29, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rdn:\n"
	"  fnmadd.s f26, f3, f22, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rmm:\n"
	"  fnmadd.s f14, f23, f12, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rne:\n"
	"  fnmadd.s f19, f27, f15, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rtz:\n"
	"  fnmadd.s f15, f2, f23, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rup:\n"
	"  fnmadd.s f24, f6, f14, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_dyn:\n"
	"  fnmadd.s f22, f9, f20, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rdn:\n"
	"  fnmadd.s f23, f10, f25, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rmm:\n"
	"  fnmadd.s f9, f30, f21, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rne:\n"
	"  fnmadd.s f22, f27, f5, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rtz:\n"
	"  fnmadd.s f13, f19, f5, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rup:\n"
	"  fnmadd.s f16, f14, f13, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_dyn:\n"
	"  fnmadd.s f16, f19, f5, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rdn:\n"
	"  fnmadd.s f3, f20, f16, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rmm:\n"
	"  fnmadd.s f27, f17, f4, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rne:\n"
	"  fnmadd.s f19, f20, f14, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rtz:\n"
	"  fnmadd.s f9, f11, f2, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rup:\n"
	"  fnmadd.s f26, f2, f31, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_dyn:\n"
	"  fnmadd.s f17, f1, f13, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rdn:\n"
	"  fnmadd.s f26, f27, f23, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rmm:\n"
	"  fnmadd.s f18, f6, f22, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rne:\n"
	"  fnmadd.s f30, f18, f16, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rtz:\n"
	"  fnmadd.s f26, f13, f3, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rup:\n"
	"  fnmadd.s f15, f10, f28, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_dyn:\n"
	"  fnmadd.s f2, f17, f25, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rdn:\n"
	"  fnmadd.s f3, f6, f22, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rmm:\n"
	"  fnmadd.s f16, f5, f23, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rne:\n"
	"  fnmadd.s f29, f27, f20, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rtz:\n"
	"  fnmadd.s f21, f3, f9, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rup:\n"
	"  fnmadd.s f10, f2, f12, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_dyn:\n"
	"  fnmadd.s f22, f2, f8, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rdn:\n"
	"  fnmadd.s f5, f10, f12, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rmm:\n"
	"  fnmadd.s f9, f6, f31, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rne:\n"
	"  fnmadd.s f30, f4, f27, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rtz:\n"
	"  fnmadd.s f5, f6, f27, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmadd_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rup:\n"
	"  fnmadd.s f2, f21, f18, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
