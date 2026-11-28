// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/F/F-fcvt.wu.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32if_zicsr_zifencei test FLEN=32
// 488 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 4\n");

__attribute__((used, aligned(16))) unsigned int act_testdata[244] = {
	0x7186e4c5U, 0xd673938eU, 0x4b3de010U, 0x991c0f14U, 0x10c1f60bU, 0xa321eb4fU,
	0x61855d5dU, 0x350a78adU, 0x0e3172f2U, 0xefbe2afcU, 0x8ca345f9U, 0x1f82282bU,
	0x179658b4U, 0x8e559aefU, 0x7a7b6d0aU, 0x2b32b069U, 0x100872c9U, 0x436b35fdU,
	0x1573db14U, 0x980f1dccU, 0x3b56d7b3U, 0x3cf3bec7U, 0xb41ff162U, 0xd73316b1U,
	0x61fcb153U, 0xce7ab563U, 0x0d875ebfU, 0xd3d5a586U, 0x991c3a93U, 0xfee66ddbU,
	0x0f0d26f7U, 0xbaf4ff86U, 0x38af4c90U, 0xf74e41a5U, 0xb25ca782U, 0xd232bdd8U,
	0x67945f18U, 0xdbc97f50U, 0x8c498523U, 0x6b83b971U, 0x358d5ee9U, 0xb1bfcf4fU,
	0xab1da9dfU, 0x93eef25bU, 0xc2e4806dU, 0x8bcd6a3dU, 0x24b98b86U, 0x069e555fU,
	0x57e34644U, 0x678b0627U, 0x193341adU, 0x68673072U, 0x08cf28d0U, 0x2bf1087bU,
	0xaadbb0dbU, 0x60ba8511U, 0xf96fd2eaU, 0x4b337050U, 0x8baa02e2U, 0x7cb8b86eU,
	0x97c7a905U, 0x9fd96481U, 0xccf87bdaU, 0x23cc7017U, 0x00000000U, 0x00000000U,
	0x00000000U, 0x00000000U, 0x00000000U, 0x00000000U, 0x80000000U, 0x80000000U,
	0x80000000U, 0x80000000U, 0x80000000U, 0x80000000U, 0x3f800000U, 0x3f800000U,
	0x3f800000U, 0x3f800000U, 0x3f800000U, 0x3f800000U, 0xbf800000U, 0xbf800000U,
	0xbf800000U, 0xbf800000U, 0xbf800000U, 0xbf800000U, 0x40200000U, 0x40200000U,
	0x40200000U, 0x40200000U, 0x40200000U, 0x40200000U, 0xc0200000U, 0xc0200000U,
	0xc0200000U, 0xc0200000U, 0xc0200000U, 0xc0200000U, 0x4b800000U, 0x4b800000U,
	0x4b800000U, 0x4b800000U, 0x4b800000U, 0x4b800000U, 0xcb800000U, 0xcb800000U,
	0xcb800000U, 0xcb800000U, 0xcb800000U, 0xcb800000U, 0x00800000U, 0x00800000U,
	0x00800000U, 0x00800000U, 0x00800000U, 0x00800000U, 0x80800000U, 0x80800000U,
	0x80800000U, 0x80800000U, 0x80800000U, 0x80800000U, 0x7f7fffffU, 0x7f7fffffU,
	0x7f7fffffU, 0x7f7fffffU, 0x7f7fffffU, 0x7f7fffffU, 0xff7fffffU, 0xff7fffffU,
	0xff7fffffU, 0xff7fffffU, 0xff7fffffU, 0xff7fffffU, 0x007fffffU, 0x007fffffU,
	0x007fffffU, 0x007fffffU, 0x007fffffU, 0x007fffffU, 0x807fffffU, 0x807fffffU,
	0x807fffffU, 0x807fffffU, 0x807fffffU, 0x807fffffU, 0x00400000U, 0x00400000U,
	0x00400000U, 0x00400000U, 0x00400000U, 0x00400000U, 0x80400000U, 0x80400000U,
	0x80400000U, 0x80400000U, 0x80400000U, 0x80400000U, 0x00000001U, 0x00000001U,
	0x00000001U, 0x00000001U, 0x00000001U, 0x00000001U, 0x80000001U, 0x80000001U,
	0x80000001U, 0x80000001U, 0x80000001U, 0x80000001U, 0x7f800000U, 0x7f800000U,
	0x7f800000U, 0x7f800000U, 0x7f800000U, 0x7f800000U, 0xff800000U, 0xff800000U,
	0xff800000U, 0xff800000U, 0xff800000U, 0xff800000U, 0x7fc00000U, 0x7fc00000U,
	0x7fc00000U, 0x7fc00000U, 0x7fc00000U, 0x7fc00000U, 0x7fffffffU, 0x7fffffffU,
	0x7fffffffU, 0x7fffffffU, 0x7fffffffU, 0x7fffffffU, 0xffffffffU, 0xffffffffU,
	0xffffffffU, 0xffffffffU, 0xffffffffU, 0xffffffffU, 0x7f800001U, 0x7f800001U,
	0x7f800001U, 0x7f800001U, 0x7f800001U, 0x7f800001U, 0x7fbfffffU, 0x7fbfffffU,
	0x7fbfffffU, 0x7fbfffffU, 0x7fbfffffU, 0x7fbfffffU, 0xffbfffffU, 0xffbfffffU,
	0xffbfffffU, 0xffbfffffU, 0xffbfffffU, 0xffbfffffU, 0x7ef8654fU, 0x7ef8654fU,
	0x7ef8654fU, 0x7ef8654fU, 0x7ef8654fU, 0x7ef8654fU, 0x813d9ab0U, 0x813d9ab0U,
	0x813d9ab0U, 0x813d9ab0U, 0x813d9ab0U, 0x813d9ab0U, 0xeb908c95U, 0x1659a505U,
	0xf1e947c7U, 0xa66c5327U, 0xf3164415U, 0x9666db85U, 0xfeaf2855U, 0x13f17db0U,
	0xbc7f3491U, 0x27512278U, 0xbb3379adU, 0x0dd9e12eU,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[488] = {
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000bde010ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000000000ebULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000b37050ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL,
	0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL,
	0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000002ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x0000000000000001ULL,
	0x0000000000000003ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x0000000000000001ULL,
	0x0000000000000002ULL, 0x0000000000000001ULL, 0x0000000000000003ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000001000000ULL, 0x0000000000000000ULL, 0x0000000001000000ULL, 0x0000000000000000ULL,
	0x0000000001000000ULL, 0x0000000000000000ULL, 0x0000000001000000ULL, 0x0000000000000000ULL,
	0x0000000001000000ULL, 0x0000000000000000ULL, 0x0000000001000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x00000000ffffffffULL, 0x0000000000000010ULL, 0x00000000ffffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000011ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_rd (Test destination rd = x0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b0:\n"
	"  fcvt.wu.s x0, f24\n"
	"  RVTEST_SIGUPD x2, x5, x4, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b1:\n"
	"  fcvt.wu.s x1, f19\n"
	"  RVTEST_SIGUPD x2, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	"  mv x18, x2\n"
	/* Testcase cp_rd (Test destination rd = x2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b2:\n"
	"  fcvt.wu.s x2, f10\n"
	"  RVTEST_SIGUPD x18, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x5, x4\n"
	"  mv x24, x3\n"
	/* Testcase cp_rd (Test destination rd = x3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b3:\n"
	"  fcvt.wu.s x3, f25\n"
	"  RVTEST_SIGUPD x18, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x5, x4\n"
	"  mv x13, x4\n"
	"  mv x14, x5\n"
	/* Testcase cp_rd (Test destination rd = x4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b4:\n"
	"  fcvt.wu.s x4, f20\n"
	"  RVTEST_SIGUPD x18, x14, x13, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b5:\n"
	"  fcvt.wu.s x5, f26\n"
	"  RVTEST_SIGUPD x18, x14, x13, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b6:\n"
	"  fcvt.wu.s x6, f0\n"
	"  RVTEST_SIGUPD x18, x14, x13, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b7:\n"
	"  fcvt.wu.s x7, f29\n"
	"  RVTEST_SIGUPD x18, x14, x13, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b8:\n"
	"  fcvt.wu.s x8, f8\n"
	"  RVTEST_SIGUPD x18, x14, x13, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b9:\n"
	"  fcvt.wu.s x9, f27\n"
	"  RVTEST_SIGUPD x18, x14, x13, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b10:\n"
	"  fcvt.wu.s x10, f29\n"
	"  RVTEST_SIGUPD x18, x14, x13, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b11:\n"
	"  fcvt.wu.s x11, f21\n"
	"  RVTEST_SIGUPD x18, x14, x13, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b12:\n"
	"  fcvt.wu.s x12, f3\n"
	"  RVTEST_SIGUPD x18, x14, x13, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x14, x13\n"
	"  mv x4, x13\n"
	"  mv x5, x14\n"
	/* Testcase cp_rd (Test destination rd = x13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b13:\n"
	"  fcvt.wu.s x13, f21\n"
	"  RVTEST_SIGUPD x18, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b14:\n"
	"  fcvt.wu.s x14, f29\n"
	"  RVTEST_SIGUPD x18, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b15:\n"
	"  fcvt.wu.s x15, f25\n"
	"  RVTEST_SIGUPD x18, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b16:\n"
	"  fcvt.wu.s x16, f23\n"
	"  RVTEST_SIGUPD x18, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b17:\n"
	"  fcvt.wu.s x17, f15\n"
	"  RVTEST_SIGUPD x18, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x18, x5, x4\n"
	"  mv x11, x18\n"
	/* Testcase cp_rd (Test destination rd = x18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b18:\n"
	"  fcvt.wu.s x18, f0\n"
	"  RVTEST_SIGUPD x11, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b19:\n"
	"  fcvt.wu.s x19, f26\n"
	"  RVTEST_SIGUPD x11, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b20:\n"
	"  fcvt.wu.s x20, f12\n"
	"  RVTEST_SIGUPD x11, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b21:\n"
	"  fcvt.wu.s x21, f29\n"
	"  RVTEST_SIGUPD x11, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b22:\n"
	"  fcvt.wu.s x22, f24\n"
	"  RVTEST_SIGUPD x11, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x24, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b23:\n"
	"  fcvt.wu.s x23, f27\n"
	"  RVTEST_SIGUPD x11, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  mv x29, x24\n"
	/* Testcase cp_rd (Test destination rd = x24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b24:\n"
	"  fcvt.wu.s x24, f0\n"
	"  RVTEST_SIGUPD x11, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b25:\n"
	"  fcvt.wu.s x25, f23\n"
	"  RVTEST_SIGUPD x11, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b26:\n"
	"  fcvt.wu.s x26, f20\n"
	"  RVTEST_SIGUPD x11, x5, x4, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b27:\n"
	"  fcvt.wu.s x27, f6\n"
	"  RVTEST_SIGUPD x11, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b28:\n"
	"  fcvt.wu.s x28, f14\n"
	"  RVTEST_SIGUPD x11, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  mv x26, x29\n"
	/* Testcase cp_rd (Test destination rd = x29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b29:\n"
	"  fcvt.wu.s x29, f25\n"
	"  RVTEST_SIGUPD x11, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b30:\n"
	"  fcvt.wu.s x30, f2\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_rd_b31:\n"
	"  fcvt.wu.s x31, f31\n"
	"  RVTEST_SIGUPD x11, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b0:\n"
	"  fcvt.wu.s x1, f0\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b1:\n"
	"  fcvt.wu.s x16, f1\n"
	"  RVTEST_SIGUPD x11, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b2:\n"
	"  fcvt.wu.s x25, f2\n"
	"  RVTEST_SIGUPD x11, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b3:\n"
	"  fcvt.wu.s x17, f3\n"
	"  RVTEST_SIGUPD x11, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b4:\n"
	"  fcvt.wu.s x7, f4\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b5:\n"
	"  fcvt.wu.s x25, f5\n"
	"  RVTEST_SIGUPD x11, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b6:\n"
	"  fcvt.wu.s x8, f6\n"
	"  RVTEST_SIGUPD x11, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b7:\n"
	"  fcvt.wu.s x3, f7\n"
	"  RVTEST_SIGUPD x11, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b8:\n"
	"  fcvt.wu.s x28, f8\n"
	"  RVTEST_SIGUPD x11, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b9:\n"
	"  fcvt.wu.s x1, f9\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b10:\n"
	"  fcvt.wu.s x15, f10\n"
	"  RVTEST_SIGUPD x11, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b11:\n"
	"  fcvt.wu.s x8, f11\n"
	"  RVTEST_SIGUPD x11, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b12:\n"
	"  fcvt.wu.s x20, f12\n"
	"  RVTEST_SIGUPD x11, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b13:\n"
	"  fcvt.wu.s x16, f13\n"
	"  RVTEST_SIGUPD x11, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b14:\n"
	"  fcvt.wu.s x19, f14\n"
	"  RVTEST_SIGUPD x11, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b15:\n"
	"  fcvt.wu.s x17, f15\n"
	"  RVTEST_SIGUPD x11, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b16:\n"
	"  fcvt.wu.s x16, f16\n"
	"  RVTEST_SIGUPD x11, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b17:\n"
	"  fcvt.wu.s x29, f17\n"
	"  RVTEST_SIGUPD x11, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b18:\n"
	"  fcvt.wu.s x7, f18\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b19:\n"
	"  fcvt.wu.s x9, f19\n"
	"  RVTEST_SIGUPD x11, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b20:\n"
	"  fcvt.wu.s x28, f20\n"
	"  RVTEST_SIGUPD x11, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b21:\n"
	"  fcvt.wu.s x24, f21\n"
	"  RVTEST_SIGUPD x11, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b22:\n"
	"  fcvt.wu.s x20, f22\n"
	"  RVTEST_SIGUPD x11, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b23:\n"
	"  fcvt.wu.s x16, f23\n"
	"  RVTEST_SIGUPD x11, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b24:\n"
	"  fcvt.wu.s x7, f24\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b25:\n"
	"  fcvt.wu.s x27, f25\n"
	"  RVTEST_SIGUPD x11, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b26:\n"
	"  fcvt.wu.s x1, f26\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b27:\n"
	"  fcvt.wu.s x25, f27\n"
	"  RVTEST_SIGUPD x11, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b28:\n"
	"  fcvt.wu.s x27, f28\n"
	"  RVTEST_SIGUPD x11, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b29:\n"
	"  fcvt.wu.s x30, f29\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b30:\n"
	"  fcvt.wu.s x28, f30\n"
	"  RVTEST_SIGUPD x11, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_b31:\n"
	"  fcvt.wu.s x13, f31\n"
	"  RVTEST_SIGUPD x11, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x0_dyn:\n"
	"  fcvt.wu.s x30, f24, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x0_rdn:\n"
	"  fcvt.wu.s x30, f9, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x0_rmm:\n"
	"  fcvt.wu.s x18, f31, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x0_rne:\n"
	"  fcvt.wu.s x16, f29, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x0_rtz:\n"
	"  fcvt.wu.s x27, f17, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x0_rup:\n"
	"  fcvt.wu.s x24, f30, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80000000_dyn:\n"
	"  fcvt.wu.s x15, f23, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80000000_rdn:\n"
	"  fcvt.wu.s x30, f5, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80000000_rmm:\n"
	"  fcvt.wu.s x12, f22, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80000000_rne:\n"
	"  fcvt.wu.s x22, f3, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80000000_rtz:\n"
	"  fcvt.wu.s x13, f18, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80000000_rup:\n"
	"  fcvt.wu.s x1, f13, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x3f800000_dyn:\n"
	"  fcvt.wu.s x8, f21, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x3f800000_rdn:\n"
	"  fcvt.wu.s x10, f14, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x3f800000_rmm:\n"
	"  fcvt.wu.s x7, f5, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x3f800000_rne:\n"
	"  fcvt.wu.s x31, f17, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x3f800000_rtz:\n"
	"  fcvt.wu.s x30, f30, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x3f800000_rup:\n"
	"  fcvt.wu.s x22, f9, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xbf800000_dyn:\n"
	"  fcvt.wu.s x16, f29, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xbf800000_rdn:\n"
	"  fcvt.wu.s x23, f5, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xbf800000_rmm:\n"
	"  fcvt.wu.s x27, f13, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xbf800000_rne:\n"
	"  fcvt.wu.s x29, f5, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xbf800000_rtz:\n"
	"  fcvt.wu.s x7, f13, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xbf800000_rup:\n"
	"  fcvt.wu.s x16, f1, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x40200000_dyn:\n"
	"  fcvt.wu.s x10, f21, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x40200000_rdn:\n"
	"  fcvt.wu.s x9, f14, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x40200000_rmm:\n"
	"  fcvt.wu.s x16, f14, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x40200000_rne:\n"
	"  fcvt.wu.s x17, f20, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x40200000_rtz:\n"
	"  fcvt.wu.s x22, f17, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x40200000_rup:\n"
	"  fcvt.wu.s x9, f28, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xc0200000_dyn:\n"
	"  fcvt.wu.s x15, f16, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xc0200000_rdn:\n"
	"  fcvt.wu.s x25, f30, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xc0200000_rmm:\n"
	"  fcvt.wu.s x30, f12, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xc0200000_rne:\n"
	"  fcvt.wu.s x23, f24, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xc0200000_rtz:\n"
	"  fcvt.wu.s x7, f6, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xc0200000_rup:\n"
	"  fcvt.wu.s x6, f31, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x4b800000_dyn:\n"
	"  fcvt.wu.s x28, f29, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x4b800000_rdn:\n"
	"  fcvt.wu.s x12, f14, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x4b800000_rmm:\n"
	"  fcvt.wu.s x12, f21, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x4b800000_rne:\n"
	"  fcvt.wu.s x8, f7, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x4b800000_rtz:\n"
	"  fcvt.wu.s x20, f5, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x4b800000_rup:\n"
	"  fcvt.wu.s x21, f1, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xcb800000_dyn:\n"
	"  fcvt.wu.s x8, f12, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xcb800000_rdn:\n"
	"  fcvt.wu.s x25, f13, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xcb800000_rmm:\n"
	"  fcvt.wu.s x13, f18, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xcb800000_rne:\n"
	"  fcvt.wu.s x28, f15, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xcb800000_rtz:\n"
	"  fcvt.wu.s x23, f17, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xcb800000_rup:\n"
	"  fcvt.wu.s x22, f1, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x800000_dyn:\n"
	"  fcvt.wu.s x2, f24, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x800000_rdn:\n"
	"  fcvt.wu.s x10, f20, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x800000_rmm:\n"
	"  fcvt.wu.s x28, f15, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x800000_rne:\n"
	"  fcvt.wu.s x2, f8, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x800000_rtz:\n"
	"  fcvt.wu.s x25, f22, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x800000_rup:\n"
	"  fcvt.wu.s x23, f15, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80800000_dyn:\n"
	"  fcvt.wu.s x29, f20, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80800000_rdn:\n"
	"  fcvt.wu.s x30, f29, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80800000_rmm:\n"
	"  fcvt.wu.s x1, f18, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80800000_rne:\n"
	"  fcvt.wu.s x29, f26, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80800000_rtz:\n"
	"  fcvt.wu.s x21, f21, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80800000_rup:\n"
	"  fcvt.wu.s x6, f12, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f7fffff_dyn:\n"
	"  fcvt.wu.s x30, f7, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rdn:\n"
	"  fcvt.wu.s x15, f8, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rmm:\n"
	"  fcvt.wu.s x21, f27, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rne:\n"
	"  fcvt.wu.s x12, f14, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rtz:\n"
	"  fcvt.wu.s x17, f13, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rup:\n"
	"  fcvt.wu.s x21, f15, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xff7fffff_dyn:\n"
	"  fcvt.wu.s x7, f24, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xff7fffff_rdn:\n"
	"  fcvt.wu.s x18, f22, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xff7fffff_rmm:\n"
	"  fcvt.wu.s x31, f12, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xff7fffff_rne:\n"
	"  fcvt.wu.s x7, f11, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xff7fffff_rtz:\n"
	"  fcvt.wu.s x10, f20, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xff7fffff_rup:\n"
	"  fcvt.wu.s x27, f25, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fffff_dyn:\n"
	"  fcvt.wu.s x3, f28, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fffff_rdn:\n"
	"  fcvt.wu.s x22, f21, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fffff_rmm:\n"
	"  fcvt.wu.s x8, f26, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fffff_rne:\n"
	"  fcvt.wu.s x16, f24, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fffff_rtz:\n"
	"  fcvt.wu.s x3, f25, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fffff_rup:\n"
	"  fcvt.wu.s x22, f22, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x807fffff_dyn:\n"
	"  fcvt.wu.s x8, f12, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x807fffff_rdn:\n"
	"  fcvt.wu.s x27, f31, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x807fffff_rmm:\n"
	"  fcvt.wu.s x7, f2, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x807fffff_rne:\n"
	"  fcvt.wu.s x24, f2, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x807fffff_rtz:\n"
	"  fcvt.wu.s x6, f20, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x807fffff_rup:\n"
	"  fcvt.wu.s x16, f7, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x400000_dyn:\n"
	"  fcvt.wu.s x25, f26, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x400000_rdn:\n"
	"  fcvt.wu.s x3, f26, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x400000_rmm:\n"
	"  fcvt.wu.s x10, f22, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x400000_rne:\n"
	"  fcvt.wu.s x10, f27, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x400000_rtz:\n"
	"  fcvt.wu.s x20, f1, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x400000_rup:\n"
	"  fcvt.wu.s x13, f7, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80400000_dyn:\n"
	"  fcvt.wu.s x17, f19, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80400000_rdn:\n"
	"  fcvt.wu.s x31, f28, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80400000_rmm:\n"
	"  fcvt.wu.s x1, f30, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80400000_rne:\n"
	"  fcvt.wu.s x16, f19, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80400000_rtz:\n"
	"  fcvt.wu.s x30, f12, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80400000_rup:\n"
	"  fcvt.wu.s x9, f18, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x1_dyn:\n"
	"  fcvt.wu.s x2, f5, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x1_rdn:\n"
	"  fcvt.wu.s x13, f30, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x1_rmm:\n"
	"  fcvt.wu.s x8, f30, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x1_rne:\n"
	"  fcvt.wu.s x25, f21, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x1_rtz:\n"
	"  fcvt.wu.s x10, f30, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x1_rup:\n"
	"  fcvt.wu.s x14, f30, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80000001_dyn:\n"
	"  fcvt.wu.s x31, f21, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80000001_rdn:\n"
	"  fcvt.wu.s x7, f21, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80000001_rmm:\n"
	"  fcvt.wu.s x12, f16, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80000001_rne:\n"
	"  fcvt.wu.s x17, f21, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80000001_rtz:\n"
	"  fcvt.wu.s x15, f2, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x80000001_rup:\n"
	"  fcvt.wu.s x12, f21, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f800000_dyn:\n"
	"  fcvt.wu.s x2, f20, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f800000_rdn:\n"
	"  fcvt.wu.s x15, f30, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f800000_rmm:\n"
	"  fcvt.wu.s x22, f30, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f800000_rne:\n"
	"  fcvt.wu.s x6, f30, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f800000_rtz:\n"
	"  fcvt.wu.s x25, f19, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f800000_rup:\n"
	"  fcvt.wu.s x1, f22, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xff800000_dyn:\n"
	"  fcvt.wu.s x30, f30, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xff800000_rdn:\n"
	"  fcvt.wu.s x31, f2, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xff800000_rmm:\n"
	"  fcvt.wu.s x7, f16, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xff800000_rne:\n"
	"  fcvt.wu.s x16, f11, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xff800000_rtz:\n"
	"  fcvt.wu.s x1, f23, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xff800000_rup:\n"
	"  fcvt.wu.s x6, f7, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fc00000_dyn:\n"
	"  fcvt.wu.s x3, f9, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fc00000_rdn:\n"
	"  fcvt.wu.s x30, f2, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fc00000_rmm:\n"
	"  fcvt.wu.s x19, f6, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fc00000_rne:\n"
	"  fcvt.wu.s x12, f17, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fc00000_rtz:\n"
	"  fcvt.wu.s x7, f14, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fc00000_rup:\n"
	"  fcvt.wu.s x31, f30, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fffffff_dyn:\n"
	"  fcvt.wu.s x22, f14, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fffffff_rdn:\n"
	"  fcvt.wu.s x15, f13, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fffffff_rmm:\n"
	"  fcvt.wu.s x1, f1, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fffffff_rne:\n"
	"  fcvt.wu.s x25, f14, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fffffff_rtz:\n"
	"  fcvt.wu.s x22, f22, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fffffff_rup:\n"
	"  fcvt.wu.s x24, f8, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xffffffff_dyn:\n"
	"  fcvt.wu.s x6, f20, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xffffffff_rdn:\n"
	"  fcvt.wu.s x14, f20, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xffffffff_rmm:\n"
	"  fcvt.wu.s x7, f24, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xffffffff_rne:\n"
	"  fcvt.wu.s x27, f21, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xffffffff_rtz:\n"
	"  fcvt.wu.s x2, f8, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xffffffff_rup:\n"
	"  fcvt.wu.s x10, f12, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f800001_dyn:\n"
	"  fcvt.wu.s x22, f30, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f800001_rdn:\n"
	"  fcvt.wu.s x27, f20, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f800001_rmm:\n"
	"  fcvt.wu.s x1, f9, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f800001_rne:\n"
	"  fcvt.wu.s x14, f12, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f800001_rtz:\n"
	"  fcvt.wu.s x24, f21, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7f800001_rup:\n"
	"  fcvt.wu.s x15, f18, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fbfffff_dyn:\n"
	"  fcvt.wu.s x31, f7, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rdn:\n"
	"  fcvt.wu.s x17, f9, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rmm:\n"
	"  fcvt.wu.s x8, f2, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rne:\n"
	"  fcvt.wu.s x14, f12, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rtz:\n"
	"  fcvt.wu.s x15, f30, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rup:\n"
	"  fcvt.wu.s x22, f29, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xffbfffff_dyn:\n"
	"  fcvt.wu.s x31, f20, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xffbfffff_rdn:\n"
	"  fcvt.wu.s x12, f30, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xffbfffff_rmm:\n"
	"  fcvt.wu.s x20, f5, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xffbfffff_rne:\n"
	"  fcvt.wu.s x20, f20, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xffbfffff_rtz:\n"
	"  fcvt.wu.s x20, f12, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0xffbfffff_rup:\n"
	"  fcvt.wu.s x2, f9, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7ef8654f_dyn:\n"
	"  fcvt.wu.s x24, f25, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rdn:\n"
	"  fcvt.wu.s x30, f13, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rmm:\n"
	"  fcvt.wu.s x23, f31, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rne:\n"
	"  fcvt.wu.s x17, f16, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rtz:\n"
	"  fcvt.wu.s x18, f12, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rup:\n"
	"  fcvt.wu.s x23, f26, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x813d9ab0_dyn:\n"
	"  fcvt.wu.s x20, f29, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rdn:\n"
	"  fcvt.wu.s x14, f27, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rmm:\n"
	"  fcvt.wu.s x1, f8, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rne:\n"
	"  fcvt.wu.s x21, f16, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rtz:\n"
	"  fcvt.wu.s x13, f8, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rup:\n"
	"  fcvt.wu.s x13, f19, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_wu_s_cg_cp_frm_2_bdyn:\n"
	"  fcvt.wu.s x2, f24, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_frm_2_brdn:\n"
	"  fcvt.wu.s x13, f14, rdn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_frm_2_brmm:\n"
	"  fcvt.wu.s x31, f5, rmm\n"
	"  RVTEST_SIGUPD x11, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_frm_2_brne:\n"
	"  fcvt.wu.s x8, f12, rne\n"
	"  RVTEST_SIGUPD x11, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_frm_2_brtz:\n"
	"  fcvt.wu.s x8, f13, rtz\n"
	"  RVTEST_SIGUPD x11, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_wu_s_cg_cp_frm_2_brup:\n"
	"  fcvt.wu.s x3, f9, rup\n"
	"  RVTEST_SIGUPD x11, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_csr_fflags_vn (fflags = 10001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f18\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b10001\n"
	"F_fcvt_wu_s_cg_cp_csr_fflags_vn_b10001:\n"
	"  fcvt.wu.s x1, f18\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_wu_s_cg_cp_csr_frm_rne:\n"
	"  fcvt.wu.s x6, f18, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_wu_s_cg_cp_csr_frm_rtz:\n"
	"  fcvt.wu.s x30, f10, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_wu_s_cg_cp_csr_frm_rdn:\n"
	"  fcvt.wu.s x13, f7, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_wu_s_cg_cp_csr_frm_rup:\n"
	"  fcvt.wu.s x13, f31, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x26, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_wu_s_cg_cp_csr_frm_rmm:\n"
	"  fcvt.wu.s x1, f10, dyn\n"
	"  RVTEST_SIGUPD x11, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x11, x5, x4\n"
	"  fsrmi 0x0\n"
	"  mv x2, x11\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x11, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x18, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x18, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
