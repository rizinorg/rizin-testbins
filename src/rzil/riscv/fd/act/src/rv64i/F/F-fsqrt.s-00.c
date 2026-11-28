// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/F/F-fsqrt.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64if_zicsr_zifencei test FLEN=32
// 552 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[276] = {
	0xffffffffcd86d23fULL, 0x000000007b2ab76fULL, 0x000000001c5f336eULL, 0xfffffffff5e7b0f2ULL,
	0xffffffffb3b4893bULL, 0xffffffffd6d94fbdULL, 0xffffffffe5b1f23eULL, 0xfffffffffca42badULL,
	0x000000002f007654ULL, 0x000000007a5790efULL, 0xffffffffdf55f127ULL, 0xfffffffffd4c1afbULL,
	0xffffffffb41622c1ULL, 0xffffffffb030f48bULL, 0xffffffffd827ce40ULL, 0x000000002a21d28aULL,
	0x000000000a8f2f9cULL, 0xffffffffd199f28aULL, 0xffffffff8d3c306bULL, 0x0000000061f9b20cULL,
	0xffffffffd94d249eULL, 0xffffffffd29ccd34ULL, 0xffffffffe7347f3aULL, 0xfffffffff1edb8c3ULL,
	0xffffffffee8de28bULL, 0x000000005b3821a4ULL, 0x000000004cb3ff42ULL, 0xffffffff8c854d3aULL,
	0x000000004e224846ULL, 0x0000000076e7171cULL, 0x0000000061355ef3ULL, 0xffffffffdb4d6303ULL,
	0x0000000046ee1b8eULL, 0x00000000564b4f44ULL, 0x000000002b00ff55ULL, 0x000000001f465013ULL,
	0x0000000017522bccULL, 0x000000007807b189ULL, 0xffffffffef146ef9ULL, 0x000000002f9b46e5ULL,
	0xffffffffa0aedd86ULL, 0xfffffffffe6ee747ULL, 0xffffffffc46a43ffULL, 0xffffffffe87340e7ULL,
	0xffffffffd4fadc47ULL, 0xffffffffb75bd0adULL, 0xffffffff81d7f670ULL, 0x0000000070a55782ULL,
	0xffffffff8e728416ULL, 0xffffffffd0d3a45fULL, 0xffffffffbd4d9e1bULL, 0xffffffffe3eeb510ULL,
	0x00000000570c0345ULL, 0xffffffffd0227b3cULL, 0x00000000071986a6ULL, 0xffffffffbc22b0b2ULL,
	0xffffffffb3301adaULL, 0x000000004958b944ULL, 0x0000000022205ff8ULL, 0x0000000069f93cf1ULL,
	0x000000003fadebedULL, 0xffffffffe98d4997ULL, 0xfffffffffa1711baULL, 0xfffffffff1ed3a8bULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000080000000ULL, 0x0000000080000000ULL,
	0x0000000080000000ULL, 0x0000000080000000ULL, 0x0000000080000000ULL, 0x0000000080000000ULL,
	0x000000003f800000ULL, 0x000000003f800000ULL, 0x000000003f800000ULL, 0x000000003f800000ULL,
	0x000000003f800000ULL, 0x000000003f800000ULL, 0x00000000bf800000ULL, 0x00000000bf800000ULL,
	0x00000000bf800000ULL, 0x00000000bf800000ULL, 0x00000000bf800000ULL, 0x00000000bf800000ULL,
	0x0000000040200000ULL, 0x0000000040200000ULL, 0x0000000040200000ULL, 0x0000000040200000ULL,
	0x0000000040200000ULL, 0x0000000040200000ULL, 0x00000000c0200000ULL, 0x00000000c0200000ULL,
	0x00000000c0200000ULL, 0x00000000c0200000ULL, 0x00000000c0200000ULL, 0x00000000c0200000ULL,
	0x000000004b800000ULL, 0x000000004b800000ULL, 0x000000004b800000ULL, 0x000000004b800000ULL,
	0x000000004b800000ULL, 0x000000004b800000ULL, 0x00000000cb800000ULL, 0x00000000cb800000ULL,
	0x00000000cb800000ULL, 0x00000000cb800000ULL, 0x00000000cb800000ULL, 0x00000000cb800000ULL,
	0x0000000000800000ULL, 0x0000000000800000ULL, 0x0000000000800000ULL, 0x0000000000800000ULL,
	0x0000000000800000ULL, 0x0000000000800000ULL, 0x0000000080800000ULL, 0x0000000080800000ULL,
	0x0000000080800000ULL, 0x0000000080800000ULL, 0x0000000080800000ULL, 0x0000000080800000ULL,
	0x000000007f7fffffULL, 0x000000007f7fffffULL, 0x000000007f7fffffULL, 0x000000007f7fffffULL,
	0x000000007f7fffffULL, 0x000000007f7fffffULL, 0x00000000ff7fffffULL, 0x00000000ff7fffffULL,
	0x00000000ff7fffffULL, 0x00000000ff7fffffULL, 0x00000000ff7fffffULL, 0x00000000ff7fffffULL,
	0x00000000007fffffULL, 0x00000000007fffffULL, 0x00000000007fffffULL, 0x00000000007fffffULL,
	0x00000000007fffffULL, 0x00000000007fffffULL, 0x00000000807fffffULL, 0x00000000807fffffULL,
	0x00000000807fffffULL, 0x00000000807fffffULL, 0x00000000807fffffULL, 0x00000000807fffffULL,
	0x0000000000400000ULL, 0x0000000000400000ULL, 0x0000000000400000ULL, 0x0000000000400000ULL,
	0x0000000000400000ULL, 0x0000000000400000ULL, 0x0000000080400000ULL, 0x0000000080400000ULL,
	0x0000000080400000ULL, 0x0000000080400000ULL, 0x0000000080400000ULL, 0x0000000080400000ULL,
	0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000080000001ULL, 0x0000000080000001ULL,
	0x0000000080000001ULL, 0x0000000080000001ULL, 0x0000000080000001ULL, 0x0000000080000001ULL,
	0x000000007f800000ULL, 0x000000007f800000ULL, 0x000000007f800000ULL, 0x000000007f800000ULL,
	0x000000007f800000ULL, 0x000000007f800000ULL, 0x00000000ff800000ULL, 0x00000000ff800000ULL,
	0x00000000ff800000ULL, 0x00000000ff800000ULL, 0x00000000ff800000ULL, 0x00000000ff800000ULL,
	0x000000007fc00000ULL, 0x000000007fc00000ULL, 0x000000007fc00000ULL, 0x000000007fc00000ULL,
	0x000000007fc00000ULL, 0x000000007fc00000ULL, 0x000000007fffffffULL, 0x000000007fffffffULL,
	0x000000007fffffffULL, 0x000000007fffffffULL, 0x000000007fffffffULL, 0x000000007fffffffULL,
	0x00000000ffffffffULL, 0x00000000ffffffffULL, 0x00000000ffffffffULL, 0x00000000ffffffffULL,
	0x00000000ffffffffULL, 0x00000000ffffffffULL, 0x000000007f800001ULL, 0x000000007f800001ULL,
	0x000000007f800001ULL, 0x000000007f800001ULL, 0x000000007f800001ULL, 0x000000007f800001ULL,
	0x000000007fbfffffULL, 0x000000007fbfffffULL, 0x000000007fbfffffULL, 0x000000007fbfffffULL,
	0x000000007fbfffffULL, 0x000000007fbfffffULL, 0x00000000ffbfffffULL, 0x00000000ffbfffffULL,
	0x00000000ffbfffffULL, 0x00000000ffbfffffULL, 0x00000000ffbfffffULL, 0x00000000ffbfffffULL,
	0x000000007ef8654fULL, 0x000000007ef8654fULL, 0x000000007ef8654fULL, 0x000000007ef8654fULL,
	0x000000007ef8654fULL, 0x000000007ef8654fULL, 0x00000000813d9ab0ULL, 0x00000000813d9ab0ULL,
	0x00000000813d9ab0ULL, 0x00000000813d9ab0ULL, 0x00000000813d9ab0ULL, 0x00000000813d9ab0ULL,
	0x0000000057be782cULL, 0xffffffff884e8752ULL, 0x000000005375c68eULL, 0xffffffffa04c66bbULL,
	0xffffffffcc6a2ff7ULL, 0x00000000260cf0f9ULL, 0xffffffff84ccf6d9ULL, 0xfffffffffff80180ULL,
	0x000000001be16a35ULL, 0x000000006fc3430cULL, 0x00000000743c53b0ULL, 0xffffffffb5aa4033ULL,
	0x0000000057bc27c1ULL, 0xffffffff93d7ed70ULL, 0xffffffffb75fd389ULL, 0x00000000718c52c1ULL,
	0x000000006c463f53ULL, 0x00000000017ca97dULL, 0x000000007b3a1896ULL, 0xffffffffd295fa9bULL,
	0xffffffff8e15df60ULL, 0xffffffffe45df2b2ULL, 0xffffffffbd794a37ULL, 0xffffffffc331c99bULL,
	0xffffffffe99aa97eULL, 0x000000000529c3a0ULL, 0x000000006248099fULL, 0xffffffff868d6e8fULL,
	0x000000007bb122f6ULL, 0xffffffff996e3ad7ULL, 0xffffffffebca6292ULL, 0x000000005fbf32e3ULL,
	0xffffffffdd9b8adfULL, 0x0000000020cffebcULL, 0xffffffffa97dcdb8ULL, 0xffffffffdfc107caULL,
	0x0000000035cb84bdULL, 0xffffffffcbad9c00ULL, 0xffffffffe439dd13ULL, 0x000000005fd45cc1ULL,
	0xffffffffb5af70e4ULL, 0xffffffffbef1e4e0ULL, 0xffffffff97b516beULL, 0x000000005f60ab6eULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[552] = {
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff5d510dbdULL, 0x0000000000000001ULL,
	0xffffffff2def09dfULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff3735588cULL, 0x0000000000000001ULL, 0xffffffff5ceaea2cULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff34cb88fdULL, 0x0000000000000001ULL,
	0xffffffff25076156ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff50b2c6c6ULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff4d591cafULL, 0x0000000000000001ULL,
	0xffffffff4617c9c1ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff46cbd2faULL, 0x0000000000000001ULL, 0xffffffff5b2bfcb1ULL, 0x0000000000000001ULL,
	0xffffffff50577a7aULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff432e9430ULL, 0x0000000000000001ULL, 0xffffffff4ae42382ULL, 0x0000000000000001ULL,
	0xffffffff3535b926ULL, 0x0000000000000001ULL, 0xffffffff2f615156ULL, 0x0000000000000001ULL,
	0xffffffff2b67f4daULL, 0x0000000000000001ULL, 0xffffffff5bba614dULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff378cfaf5ULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff58117a49ULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff4b3d52bcULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff23463fbcULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff446b8b6cULL, 0x0000000000000001ULL,
	0xffffffff30ca9f6bULL, 0x0000000000000001ULL, 0xffffffff54b29cd5ULL, 0x0000000000000001ULL,
	0xffffffff3f953456ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffff00000000ULL, 0x0000000000000000ULL, 0xffffffff00000000ULL, 0x0000000000000000ULL,
	0xffffffff80000000ULL, 0x0000000000000000ULL, 0xffffffff80000000ULL, 0x0000000000000000ULL,
	0xffffffff80000000ULL, 0x0000000000000000ULL, 0xffffffff80000000ULL, 0x0000000000000000ULL,
	0xffffffff80000000ULL, 0x0000000000000000ULL, 0xffffffff80000000ULL, 0x0000000000000000ULL,
	0xffffffff3f800000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffff3f800000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffff3f800000ULL, 0x0000000000000000ULL, 0xffffffff3f800000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff3fca62c2ULL, 0x0000000000000001ULL, 0xffffffff3fca62c1ULL, 0x0000000000000001ULL,
	0xffffffff3fca62c2ULL, 0x0000000000000001ULL, 0xffffffff3fca62c2ULL, 0x0000000000000001ULL,
	0xffffffff3fca62c1ULL, 0x0000000000000001ULL, 0xffffffff3fca62c2ULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff45800000ULL, 0x0000000000000000ULL, 0xffffffff45800000ULL, 0x0000000000000000ULL,
	0xffffffff45800000ULL, 0x0000000000000000ULL, 0xffffffff45800000ULL, 0x0000000000000000ULL,
	0xffffffff45800000ULL, 0x0000000000000000ULL, 0xffffffff45800000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff20000000ULL, 0x0000000000000000ULL, 0xffffffff20000000ULL, 0x0000000000000000ULL,
	0xffffffff20000000ULL, 0x0000000000000000ULL, 0xffffffff20000000ULL, 0x0000000000000000ULL,
	0xffffffff20000000ULL, 0x0000000000000000ULL, 0xffffffff20000000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff5f7fffffULL, 0x0000000000000001ULL, 0xffffffff5f7fffffULL, 0x0000000000000001ULL,
	0xffffffff5f7fffffULL, 0x0000000000000001ULL, 0xffffffff5f7fffffULL, 0x0000000000000001ULL,
	0xffffffff5f7fffffULL, 0x0000000000000001ULL, 0xffffffff5f800000ULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff1fffffffULL, 0x0000000000000001ULL, 0xffffffff1ffffffeULL, 0x0000000000000001ULL,
	0xffffffff1fffffffULL, 0x0000000000000001ULL, 0xffffffff1fffffffULL, 0x0000000000000001ULL,
	0xffffffff1ffffffeULL, 0x0000000000000001ULL, 0xffffffff1fffffffULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff1fb504f3ULL, 0x0000000000000001ULL, 0xffffffff1fb504f3ULL, 0x0000000000000001ULL,
	0xffffffff1fb504f3ULL, 0x0000000000000001ULL, 0xffffffff1fb504f3ULL, 0x0000000000000001ULL,
	0xffffffff1fb504f3ULL, 0x0000000000000001ULL, 0xffffffff1fb504f4ULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff1a3504f3ULL, 0x0000000000000001ULL, 0xffffffff1a3504f3ULL, 0x0000000000000001ULL,
	0xffffffff1a3504f3ULL, 0x0000000000000001ULL, 0xffffffff1a3504f3ULL, 0x0000000000000001ULL,
	0xffffffff1a3504f3ULL, 0x0000000000000001ULL, 0xffffffff1a3504f4ULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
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
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff5f324f81ULL, 0x0000000000000001ULL, 0xffffffff5f324f80ULL, 0x0000000000000001ULL,
	0xffffffff5f324f81ULL, 0x0000000000000001ULL, 0xffffffff5f324f81ULL, 0x0000000000000001ULL,
	0xffffffff5f324f80ULL, 0x0000000000000001ULL, 0xffffffff5f324f81ULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff4b9c2428ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff497ad5f1ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff32bdf32eULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff2da9dcadULL, 0x0000000000000001ULL, 0xffffffff579e17e9ULL, 0x0000000000000001ULL,
	0xffffffff59db9254ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff4b9b3097ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff58860523ULL, 0x0000000000000001ULL,
	0xffffffff55e147d2ULL, 0x0000000000000001ULL, 0xffffffff207e5358ULL, 0x0000000000000001ULL,
	0xffffffff5d5a446aULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff22507840ULL, 0x0000000000000001ULL,
	0xffffffff50e24ba1ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff5d9693c1ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff4f9c709eULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff30232aabULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff3aa166b9ULL, 0x0000000000000001ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000011ULL, 0xffffffff4fa4deecULL, 0x0000000000000001ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff4f6fd2e1ULL, 0x0000000000000001ULL,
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
	"F_fsqrt_s_cg_cp_fs1_b0:\n"
	"  fsqrt.s f13, f0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1 (Test source fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b1:\n"
	"  fsqrt.s f15, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1 (Test source fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b2:\n"
	"  fsqrt.s f9, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs1 (Test source fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b3:\n"
	"  fsqrt.s f15, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1 (Test source fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b4:\n"
	"  fsqrt.s f26, f4\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1 (Test source fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b5:\n"
	"  fsqrt.s f27, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1 (Test source fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b6:\n"
	"  fsqrt.s f24, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1 (Test source fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b7:\n"
	"  fsqrt.s f2, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1 (Test source fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b8:\n"
	"  fsqrt.s f24, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1 (Test source fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b9:\n"
	"  fsqrt.s f24, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1 (Test source fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b10:\n"
	"  fsqrt.s f30, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1 (Test source fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b11:\n"
	"  fsqrt.s f10, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1 (Test source fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b12:\n"
	"  fsqrt.s f8, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1 (Test source fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b13:\n"
	"  fsqrt.s f5, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1 (Test source fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b14:\n"
	"  fsqrt.s f15, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1 (Test source fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b15:\n"
	"  fsqrt.s f13, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1 (Test source fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b16:\n"
	"  fsqrt.s f5, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1 (Test source fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b17:\n"
	"  fsqrt.s f5, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1 (Test source fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b18:\n"
	"  fsqrt.s f22, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1 (Test source fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b19:\n"
	"  fsqrt.s f11, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1 (Test source fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b20:\n"
	"  fsqrt.s f5, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1 (Test source fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b21:\n"
	"  fsqrt.s f23, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1 (Test source fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b22:\n"
	"  fsqrt.s f20, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1 (Test source fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b23:\n"
	"  fsqrt.s f4, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cp_fs1 (Test source fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b24:\n"
	"  fsqrt.s f19, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1 (Test source fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b25:\n"
	"  fsqrt.s f21, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1 (Test source fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b26:\n"
	"  fsqrt.s f29, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1 (Test source fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b27:\n"
	"  fsqrt.s f25, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1 (Test source fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b28:\n"
	"  fsqrt.s f8, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1 (Test source fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b29:\n"
	"  fsqrt.s f22, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1 (Test source fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b30:\n"
	"  fsqrt.s f12, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1 (Test source fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_b31:\n"
	"  fsqrt.s f3, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b0:\n"
	"  fsqrt.s f0, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cp_fd (Test destination fd = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b1:\n"
	"  fsqrt.s f1, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fd (Test destination fd = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b2:\n"
	"  fsqrt.s f2, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fd (Test destination fd = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b3:\n"
	"  fsqrt.s f3, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fd (Test destination fd = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b4:\n"
	"  fsqrt.s f4, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cp_fd (Test destination fd = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b5:\n"
	"  fsqrt.s f5, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fd (Test destination fd = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b6:\n"
	"  fsqrt.s f6, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fd (Test destination fd = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b7:\n"
	"  fsqrt.s f7, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fd (Test destination fd = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b8:\n"
	"  fsqrt.s f8, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fd (Test destination fd = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b9:\n"
	"  fsqrt.s f9, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fd (Test destination fd = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b10:\n"
	"  fsqrt.s f10, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fd (Test destination fd = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b11:\n"
	"  fsqrt.s f11, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fd (Test destination fd = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b12:\n"
	"  fsqrt.s f12, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fd (Test destination fd = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b13:\n"
	"  fsqrt.s f13, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fd (Test destination fd = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b14:\n"
	"  fsqrt.s f14, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fd (Test destination fd = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b15:\n"
	"  fsqrt.s f15, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fd (Test destination fd = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b16:\n"
	"  fsqrt.s f16, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fd (Test destination fd = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b17:\n"
	"  fsqrt.s f17, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fd (Test destination fd = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b18:\n"
	"  fsqrt.s f18, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fd (Test destination fd = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b19:\n"
	"  fsqrt.s f19, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fd (Test destination fd = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b20:\n"
	"  fsqrt.s f20, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fd (Test destination fd = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b21:\n"
	"  fsqrt.s f21, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fd (Test destination fd = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b22:\n"
	"  fsqrt.s f22, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fd (Test destination fd = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b23:\n"
	"  fsqrt.s f23, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fd (Test destination fd = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b24:\n"
	"  fsqrt.s f24, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fd (Test destination fd = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b25:\n"
	"  fsqrt.s f25, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fd (Test destination fd = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b26:\n"
	"  fsqrt.s f26, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fd (Test destination fd = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b27:\n"
	"  fsqrt.s f27, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fd (Test destination fd = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b28:\n"
	"  fsqrt.s f28, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fd (Test destination fd = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b29:\n"
	"  fsqrt.s f29, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fd (Test destination fd = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b30:\n"
	"  fsqrt.s f30, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fd (Test destination fd = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fd_b31:\n"
	"  fsqrt.s f31, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x0_dyn:\n"
	"  fsqrt.s f30, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x0_rdn:\n"
	"  fsqrt.s f23, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x0_rmm:\n"
	"  fsqrt.s f15, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x0_rne:\n"
	"  fsqrt.s f30, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x0_rtz:\n"
	"  fsqrt.s f2, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x0_rup:\n"
	"  fsqrt.s f27, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80000000_dyn:\n"
	"  fsqrt.s f11, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80000000_rdn:\n"
	"  fsqrt.s f25, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80000000_rmm:\n"
	"  fsqrt.s f8, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80000000_rne:\n"
	"  fsqrt.s f11, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80000000_rtz:\n"
	"  fsqrt.s f10, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80000000_rup:\n"
	"  fsqrt.s f31, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x3f800000_dyn:\n"
	"  fsqrt.s f19, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x3f800000_rdn:\n"
	"  fsqrt.s f11, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x3f800000_rmm:\n"
	"  fsqrt.s f1, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x3f800000_rne:\n"
	"  fsqrt.s f6, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x3f800000_rtz:\n"
	"  fsqrt.s f26, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x3f800000_rup:\n"
	"  fsqrt.s f14, f30, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xbf800000_dyn:\n"
	"  fsqrt.s f17, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xbf800000_rdn:\n"
	"  fsqrt.s f30, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xbf800000_rmm:\n"
	"  fsqrt.s f27, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xbf800000_rne:\n"
	"  fsqrt.s f26, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xbf800000_rtz:\n"
	"  fsqrt.s f6, f14, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xbf800000_rup:\n"
	"  fsqrt.s f3, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x40200000_dyn:\n"
	"  fsqrt.s f13, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x40200000_rdn:\n"
	"  fsqrt.s f12, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x40200000_rmm:\n"
	"  fsqrt.s f5, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x40200000_rne:\n"
	"  fsqrt.s f27, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x40200000_rtz:\n"
	"  fsqrt.s f11, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x40200000_rup:\n"
	"  fsqrt.s f18, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xc0200000_dyn:\n"
	"  fsqrt.s f27, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xc0200000_rdn:\n"
	"  fsqrt.s f5, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xc0200000_rmm:\n"
	"  fsqrt.s f11, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xc0200000_rne:\n"
	"  fsqrt.s f16, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xc0200000_rtz:\n"
	"  fsqrt.s f31, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xc0200000_rup:\n"
	"  fsqrt.s f23, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x4b800000_dyn:\n"
	"  fsqrt.s f9, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x4b800000_rdn:\n"
	"  fsqrt.s f2, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x4b800000_rmm:\n"
	"  fsqrt.s f13, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x4b800000_rne:\n"
	"  fsqrt.s f30, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x4b800000_rtz:\n"
	"  fsqrt.s f8, f15, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x4b800000_rup:\n"
	"  fsqrt.s f15, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xcb800000_dyn:\n"
	"  fsqrt.s f5, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xcb800000_rdn:\n"
	"  fsqrt.s f24, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xcb800000_rmm:\n"
	"  fsqrt.s f3, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xcb800000_rne:\n"
	"  fsqrt.s f23, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xcb800000_rtz:\n"
	"  fsqrt.s f23, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xcb800000_rup:\n"
	"  fsqrt.s f27, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x800000_dyn:\n"
	"  fsqrt.s f7, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x800000_rdn:\n"
	"  fsqrt.s f31, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x800000_rmm:\n"
	"  fsqrt.s f30, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x800000_rne:\n"
	"  fsqrt.s f3, f29, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x800000_rtz:\n"
	"  fsqrt.s f15, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x800000_rup:\n"
	"  fsqrt.s f13, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80800000_dyn:\n"
	"  fsqrt.s f27, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80800000_rdn:\n"
	"  fsqrt.s f6, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80800000_rmm:\n"
	"  fsqrt.s f6, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80800000_rne:\n"
	"  fsqrt.s f30, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80800000_rtz:\n"
	"  fsqrt.s f6, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80800000_rup:\n"
	"  fsqrt.s f1, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f7fffff_dyn:\n"
	"  fsqrt.s f9, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rdn:\n"
	"  fsqrt.s f28, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rmm:\n"
	"  fsqrt.s f30, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rne:\n"
	"  fsqrt.s f25, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rtz:\n"
	"  fsqrt.s f27, f5, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rup:\n"
	"  fsqrt.s f6, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xff7fffff_dyn:\n"
	"  fsqrt.s f21, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xff7fffff_rdn:\n"
	"  fsqrt.s f19, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xff7fffff_rmm:\n"
	"  fsqrt.s f30, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xff7fffff_rne:\n"
	"  fsqrt.s f2, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xff7fffff_rtz:\n"
	"  fsqrt.s f28, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xff7fffff_rup:\n"
	"  fsqrt.s f12, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fffff_dyn:\n"
	"  fsqrt.s f17, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fffff_rdn:\n"
	"  fsqrt.s f30, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fffff_rmm:\n"
	"  fsqrt.s f5, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fffff_rne:\n"
	"  fsqrt.s f27, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fffff_rtz:\n"
	"  fsqrt.s f7, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fffff_rup:\n"
	"  fsqrt.s f21, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x807fffff_dyn:\n"
	"  fsqrt.s f26, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x807fffff_rdn:\n"
	"  fsqrt.s f26, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x807fffff_rmm:\n"
	"  fsqrt.s f11, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x807fffff_rne:\n"
	"  fsqrt.s f3, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x807fffff_rtz:\n"
	"  fsqrt.s f22, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x807fffff_rup:\n"
	"  fsqrt.s f10, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x400000_dyn:\n"
	"  fsqrt.s f1, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x400000_rdn:\n"
	"  fsqrt.s f7, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x400000_rmm:\n"
	"  fsqrt.s f2, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x400000_rne:\n"
	"  fsqrt.s f6, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x400000_rtz:\n"
	"  fsqrt.s f16, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x400000_rup:\n"
	"  fsqrt.s f31, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80400000_dyn:\n"
	"  fsqrt.s f31, f7, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80400000_rdn:\n"
	"  fsqrt.s f24, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80400000_rmm:\n"
	"  fsqrt.s f3, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80400000_rne:\n"
	"  fsqrt.s f24, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80400000_rtz:\n"
	"  fsqrt.s f12, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80400000_rup:\n"
	"  fsqrt.s f3, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x1_dyn:\n"
	"  fsqrt.s f21, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x1_rdn:\n"
	"  fsqrt.s f16, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x1_rmm:\n"
	"  fsqrt.s f5, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x1_rne:\n"
	"  fsqrt.s f21, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x1_rtz:\n"
	"  fsqrt.s f13, f7, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x1_rup:\n"
	"  fsqrt.s f16, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80000001_dyn:\n"
	"  fsqrt.s f21, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80000001_rdn:\n"
	"  fsqrt.s f18, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80000001_rmm:\n"
	"  fsqrt.s f17, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80000001_rne:\n"
	"  fsqrt.s f7, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80000001_rtz:\n"
	"  fsqrt.s f14, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x80000001_rup:\n"
	"  fsqrt.s f15, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f800000_dyn:\n"
	"  fsqrt.s f1, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f800000_rdn:\n"
	"  fsqrt.s f18, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f800000_rmm:\n"
	"  fsqrt.s f12, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f800000_rne:\n"
	"  fsqrt.s f5, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f800000_rtz:\n"
	"  fsqrt.s f27, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f800000_rup:\n"
	"  fsqrt.s f6, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xff800000_dyn:\n"
	"  fsqrt.s f25, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xff800000_rdn:\n"
	"  fsqrt.s f15, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xff800000_rmm:\n"
	"  fsqrt.s f23, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xff800000_rne:\n"
	"  fsqrt.s f15, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xff800000_rtz:\n"
	"  fsqrt.s f30, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xff800000_rup:\n"
	"  fsqrt.s f7, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fc00000_dyn:\n"
	"  fsqrt.s f3, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fc00000_rdn:\n"
	"  fsqrt.s f27, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fc00000_rmm:\n"
	"  fsqrt.s f30, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fc00000_rne:\n"
	"  fsqrt.s f28, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fc00000_rtz:\n"
	"  fsqrt.s f13, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fc00000_rup:\n"
	"  fsqrt.s f8, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fffffff_dyn:\n"
	"  fsqrt.s f30, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fffffff_rdn:\n"
	"  fsqrt.s f28, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fffffff_rmm:\n"
	"  fsqrt.s f18, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fffffff_rne:\n"
	"  fsqrt.s f29, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fffffff_rtz:\n"
	"  fsqrt.s f9, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fffffff_rup:\n"
	"  fsqrt.s f27, f7, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xffffffff_dyn:\n"
	"  fsqrt.s f30, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xffffffff_rdn:\n"
	"  fsqrt.s f20, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xffffffff_rmm:\n"
	"  fsqrt.s f8, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xffffffff_rne:\n"
	"  fsqrt.s f21, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xffffffff_rtz:\n"
	"  fsqrt.s f20, f5, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xffffffff_rup:\n"
	"  fsqrt.s f29, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f800001_dyn:\n"
	"  fsqrt.s f1, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f800001_rdn:\n"
	"  fsqrt.s f25, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f800001_rmm:\n"
	"  fsqrt.s f28, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f800001_rne:\n"
	"  fsqrt.s f16, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f800001_rtz:\n"
	"  fsqrt.s f19, f7, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7f800001_rup:\n"
	"  fsqrt.s f18, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fbfffff_dyn:\n"
	"  fsqrt.s f28, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rdn:\n"
	"  fsqrt.s f23, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rmm:\n"
	"  fsqrt.s f12, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rne:\n"
	"  fsqrt.s f25, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rtz:\n"
	"  fsqrt.s f28, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rup:\n"
	"  fsqrt.s f17, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xffbfffff_dyn:\n"
	"  fsqrt.s f20, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xffbfffff_rdn:\n"
	"  fsqrt.s f9, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xffbfffff_rmm:\n"
	"  fsqrt.s f9, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xffbfffff_rne:\n"
	"  fsqrt.s f16, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xffbfffff_rtz:\n"
	"  fsqrt.s f30, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0xffbfffff_rup:\n"
	"  fsqrt.s f1, f7, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7ef8654f_dyn:\n"
	"  fsqrt.s f6, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rdn:\n"
	"  fsqrt.s f18, f7, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rmm:\n"
	"  fsqrt.s f5, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rne:\n"
	"  fsqrt.s f16, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rtz:\n"
	"  fsqrt.s f5, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rup:\n"
	"  fsqrt.s f6, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x813d9ab0_dyn:\n"
	"  fsqrt.s f30, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rdn:\n"
	"  fsqrt.s f27, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rmm:\n"
	"  fsqrt.s f14, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rne:\n"
	"  fsqrt.s f18, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rtz:\n"
	"  fsqrt.s f23, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rup:\n"
	"  fsqrt.s f16, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b0:\n"
	"  fsqrt.s f0, f0\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f0\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b1:\n"
	"  fsqrt.s f1, f1\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b2:\n"
	"  fsqrt.s f2, f2\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b3:\n"
	"  fsqrt.s f3, f3\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b4:\n"
	"  fsqrt.s f4, f4\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f4\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b5:\n"
	"  fsqrt.s f5, f5\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b6:\n"
	"  fsqrt.s f6, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b7:\n"
	"  fsqrt.s f7, f7\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b8:\n"
	"  fsqrt.s f8, f8\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b9:\n"
	"  fsqrt.s f9, f9\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b10:\n"
	"  fsqrt.s f10, f10\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b11:\n"
	"  fsqrt.s f11, f11\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b12:\n"
	"  fsqrt.s f12, f12\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b13:\n"
	"  fsqrt.s f13, f13\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b14:\n"
	"  fsqrt.s f14, f14\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b15:\n"
	"  fsqrt.s f15, f15\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b16:\n"
	"  fsqrt.s f16, f16\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b17:\n"
	"  fsqrt.s f17, f17\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b18:\n"
	"  fsqrt.s f18, f18\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b19:\n"
	"  fsqrt.s f19, f19\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b20:\n"
	"  fsqrt.s f20, f20\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b21:\n"
	"  fsqrt.s f21, f21\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b22:\n"
	"  fsqrt.s f22, f22\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b23:\n"
	"  fsqrt.s f23, f23\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b24:\n"
	"  fsqrt.s f24, f24\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b25:\n"
	"  fsqrt.s f25, f25\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b26:\n"
	"  fsqrt.s f26, f26\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b27:\n"
	"  fsqrt.s f27, f27\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b28:\n"
	"  fsqrt.s f28, f28\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b29:\n"
	"  fsqrt.s f29, f29\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b30:\n"
	"  fsqrt.s f30, f30\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cmp_fd_fs1 (Test fd = fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cmp_fd_fs1_b31:\n"
	"  fsqrt.s f31, f31\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fsqrt_s_cg_cp_frm_2_bdyn:\n"
	"  fsqrt.s f23, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_frm_2_brdn:\n"
	"  fsqrt.s f18, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_frm_2_brmm:\n"
	"  fsqrt.s f30, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_frm_2_brne:\n"
	"  fsqrt.s f9, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_frm_2_brtz:\n"
	"  fsqrt.s f14, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fsqrt_s_cg_cp_frm_2_brup:\n"
	"  fsqrt.s f30, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cp_csr_fflags_vn (fflags = 10001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b10001\n"
	"F_fsqrt_s_cg_cp_csr_fflags_vn_b10001:\n"
	"  fsqrt.s f15, f6\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fsqrt_s_cg_cp_csr_frm_rne:\n"
	"  fsqrt.s f12, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fsqrt_s_cg_cp_csr_frm_rtz:\n"
	"  fsqrt.s f26, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fsqrt_s_cg_cp_csr_frm_rdn:\n"
	"  fsqrt.s f12, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fsqrt_s_cg_cp_csr_frm_rup:\n"
	"  fsqrt.s f13, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fsqrt_s_cg_cp_csr_frm_rmm:\n"
	"  fsqrt.s f30, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
