// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/D/D-fcvt.s.d-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64ifd_zicsr_zifencei test FLEN=64
// 554 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[278] = {
	0xcc82976cb7d01313ULL, 0xcadff42a84b23f91ULL, 0xf331a815c90b288fULL, 0xb7fa19453a2b7903ULL,
	0x399c9732aceb222eULL, 0x127d0b81e4c6a4e3ULL, 0x7da2dd80dfb5f2fcULL, 0x33b4e6762cc80453ULL,
	0xf9f30c07d72cc91cULL, 0x9d59f945874fd97eULL, 0xecb30fb6b21c8adaULL, 0x1913fc5a2cc1845dULL,
	0x4ef3efdaae9f92c6ULL, 0x366c4d52730956e2ULL, 0x027688f0dc35aa20ULL, 0xe9eeb0833f5f5a7eULL,
	0x09f5a5670985d6c4ULL, 0xb861aa261f997908ULL, 0x6976a02f4d2d011fULL, 0xbb6d2d2be27633a8ULL,
	0x884c48466ef7a3a6ULL, 0x58aeec989743fa18ULL, 0x340bb1d262fc943cULL, 0xe0375343fb114516ULL,
	0x9fe1856d0b03100aULL, 0x0c7ac9f2bc5b9e7bULL, 0x90134d70c722437dULL, 0x9cde3ee9559b13d7ULL,
	0xf6ef18bb6ef21f26ULL, 0xbe6aa938636a983cULL, 0x94f294c4d9d6cce6ULL, 0xeb2b910a0913e411ULL,
	0x7ff8f2d58e831442ULL, 0x7010fa4e40a3f07eULL, 0x1deb6890096441f9ULL, 0xdaf26702c0dc79feULL,
	0xcfc8625518629241ULL, 0x5c63c1b1c791d540ULL, 0x9e8676bd71a36261ULL, 0xb61b63703ae420dbULL,
	0x328a21790fe32b2dULL, 0x36397a1d2c1da6c0ULL, 0x53e1ca5700ea2268ULL, 0x21d394de0f4d2eb9ULL,
	0xc5a9fb9cd9147ea2ULL, 0x6415e03fd5c32f68ULL, 0xb5b03d2b612ba23cULL, 0xace595eaf7dd8e69ULL,
	0xfc6dd48d10b98dceULL, 0x1081ced558d36903ULL, 0x84d61d134bae3c08ULL, 0x5cf0eb02d5ce7128ULL,
	0x11d6b602692d38adULL, 0xd02e8253c01795d8ULL, 0x43a613b715005bafULL, 0x2ba65296e983bb75ULL,
	0x58cb93c8b2f4ba5eULL, 0x6b40208ecf9c3a5aULL, 0xd822b831e7e71297ULL, 0x5843fb7f20d2182aULL,
	0xd179701401025c53ULL, 0x3992e16fc9bde0b1ULL, 0x1a7500695b3aff1cULL, 0x8215b235730b39d4ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x8000000000000000ULL, 0x8000000000000000ULL,
	0x8000000000000000ULL, 0x8000000000000000ULL, 0x8000000000000000ULL, 0x8000000000000000ULL,
	0x3ff0000000000000ULL, 0x3ff0000000000000ULL, 0x3ff0000000000000ULL, 0x3ff0000000000000ULL,
	0x3ff0000000000000ULL, 0x3ff0000000000000ULL, 0xbff0000000000000ULL, 0xbff0000000000000ULL,
	0xbff0000000000000ULL, 0xbff0000000000000ULL, 0xbff0000000000000ULL, 0xbff0000000000000ULL,
	0x4004000000000000ULL, 0x4004000000000000ULL, 0x4004000000000000ULL, 0x4004000000000000ULL,
	0x4004000000000000ULL, 0x4004000000000000ULL, 0xc004000000000000ULL, 0xc004000000000000ULL,
	0xc004000000000000ULL, 0xc004000000000000ULL, 0xc004000000000000ULL, 0xc004000000000000ULL,
	0x4340000000000000ULL, 0x4340000000000000ULL, 0x4340000000000000ULL, 0x4340000000000000ULL,
	0x4340000000000000ULL, 0x4340000000000000ULL, 0xc340000000000000ULL, 0xc340000000000000ULL,
	0xc340000000000000ULL, 0xc340000000000000ULL, 0xc340000000000000ULL, 0xc340000000000000ULL,
	0x0010000000000000ULL, 0x0010000000000000ULL, 0x0010000000000000ULL, 0x0010000000000000ULL,
	0x0010000000000000ULL, 0x0010000000000000ULL, 0x8010000000000000ULL, 0x8010000000000000ULL,
	0x8010000000000000ULL, 0x8010000000000000ULL, 0x8010000000000000ULL, 0x8010000000000000ULL,
	0x7fefffffffffffffULL, 0x7fefffffffffffffULL, 0x7fefffffffffffffULL, 0x7fefffffffffffffULL,
	0x7fefffffffffffffULL, 0x7fefffffffffffffULL, 0xffefffffffffffffULL, 0xffefffffffffffffULL,
	0xffefffffffffffffULL, 0xffefffffffffffffULL, 0xffefffffffffffffULL, 0xffefffffffffffffULL,
	0x000fffffffffffffULL, 0x000fffffffffffffULL, 0x000fffffffffffffULL, 0x000fffffffffffffULL,
	0x000fffffffffffffULL, 0x000fffffffffffffULL, 0x800fffffffffffffULL, 0x800fffffffffffffULL,
	0x800fffffffffffffULL, 0x800fffffffffffffULL, 0x800fffffffffffffULL, 0x800fffffffffffffULL,
	0x0008000000000000ULL, 0x0008000000000000ULL, 0x0008000000000000ULL, 0x0008000000000000ULL,
	0x0008000000000000ULL, 0x0008000000000000ULL, 0x8008000000000000ULL, 0x8008000000000000ULL,
	0x8008000000000000ULL, 0x8008000000000000ULL, 0x8008000000000000ULL, 0x8008000000000000ULL,
	0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000001ULL, 0x0000000000000001ULL, 0x8000000000000001ULL, 0x8000000000000001ULL,
	0x8000000000000001ULL, 0x8000000000000001ULL, 0x8000000000000001ULL, 0x8000000000000001ULL,
	0x7ff0000000000000ULL, 0x7ff0000000000000ULL, 0x7ff0000000000000ULL, 0x7ff0000000000000ULL,
	0x7ff0000000000000ULL, 0x7ff0000000000000ULL, 0xfff0000000000000ULL, 0xfff0000000000000ULL,
	0xfff0000000000000ULL, 0xfff0000000000000ULL, 0xfff0000000000000ULL, 0xfff0000000000000ULL,
	0x7ff8000000000000ULL, 0x7ff8000000000000ULL, 0x7ff8000000000000ULL, 0x7ff8000000000000ULL,
	0x7ff8000000000000ULL, 0x7ff8000000000000ULL, 0x7fffffffffffffffULL, 0x7fffffffffffffffULL,
	0x7fffffffffffffffULL, 0x7fffffffffffffffULL, 0x7fffffffffffffffULL, 0x7fffffffffffffffULL,
	0xfff8000000000000ULL, 0xfff8000000000000ULL, 0xfff8000000000000ULL, 0xfff8000000000000ULL,
	0xfff8000000000000ULL, 0xfff8000000000000ULL, 0x7ff0000000000001ULL, 0x7ff0000000000001ULL,
	0x7ff0000000000001ULL, 0x7ff0000000000001ULL, 0x7ff0000000000001ULL, 0x7ff0000000000001ULL,
	0x7ff7ffffffffffffULL, 0x7ff7ffffffffffffULL, 0x7ff7ffffffffffffULL, 0x7ff7ffffffffffffULL,
	0x7ff7ffffffffffffULL, 0x7ff7ffffffffffffULL, 0xfff0000000000001ULL, 0xfff0000000000001ULL,
	0xfff0000000000001ULL, 0xfff0000000000001ULL, 0xfff0000000000001ULL, 0xfff0000000000001ULL,
	0x5a392534a57711adULL, 0x5a392534a57711adULL, 0x5a392534a57711adULL, 0x5a392534a57711adULL,
	0x5a392534a57711adULL, 0x5a392534a57711adULL, 0xa6e895993737426cULL, 0xa6e895993737426cULL,
	0xa6e895993737426cULL, 0xa6e895993737426cULL, 0xa6e895993737426cULL, 0xa6e895993737426cULL,
	0x43029c52d8a01542ULL, 0x74836b996b64970dULL, 0xff02991ffb3c7c25ULL, 0xb5c6d8d4f9b245b3ULL,
	0xfd943c2021ba49b5ULL, 0xa9203cf7b8b066b3ULL, 0xb8cba570b44b2c7cULL, 0x8eb82e8726b061a5ULL,
	0xc97ca046fa070bd6ULL, 0x99b2df5fe4081b16ULL, 0xae6e3cb850e324f3ULL, 0x23020d807b71b7d3ULL,
	0x898a17d64466c5d8ULL, 0x99fe3180f8a7fb95ULL, 0x8f80bea392cd108bULL, 0xf141918dd862853aULL,
	0xd7e57748a370bd60ULL, 0x6010eeffa04d10ceULL, 0x735adae8146abd0aULL, 0x11bf0eff36dc1fc9ULL,
	0x01d13486c2ad980aULL, 0xb0b731df76b90524ULL, 0xe26c70f50110472fULL, 0xa1ca01240728954dULL,
	0xead286c6bc278fb8ULL, 0x55c328acb10f5b26ULL, 0xa406c8ee30eae241ULL, 0x705efd80f6b584f1ULL,
	0x46f66e13cd180992ULL, 0x7e15f7eecac51b73ULL, 0x14b400002bd4c395ULL, 0x07ce165ef8654bb4ULL,
	0xe1ae107f2e3daa09ULL, 0xafaf9a66a7f1e82aULL, 0x8d22cd02547f1c5fULL, 0xd939dc687f6f7233ULL,
	0xcd18af3ecba4ca72ULL, 0x6aad1d6ba323067cULL, 0xb131ac1b8ff74d5cULL, 0xfa752ccea74ba188ULL,
	0x1bb79f1d5ae2e1ecULL, 0x791c8bd0e9531fe7ULL, 0xa90278e60ab56762ULL, 0xd58a9c29d2d0ee5bULL,
	0x0123456789abcdefULL, 0xcbcc5307fdfc2688ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[554] = {
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff8034328aULL, 0x0000000000000003ULL,
	0xffffffff0ce4b995ULL, 0x0000000000000001ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff830d5131ULL, 0x0000000000000001ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff9b69695fULL, 0x0000000000000001ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffb35549c3ULL, 0x0000000000000001ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffffed4fdce7ULL, 0x0000000000000001ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffff5d309db9ULL, 0x0000000000000001ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff0c970b7eULL, 0x0000000000000001ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffff80000000ULL, 0x0000000000000000ULL, 0xffffffff80000000ULL, 0x0000000000000000ULL,
	0xffffffff80000000ULL, 0x0000000000000000ULL, 0xffffffff80000000ULL, 0x0000000000000000ULL,
	0xffffffff80000000ULL, 0x0000000000000000ULL, 0xffffffff80000000ULL, 0x0000000000000000ULL,
	0xffffffff3f800000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffff3f800000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffff3f800000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffffbf800000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffffbf800000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffffbf800000ULL, 0x0000000000000000ULL, 0xffffffffbf800000ULL, 0x0000000000000000ULL,
	0xffffffff40200000ULL, 0x0000000000000000ULL, 0xffffffff40200000ULL, 0x0000000000000000ULL,
	0xffffffff40200000ULL, 0x0000000000000000ULL, 0xffffffff40200000ULL, 0x0000000000000000ULL,
	0xffffffff40200000ULL, 0x0000000000000000ULL, 0xffffffff40200000ULL, 0x0000000000000000ULL,
	0xffffffffc0200000ULL, 0x0000000000000000ULL, 0xffffffffc0200000ULL, 0x0000000000000000ULL,
	0xffffffffc0200000ULL, 0x0000000000000000ULL, 0xffffffffc0200000ULL, 0x0000000000000000ULL,
	0xffffffffc0200000ULL, 0x0000000000000000ULL, 0xffffffffc0200000ULL, 0x0000000000000000ULL,
	0xffffffff5a000000ULL, 0x0000000000000000ULL, 0xffffffff5a000000ULL, 0x0000000000000000ULL,
	0xffffffff5a000000ULL, 0x0000000000000000ULL, 0xffffffff5a000000ULL, 0x0000000000000000ULL,
	0xffffffff5a000000ULL, 0x0000000000000000ULL, 0xffffffff5a000000ULL, 0x0000000000000000ULL,
	0xffffffffda000000ULL, 0x0000000000000000ULL, 0xffffffffda000000ULL, 0x0000000000000000ULL,
	0xffffffffda000000ULL, 0x0000000000000000ULL, 0xffffffffda000000ULL, 0x0000000000000000ULL,
	0xffffffffda000000ULL, 0x0000000000000000ULL, 0xffffffffda000000ULL, 0x0000000000000000ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000001ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000001ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff7fffffULL, 0x0000000000000005ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000001ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000001ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000001ULL, 0x0000000000000003ULL,
	0xffffffff80000001ULL, 0x0000000000000003ULL, 0xffffffff80000001ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff00000001ULL, 0x0000000000000003ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000001ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000001ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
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
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000001ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff5814e297ULL, 0x0000000000000001ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff865d2b86ULL, 0x0000000000000001ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff80000000ULL, 0x0000000000000003ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff77b3709eULL, 0x0000000000000001ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff00000000ULL, 0x0000000000000003ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffff80000001ULL, 0x0000000000000003ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff80000000ULL, 0x0000000000000017ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffff00000000ULL, 0x0000000000000003ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff80000000ULL, 0x0000000000000003ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_fs1 (Test source fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b0:\n"
	"  fcvt.s.d f19, f0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1 (Test source fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b1:\n"
	"  fcvt.s.d f18, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1 (Test source fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b2:\n"
	"  fcvt.s.d f15, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1 (Test source fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b3:\n"
	"  fcvt.s.d f11, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1 (Test source fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b4:\n"
	"  fcvt.s.d f25, f4\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1 (Test source fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b5:\n"
	"  fcvt.s.d f29, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1 (Test source fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b6:\n"
	"  fcvt.s.d f7, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs1 (Test source fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b7:\n"
	"  fcvt.s.d f1, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1 (Test source fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b8:\n"
	"  fcvt.s.d f16, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1 (Test source fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b9:\n"
	"  fcvt.s.d f5, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1 (Test source fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b10:\n"
	"  fcvt.s.d f2, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1 (Test source fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b11:\n"
	"  fcvt.s.d f22, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1 (Test source fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b12:\n"
	"  fcvt.s.d f9, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs1 (Test source fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b13:\n"
	"  fcvt.s.d f11, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1 (Test source fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b14:\n"
	"  fcvt.s.d f13, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1 (Test source fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b15:\n"
	"  fcvt.s.d f13, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1 (Test source fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b16:\n"
	"  fcvt.s.d f0, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cp_fs1 (Test source fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b17:\n"
	"  fcvt.s.d f18, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1 (Test source fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b18:\n"
	"  fcvt.s.d f14, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs1 (Test source fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b19:\n"
	"  fcvt.s.d f14, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs1 (Test source fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b20:\n"
	"  fcvt.s.d f2, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1 (Test source fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b21:\n"
	"  fcvt.s.d f20, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1 (Test source fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b22:\n"
	"  fcvt.s.d f21, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1 (Test source fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b23:\n"
	"  fcvt.s.d f9, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs1 (Test source fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b24:\n"
	"  fcvt.s.d f5, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1 (Test source fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b25:\n"
	"  fcvt.s.d f17, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs1 (Test source fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b26:\n"
	"  fcvt.s.d f20, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1 (Test source fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b27:\n"
	"  fcvt.s.d f29, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1 (Test source fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b28:\n"
	"  fcvt.s.d f9, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs1 (Test source fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b29:\n"
	"  fcvt.s.d f28, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1 (Test source fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b30:\n"
	"  fcvt.s.d f21, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1 (Test source fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_b31:\n"
	"  fcvt.s.d f16, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b0:\n"
	"  fcvt.s.d f0, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b1:\n"
	"  fcvt.s.d f1, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b2:\n"
	"  fcvt.s.d f2, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b3:\n"
	"  fcvt.s.d f3, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b4:\n"
	"  fcvt.s.d f4, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b5:\n"
	"  fcvt.s.d f5, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b6:\n"
	"  fcvt.s.d f6, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b7:\n"
	"  fcvt.s.d f7, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b8:\n"
	"  fcvt.s.d f8, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b9:\n"
	"  fcvt.s.d f9, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b10:\n"
	"  fcvt.s.d f10, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b11:\n"
	"  fcvt.s.d f11, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b12:\n"
	"  fcvt.s.d f12, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b13:\n"
	"  fcvt.s.d f13, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b14:\n"
	"  fcvt.s.d f14, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b15:\n"
	"  fcvt.s.d f15, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b16:\n"
	"  fcvt.s.d f16, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b17:\n"
	"  fcvt.s.d f17, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b18:\n"
	"  fcvt.s.d f18, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b19:\n"
	"  fcvt.s.d f19, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b20:\n"
	"  fcvt.s.d f20, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b21:\n"
	"  fcvt.s.d f21, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b22:\n"
	"  fcvt.s.d f22, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b23:\n"
	"  fcvt.s.d f23, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b24:\n"
	"  fcvt.s.d f24, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b25:\n"
	"  fcvt.s.d f25, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b26:\n"
	"  fcvt.s.d f26, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b27:\n"
	"  fcvt.s.d f27, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b28:\n"
	"  fcvt.s.d f28, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b29:\n"
	"  fcvt.s.d f29, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b30:\n"
	"  fcvt.s.d f30, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fd_b31:\n"
	"  fcvt.s.d f31, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0000000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x0_dyn:\n"
	"  fcvt.s.d f7, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0000000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x0_rdn:\n"
	"  fcvt.s.d f10, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0000000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x0_rmm:\n"
	"  fcvt.s.d f25, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0000000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x0_rne:\n"
	"  fcvt.s.d f13, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0000000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x0_rtz:\n"
	"  fcvt.s.d f19, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0000000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x0_rup:\n"
	"  fcvt.s.d f29, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8000000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000000_dyn:\n"
	"  fcvt.s.d f12, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8000000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000000_rdn:\n"
	"  fcvt.s.d f23, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8000000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000000_rmm:\n"
	"  fcvt.s.d f3, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8000000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000000_rne:\n"
	"  fcvt.s.d f6, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8000000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000000_rtz:\n"
	"  fcvt.s.d f27, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8000000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000000_rup:\n"
	"  fcvt.s.d f29, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x3ff0000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x3ff0000000000000_dyn:\n"
	"  fcvt.s.d f2, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x3ff0000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x3ff0000000000000_rdn:\n"
	"  fcvt.s.d f12, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x3ff0000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x3ff0000000000000_rmm:\n"
	"  fcvt.s.d f14, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x3ff0000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x3ff0000000000000_rne:\n"
	"  fcvt.s.d f2, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x3ff0000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x3ff0000000000000_rtz:\n"
	"  fcvt.s.d f21, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x3ff0000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x3ff0000000000000_rup:\n"
	"  fcvt.s.d f8, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xbff0000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xbff0000000000000_dyn:\n"
	"  fcvt.s.d f13, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xbff0000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xbff0000000000000_rdn:\n"
	"  fcvt.s.d f17, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xbff0000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xbff0000000000000_rmm:\n"
	"  fcvt.s.d f12, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xbff0000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xbff0000000000000_rne:\n"
	"  fcvt.s.d f6, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xbff0000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xbff0000000000000_rtz:\n"
	"  fcvt.s.d f24, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xbff0000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xbff0000000000000_rup:\n"
	"  fcvt.s.d f26, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x4004000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x4004000000000000_dyn:\n"
	"  fcvt.s.d f5, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x4004000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x4004000000000000_rdn:\n"
	"  fcvt.s.d f16, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x4004000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x4004000000000000_rmm:\n"
	"  fcvt.s.d f13, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x4004000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x4004000000000000_rne:\n"
	"  fcvt.s.d f1, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x4004000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x4004000000000000_rtz:\n"
	"  fcvt.s.d f1, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x4004000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x4004000000000000_rup:\n"
	"  fcvt.s.d f12, f3, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xc004000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xc004000000000000_dyn:\n"
	"  fcvt.s.d f20, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xc004000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xc004000000000000_rdn:\n"
	"  fcvt.s.d f21, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xc004000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xc004000000000000_rmm:\n"
	"  fcvt.s.d f26, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xc004000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xc004000000000000_rne:\n"
	"  fcvt.s.d f2, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xc004000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xc004000000000000_rtz:\n"
	"  fcvt.s.d f1, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xc004000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xc004000000000000_rup:\n"
	"  fcvt.s.d f26, f30, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x4340000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x4340000000000000_dyn:\n"
	"  fcvt.s.d f3, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x4340000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x4340000000000000_rdn:\n"
	"  fcvt.s.d f16, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x4340000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x4340000000000000_rmm:\n"
	"  fcvt.s.d f28, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x4340000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x4340000000000000_rne:\n"
	"  fcvt.s.d f5, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x4340000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x4340000000000000_rtz:\n"
	"  fcvt.s.d f6, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x4340000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x4340000000000000_rup:\n"
	"  fcvt.s.d f22, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xc340000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xc340000000000000_dyn:\n"
	"  fcvt.s.d f29, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xc340000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xc340000000000000_rdn:\n"
	"  fcvt.s.d f21, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xc340000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xc340000000000000_rmm:\n"
	"  fcvt.s.d f18, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xc340000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xc340000000000000_rne:\n"
	"  fcvt.s.d f25, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xc340000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xc340000000000000_rtz:\n"
	"  fcvt.s.d f21, f7, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xc340000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xc340000000000000_rup:\n"
	"  fcvt.s.d f6, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0010000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x10000000000000_dyn:\n"
	"  fcvt.s.d f11, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0010000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x10000000000000_rdn:\n"
	"  fcvt.s.d f25, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0010000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x10000000000000_rmm:\n"
	"  fcvt.s.d f17, f7, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0010000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x10000000000000_rne:\n"
	"  fcvt.s.d f1, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0010000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x10000000000000_rtz:\n"
	"  fcvt.s.d f2, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0010000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x10000000000000_rup:\n"
	"  fcvt.s.d f23, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8010000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8010000000000000_dyn:\n"
	"  fcvt.s.d f10, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8010000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8010000000000000_rdn:\n"
	"  fcvt.s.d f29, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8010000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8010000000000000_rmm:\n"
	"  fcvt.s.d f13, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8010000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8010000000000000_rne:\n"
	"  fcvt.s.d f23, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8010000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8010000000000000_rtz:\n"
	"  fcvt.s.d f3, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8010000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8010000000000000_rup:\n"
	"  fcvt.s.d f9, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7fefffffffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7fefffffffffffff_dyn:\n"
	"  fcvt.s.d f29, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7fefffffffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7fefffffffffffff_rdn:\n"
	"  fcvt.s.d f6, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7fefffffffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7fefffffffffffff_rmm:\n"
	"  fcvt.s.d f21, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7fefffffffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7fefffffffffffff_rne:\n"
	"  fcvt.s.d f29, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7fefffffffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7fefffffffffffff_rtz:\n"
	"  fcvt.s.d f2, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7fefffffffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7fefffffffffffff_rup:\n"
	"  fcvt.s.d f29, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xffefffffffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xffefffffffffffff_dyn:\n"
	"  fcvt.s.d f25, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xffefffffffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xffefffffffffffff_rdn:\n"
	"  fcvt.s.d f30, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xffefffffffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xffefffffffffffff_rmm:\n"
	"  fcvt.s.d f13, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xffefffffffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xffefffffffffffff_rne:\n"
	"  fcvt.s.d f17, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xffefffffffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xffefffffffffffff_rtz:\n"
	"  fcvt.s.d f10, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xffefffffffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xffefffffffffffff_rup:\n"
	"  fcvt.s.d f6, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x000fffffffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfffffffffffff_dyn:\n"
	"  fcvt.s.d f9, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x000fffffffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfffffffffffff_rdn:\n"
	"  fcvt.s.d f19, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x000fffffffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfffffffffffff_rmm:\n"
	"  fcvt.s.d f7, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x000fffffffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfffffffffffff_rne:\n"
	"  fcvt.s.d f5, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x000fffffffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfffffffffffff_rtz:\n"
	"  fcvt.s.d f3, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x000fffffffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfffffffffffff_rup:\n"
	"  fcvt.s.d f16, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x800fffffffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x800fffffffffffff_dyn:\n"
	"  fcvt.s.d f20, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x800fffffffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x800fffffffffffff_rdn:\n"
	"  fcvt.s.d f31, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x800fffffffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x800fffffffffffff_rmm:\n"
	"  fcvt.s.d f22, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x800fffffffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x800fffffffffffff_rne:\n"
	"  fcvt.s.d f2, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x800fffffffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x800fffffffffffff_rtz:\n"
	"  fcvt.s.d f14, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x800fffffffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x800fffffffffffff_rup:\n"
	"  fcvt.s.d f3, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0008000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000_dyn:\n"
	"  fcvt.s.d f12, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0008000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000_rdn:\n"
	"  fcvt.s.d f6, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0008000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000_rmm:\n"
	"  fcvt.s.d f17, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0008000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000_rne:\n"
	"  fcvt.s.d f20, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0008000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000_rtz:\n"
	"  fcvt.s.d f27, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0008000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000_rup:\n"
	"  fcvt.s.d f10, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8008000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8008000000000000_dyn:\n"
	"  fcvt.s.d f18, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8008000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8008000000000000_rdn:\n"
	"  fcvt.s.d f15, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8008000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8008000000000000_rmm:\n"
	"  fcvt.s.d f6, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8008000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8008000000000000_rne:\n"
	"  fcvt.s.d f22, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8008000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8008000000000000_rtz:\n"
	"  fcvt.s.d f25, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8008000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8008000000000000_rup:\n"
	"  fcvt.s.d f29, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0000000000000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x1_dyn:\n"
	"  fcvt.s.d f2, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0000000000000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x1_rdn:\n"
	"  fcvt.s.d f19, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0000000000000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x1_rmm:\n"
	"  fcvt.s.d f9, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0000000000000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x1_rne:\n"
	"  fcvt.s.d f18, f16, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0000000000000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x1_rtz:\n"
	"  fcvt.s.d f6, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x0000000000000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x1_rup:\n"
	"  fcvt.s.d f2, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8000000000000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000001_dyn:\n"
	"  fcvt.s.d f27, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8000000000000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000001_rdn:\n"
	"  fcvt.s.d f28, f11, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8000000000000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000001_rmm:\n"
	"  fcvt.s.d f20, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8000000000000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000001_rne:\n"
	"  fcvt.s.d f15, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8000000000000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000001_rtz:\n"
	"  fcvt.s.d f18, f5, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x8000000000000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x8000000000000001_rup:\n"
	"  fcvt.s.d f1, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff0000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff0000000000000_dyn:\n"
	"  fcvt.s.d f22, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff0000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff0000000000000_rdn:\n"
	"  fcvt.s.d f22, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff0000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff0000000000000_rmm:\n"
	"  fcvt.s.d f21, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff0000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff0000000000000_rne:\n"
	"  fcvt.s.d f19, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff0000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff0000000000000_rtz:\n"
	"  fcvt.s.d f22, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff0000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff0000000000000_rup:\n"
	"  fcvt.s.d f6, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff0000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff0000000000000_dyn:\n"
	"  fcvt.s.d f8, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff0000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff0000000000000_rdn:\n"
	"  fcvt.s.d f24, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff0000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff0000000000000_rmm:\n"
	"  fcvt.s.d f21, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff0000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff0000000000000_rne:\n"
	"  fcvt.s.d f27, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff0000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff0000000000000_rtz:\n"
	"  fcvt.s.d f25, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff0000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff0000000000000_rup:\n"
	"  fcvt.s.d f27, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff8000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff8000000000000_dyn:\n"
	"  fcvt.s.d f22, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff8000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff8000000000000_rdn:\n"
	"  fcvt.s.d f12, f7, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff8000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff8000000000000_rmm:\n"
	"  fcvt.s.d f1, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff8000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff8000000000000_rne:\n"
	"  fcvt.s.d f31, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff8000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff8000000000000_rtz:\n"
	"  fcvt.s.d f18, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff8000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff8000000000000_rup:\n"
	"  fcvt.s.d f8, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7fffffffffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7fffffffffffffff_dyn:\n"
	"  fcvt.s.d f18, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7fffffffffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7fffffffffffffff_rdn:\n"
	"  fcvt.s.d f21, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7fffffffffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7fffffffffffffff_rmm:\n"
	"  fcvt.s.d f5, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7fffffffffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7fffffffffffffff_rne:\n"
	"  fcvt.s.d f19, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7fffffffffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7fffffffffffffff_rtz:\n"
	"  fcvt.s.d f27, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7fffffffffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7fffffffffffffff_rup:\n"
	"  fcvt.s.d f11, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff8000000000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff8000000000000_dyn:\n"
	"  fcvt.s.d f16, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff8000000000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff8000000000000_rdn:\n"
	"  fcvt.s.d f2, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff8000000000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff8000000000000_rmm:\n"
	"  fcvt.s.d f23, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff8000000000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff8000000000000_rne:\n"
	"  fcvt.s.d f5, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff8000000000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff8000000000000_rtz:\n"
	"  fcvt.s.d f22, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff8000000000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff8000000000000_rup:\n"
	"  fcvt.s.d f14, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff0000000000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff0000000000001_dyn:\n"
	"  fcvt.s.d f22, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff0000000000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff0000000000001_rdn:\n"
	"  fcvt.s.d f22, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff0000000000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff0000000000001_rmm:\n"
	"  fcvt.s.d f23, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff0000000000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff0000000000001_rne:\n"
	"  fcvt.s.d f12, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff0000000000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff0000000000001_rtz:\n"
	"  fcvt.s.d f12, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff0000000000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff0000000000001_rup:\n"
	"  fcvt.s.d f8, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff7ffffffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff7ffffffffffff_dyn:\n"
	"  fcvt.s.d f5, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff7ffffffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff7ffffffffffff_rdn:\n"
	"  fcvt.s.d f19, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff7ffffffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff7ffffffffffff_rmm:\n"
	"  fcvt.s.d f12, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff7ffffffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff7ffffffffffff_rne:\n"
	"  fcvt.s.d f23, f16, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff7ffffffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff7ffffffffffff_rtz:\n"
	"  fcvt.s.d f20, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x7ff7ffffffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x7ff7ffffffffffff_rup:\n"
	"  fcvt.s.d f17, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff0000000000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff0000000000001_dyn:\n"
	"  fcvt.s.d f26, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff0000000000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff0000000000001_rdn:\n"
	"  fcvt.s.d f11, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff0000000000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff0000000000001_rmm:\n"
	"  fcvt.s.d f29, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff0000000000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff0000000000001_rne:\n"
	"  fcvt.s.d f7, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff0000000000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff0000000000001_rtz:\n"
	"  fcvt.s.d f29, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xfff0000000000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xfff0000000000001_rup:\n"
	"  fcvt.s.d f10, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x5a392534a57711ad, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x5a392534a57711ad_dyn:\n"
	"  fcvt.s.d f21, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x5a392534a57711ad, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x5a392534a57711ad_rdn:\n"
	"  fcvt.s.d f13, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x5a392534a57711ad, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x5a392534a57711ad_rmm:\n"
	"  fcvt.s.d f30, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x5a392534a57711ad, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x5a392534a57711ad_rne:\n"
	"  fcvt.s.d f10, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x5a392534a57711ad, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x5a392534a57711ad_rtz:\n"
	"  fcvt.s.d f27, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0x5a392534a57711ad, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0x5a392534a57711ad_rup:\n"
	"  fcvt.s.d f24, f22, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xa6e895993737426c, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xa6e895993737426c_dyn:\n"
	"  fcvt.s.d f8, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xa6e895993737426c, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xa6e895993737426c_rdn:\n"
	"  fcvt.s.d f18, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xa6e895993737426c, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xa6e895993737426c_rmm:\n"
	"  fcvt.s.d f30, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xa6e895993737426c, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xa6e895993737426c_rne:\n"
	"  fcvt.s.d f20, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xa6e895993737426c, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xa6e895993737426c_rtz:\n"
	"  fcvt.s.d f18, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm_D (Test source fs1 value = 0xa6e895993737426c, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_fs1_edges_frm_D_b0xa6e895993737426c_rup:\n"
	"  fcvt.s.d f29, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f0\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b0:\n"
	"  fcvt.s.d f0, f0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b1:\n"
	"  fcvt.s.d f1, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b2:\n"
	"  fcvt.s.d f2, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b3:\n"
	"  fcvt.s.d f3, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b4:\n"
	"  fcvt.s.d f4, f4\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b5:\n"
	"  fcvt.s.d f5, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b6:\n"
	"  fcvt.s.d f6, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b7:\n"
	"  fcvt.s.d f7, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b8:\n"
	"  fcvt.s.d f8, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b9:\n"
	"  fcvt.s.d f9, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b10:\n"
	"  fcvt.s.d f10, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b11:\n"
	"  fcvt.s.d f11, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b12:\n"
	"  fcvt.s.d f12, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b13:\n"
	"  fcvt.s.d f13, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b14:\n"
	"  fcvt.s.d f14, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b15:\n"
	"  fcvt.s.d f15, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b16:\n"
	"  fcvt.s.d f16, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b17:\n"
	"  fcvt.s.d f17, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b18:\n"
	"  fcvt.s.d f18, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b19:\n"
	"  fcvt.s.d f19, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b20:\n"
	"  fcvt.s.d f20, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b21:\n"
	"  fcvt.s.d f21, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b22:\n"
	"  fcvt.s.d f22, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b23:\n"
	"  fcvt.s.d f23, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b24:\n"
	"  fcvt.s.d f24, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b25:\n"
	"  fcvt.s.d f25, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b26:\n"
	"  fcvt.s.d f26, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b27:\n"
	"  fcvt.s.d f27, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b28:\n"
	"  fcvt.s.d f28, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b29:\n"
	"  fcvt.s.d f29, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b30:\n"
	"  fcvt.s.d f30, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cmp_fd_fs1_b31:\n"
	"  fcvt.s.d f31, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"D_fcvt_s_d_cg_cp_frm_2_bdyn:\n"
	"  fcvt.s.d f30, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_frm_2_brdn:\n"
	"  fcvt.s.d f23, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_frm_2_brmm:\n"
	"  fcvt.s.d f10, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_frm_2_brne:\n"
	"  fcvt.s.d f18, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_frm_2_brtz:\n"
	"  fcvt.s.d f29, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_frm_2_brup:\n"
	"  fcvt.s.d f27, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_csr_fflags_voun (fflags = 10111) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b10111\n"
	"D_fcvt_s_d_cg_cp_csr_fflags_voun_b10111:\n"
	"  fcvt.s.d f19, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"D_fcvt_s_d_cg_cp_csr_frm_rne:\n"
	"  fcvt.s.d f6, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"D_fcvt_s_d_cg_cp_csr_frm_rtz:\n"
	"  fcvt.s.d f27, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"D_fcvt_s_d_cg_cp_csr_frm_rdn:\n"
	"  fcvt.s.d f24, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"D_fcvt_s_d_cg_cp_csr_frm_rup:\n"
	"  fcvt.s.d f13, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"D_fcvt_s_d_cg_cp_csr_frm_rmm:\n"
	"  fcvt.s.d f10, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_NaNBox_D_S (Test NaN-Boxed inputs) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"D_fcvt_s_d_cg_cp_NaNBox_D_S_NaNBox:\n"
	"  fcvt.s.d f12, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
