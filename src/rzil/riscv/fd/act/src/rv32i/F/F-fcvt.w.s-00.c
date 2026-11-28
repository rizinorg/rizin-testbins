// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/F/F-fcvt.w.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32if_zicsr_zifencei test FLEN=32
// 488 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 4\n");

__attribute__((used, aligned(16))) unsigned int act_testdata[244] = {
	0x693cd038U, 0xe840d9daU, 0x8d86bdb1U, 0xcb89cec0U, 0xb23bf6f1U, 0xc748974dU,
	0xbf07eb69U, 0x81f08e6dU, 0xb8e09b71U, 0xb3f568e1U, 0x3a39a461U, 0x4dd2a12aU,
	0xdf64bc5fU, 0xc622a1f4U, 0xf223087fU, 0x6c5f4ed9U, 0x5fcb4b5aU, 0x6eba303aU,
	0xe82a6c9eU, 0x469d29d7U, 0x9b20bd81U, 0xa868c51fU, 0x7a1977bcU, 0xf36e8f1aU,
	0xbc5975f5U, 0xe6e8a521U, 0x7e9802f0U, 0xa7cd1cfeU, 0x47074feeU, 0xc5894eccU,
	0x61684c3fU, 0xc531ab74U, 0xa6e074e1U, 0xac5c7f59U, 0x57038ff3U, 0x52c4a2dbU,
	0x04222cc6U, 0xb8fe0ac8U, 0x2f84de9eU, 0x39de3d57U, 0x98990201U, 0x110695afU,
	0xd4c6dc74U, 0x81c06dd1U, 0xc5606edaU, 0x9b5b8b49U, 0x9547f69eU, 0xed62a3bfU,
	0x4b79f073U, 0xb5b90315U, 0x18d31b4aU, 0x2185a27aU, 0xd39bdd3dU, 0x77e8aebeU,
	0x6d02e76aU, 0xac6f4f4eU, 0x84d11f46U, 0xf0d21c3cU, 0x25893757U, 0x2732e5b9U,
	0x5efcec31U, 0xea3a766eU, 0x3b2846ebU, 0x328b6a6eU, 0x00000000U, 0x00000000U,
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
	0x813d9ab0U, 0x813d9ab0U, 0x813d9ab0U, 0x813d9ab0U, 0xac548afdU, 0x6cce67bfU,
	0x73d78d25U, 0x1b98e9ceU, 0x18096340U, 0xcc20bfe9U, 0x0af84166U, 0xdf01ec1bU,
	0xd6dd767eU, 0x011b68beU, 0xccebb26bU, 0x75531fc5U,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[488] = {
	0x0000000000000000ULL, 0x0000000000000010ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000feec6280ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000ffff3769ULL, 0x0000000000000001ULL,
	0x00000000ffffffffULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x000000001a542540ULL, 0x0000000000000000ULL,
	0x0000000080000000ULL, 0x0000000000000010ULL, 0x00000000ffffd758ULL, 0x0000000000000001ULL,
	0x0000000080000000ULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x0000000080000000ULL, 0x0000000000000010ULL, 0x0000000000004e95ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000008750ULL, 0x0000000000000001ULL, 0x00000000ffffeed6ULL, 0x0000000000000001ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x00000000fffff4e5ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000080000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x0000000000f9f073ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000080000000ULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL,
	0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL,
	0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL,
	0x00000000ffffffffULL, 0x0000000000000000ULL, 0x00000000ffffffffULL, 0x0000000000000000ULL,
	0x00000000ffffffffULL, 0x0000000000000000ULL, 0x00000000ffffffffULL, 0x0000000000000000ULL,
	0x00000000ffffffffULL, 0x0000000000000000ULL, 0x00000000ffffffffULL, 0x0000000000000000ULL,
	0x0000000000000003ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x0000000000000001ULL,
	0x0000000000000003ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x0000000000000001ULL,
	0x0000000000000002ULL, 0x0000000000000001ULL, 0x0000000000000003ULL, 0x0000000000000001ULL,
	0x00000000fffffffeULL, 0x0000000000000001ULL, 0x00000000fffffffdULL, 0x0000000000000001ULL,
	0x00000000fffffffdULL, 0x0000000000000001ULL, 0x00000000fffffffeULL, 0x0000000000000001ULL,
	0x00000000fffffffeULL, 0x0000000000000001ULL, 0x00000000fffffffeULL, 0x0000000000000001ULL,
	0x0000000001000000ULL, 0x0000000000000000ULL, 0x0000000001000000ULL, 0x0000000000000000ULL,
	0x0000000001000000ULL, 0x0000000000000000ULL, 0x0000000001000000ULL, 0x0000000000000000ULL,
	0x0000000001000000ULL, 0x0000000000000000ULL, 0x0000000001000000ULL, 0x0000000000000000ULL,
	0x00000000ff000000ULL, 0x0000000000000000ULL, 0x00000000ff000000ULL, 0x0000000000000000ULL,
	0x00000000ff000000ULL, 0x0000000000000000ULL, 0x00000000ff000000ULL, 0x0000000000000000ULL,
	0x00000000ff000000ULL, 0x0000000000000000ULL, 0x00000000ff000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000ffffffffULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x0000000080000000ULL, 0x0000000000000010ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x0000000080000000ULL, 0x0000000000000010ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x0000000080000000ULL, 0x0000000000000010ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000ffffffffULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000ffffffffULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000ffffffffULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x0000000080000000ULL, 0x0000000000000010ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x0000000080000000ULL, 0x0000000000000010ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x0000000080000000ULL, 0x0000000000000010ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000ffffffffULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x00000000ffffffffULL, 0x0000000000000001ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
	0x000000007fffffffULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x00000000fd7d005cULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000011ULL, 0x0000000080000000ULL, 0x0000000000000010ULL,
	0x0000000080000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x00000000f8a26ca8ULL, 0x0000000000000000ULL, 0x000000007fffffffULL, 0x0000000000000010ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_rd (Test destination rd = x0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b0:\n"
	"  fcvt.w.s x0, f21\n"
	"  RVTEST_SIGUPD x2, x5, x4, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b1:\n"
	"  fcvt.w.s x1, f11\n"
	"  RVTEST_SIGUPD x2, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	"  mv x27, x2\n"
	/* Testcase cp_rd (Test destination rd = x2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b2:\n"
	"  fcvt.w.s x2, f2\n"
	"  RVTEST_SIGUPD x27, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	"  mv x29, x3\n"
	/* Testcase cp_rd (Test destination rd = x3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b3:\n"
	"  fcvt.w.s x3, f6\n"
	"  RVTEST_SIGUPD x27, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	"  mv x7, x4\n"
	"  mv x8, x5\n"
	/* Testcase cp_rd (Test destination rd = x4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b4:\n"
	"  fcvt.w.s x4, f6\n"
	"  RVTEST_SIGUPD x27, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b5:\n"
	"  fcvt.w.s x5, f24\n"
	"  RVTEST_SIGUPD x27, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b6:\n"
	"  fcvt.w.s x6, f12\n"
	"  RVTEST_SIGUPD x27, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x8, x7\n"
	"  mv x4, x7\n"
	"  mv x5, x8\n"
	/* Testcase cp_rd (Test destination rd = x7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b7:\n"
	"  fcvt.w.s x7, f25\n"
	"  RVTEST_SIGUPD x27, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b8:\n"
	"  fcvt.w.s x8, f28\n"
	"  RVTEST_SIGUPD x27, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b9:\n"
	"  fcvt.w.s x9, f2\n"
	"  RVTEST_SIGUPD x27, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b10:\n"
	"  fcvt.w.s x10, f21\n"
	"  RVTEST_SIGUPD x27, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b11:\n"
	"  fcvt.w.s x11, f11\n"
	"  RVTEST_SIGUPD x27, x5, x4, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b12:\n"
	"  fcvt.w.s x12, f30\n"
	"  RVTEST_SIGUPD x27, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b13:\n"
	"  fcvt.w.s x13, f24\n"
	"  RVTEST_SIGUPD x27, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b14:\n"
	"  fcvt.w.s x14, f16\n"
	"  RVTEST_SIGUPD x27, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b15:\n"
	"  fcvt.w.s x15, f21\n"
	"  RVTEST_SIGUPD x27, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b16:\n"
	"  fcvt.w.s x16, f28\n"
	"  RVTEST_SIGUPD x27, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b17:\n"
	"  fcvt.w.s x17, f18\n"
	"  RVTEST_SIGUPD x27, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b18:\n"
	"  fcvt.w.s x18, f17\n"
	"  RVTEST_SIGUPD x27, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b19:\n"
	"  fcvt.w.s x19, f25\n"
	"  RVTEST_SIGUPD x27, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b20:\n"
	"  fcvt.w.s x20, f28\n"
	"  RVTEST_SIGUPD x27, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b21:\n"
	"  fcvt.w.s x21, f29\n"
	"  RVTEST_SIGUPD x27, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b22:\n"
	"  fcvt.w.s x22, f17\n"
	"  RVTEST_SIGUPD x27, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b23:\n"
	"  fcvt.w.s x23, f10\n"
	"  RVTEST_SIGUPD x27, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b24:\n"
	"  fcvt.w.s x24, f26\n"
	"  RVTEST_SIGUPD x27, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b25:\n"
	"  fcvt.w.s x25, f26\n"
	"  RVTEST_SIGUPD x27, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b26:\n"
	"  fcvt.w.s x26, f26\n"
	"  RVTEST_SIGUPD x27, x5, x4, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x27, x5, x4\n"
	"  mv x28, x27\n"
	/* Testcase cp_rd (Test destination rd = x27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b27:\n"
	"  fcvt.w.s x27, f26\n"
	"  RVTEST_SIGUPD x28, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x28, x5, x4\n"
	"  mv x26, x28\n"
	/* Testcase cp_rd (Test destination rd = x28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x29, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b28:\n"
	"  fcvt.w.s x28, f7\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  mv x11, x29\n"
	/* Testcase cp_rd (Test destination rd = x29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b29:\n"
	"  fcvt.w.s x29, f22\n"
	"  RVTEST_SIGUPD x26, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b30:\n"
	"  fcvt.w.s x30, f31\n"
	"  RVTEST_SIGUPD x26, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_rd_b31:\n"
	"  fcvt.w.s x31, f18\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b0:\n"
	"  fcvt.w.s x19, f0\n"
	"  RVTEST_SIGUPD x26, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b1:\n"
	"  fcvt.w.s x3, f1\n"
	"  RVTEST_SIGUPD x26, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b2:\n"
	"  fcvt.w.s x18, f2\n"
	"  RVTEST_SIGUPD x26, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b3:\n"
	"  fcvt.w.s x31, f3\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b4:\n"
	"  fcvt.w.s x24, f4\n"
	"  RVTEST_SIGUPD x26, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b5:\n"
	"  fcvt.w.s x0, f5\n"
	"  RVTEST_SIGUPD x26, x5, x4, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b6:\n"
	"  fcvt.w.s x2, f6\n"
	"  RVTEST_SIGUPD x26, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b7:\n"
	"  fcvt.w.s x28, f7\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b8:\n"
	"  fcvt.w.s x16, f8\n"
	"  RVTEST_SIGUPD x26, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b9:\n"
	"  fcvt.w.s x30, f9\n"
	"  RVTEST_SIGUPD x26, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b10:\n"
	"  fcvt.w.s x23, f10\n"
	"  RVTEST_SIGUPD x26, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b11:\n"
	"  fcvt.w.s x27, f11\n"
	"  RVTEST_SIGUPD x26, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b12:\n"
	"  fcvt.w.s x0, f12\n"
	"  RVTEST_SIGUPD x26, x5, x4, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b13:\n"
	"  fcvt.w.s x8, f13\n"
	"  RVTEST_SIGUPD x26, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b14:\n"
	"  fcvt.w.s x15, f14\n"
	"  RVTEST_SIGUPD x26, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b15:\n"
	"  fcvt.w.s x19, f15\n"
	"  RVTEST_SIGUPD x26, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b16:\n"
	"  fcvt.w.s x18, f16\n"
	"  RVTEST_SIGUPD x26, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b17:\n"
	"  fcvt.w.s x15, f17\n"
	"  RVTEST_SIGUPD x26, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b18:\n"
	"  fcvt.w.s x16, f18\n"
	"  RVTEST_SIGUPD x26, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b19:\n"
	"  fcvt.w.s x17, f19\n"
	"  RVTEST_SIGUPD x26, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b20:\n"
	"  fcvt.w.s x24, f20\n"
	"  RVTEST_SIGUPD x26, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b21:\n"
	"  fcvt.w.s x28, f21\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b22:\n"
	"  fcvt.w.s x1, f22\n"
	"  RVTEST_SIGUPD x26, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b23:\n"
	"  fcvt.w.s x28, f23\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b24:\n"
	"  fcvt.w.s x12, f24\n"
	"  RVTEST_SIGUPD x26, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b25:\n"
	"  fcvt.w.s x31, f25\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b26:\n"
	"  fcvt.w.s x21, f26\n"
	"  RVTEST_SIGUPD x26, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b27:\n"
	"  fcvt.w.s x30, f27\n"
	"  RVTEST_SIGUPD x26, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b28:\n"
	"  fcvt.w.s x30, f28\n"
	"  RVTEST_SIGUPD x26, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b29:\n"
	"  fcvt.w.s x22, f29\n"
	"  RVTEST_SIGUPD x26, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b30:\n"
	"  fcvt.w.s x19, f30\n"
	"  RVTEST_SIGUPD x26, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1 (Test source fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_b31:\n"
	"  fcvt.w.s x17, f31\n"
	"  RVTEST_SIGUPD x26, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x0_dyn:\n"
	"  fcvt.w.s x25, f10, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x0_rdn:\n"
	"  fcvt.w.s x22, f3, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x0_rmm:\n"
	"  fcvt.w.s x8, f11, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x0_rne:\n"
	"  fcvt.w.s x28, f31, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x0_rtz:\n"
	"  fcvt.w.s x8, f11, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x0_rup:\n"
	"  fcvt.w.s x19, f3, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80000000_dyn:\n"
	"  fcvt.w.s x1, f12, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80000000_rdn:\n"
	"  fcvt.w.s x14, f19, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80000000_rmm:\n"
	"  fcvt.w.s x29, f28, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80000000_rne:\n"
	"  fcvt.w.s x27, f26, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80000000_rtz:\n"
	"  fcvt.w.s x7, f10, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80000000_rup:\n"
	"  fcvt.w.s x23, f21, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x3f800000_dyn:\n"
	"  fcvt.w.s x21, f7, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x3f800000_rdn:\n"
	"  fcvt.w.s x21, f22, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x3f800000_rmm:\n"
	"  fcvt.w.s x10, f11, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x3f800000_rne:\n"
	"  fcvt.w.s x17, f11, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x3f800000_rtz:\n"
	"  fcvt.w.s x30, f24, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x3f800000_rup:\n"
	"  fcvt.w.s x10, f1, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xbf800000_dyn:\n"
	"  fcvt.w.s x28, f9, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xbf800000_rdn:\n"
	"  fcvt.w.s x16, f5, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xbf800000_rmm:\n"
	"  fcvt.w.s x15, f30, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xbf800000_rne:\n"
	"  fcvt.w.s x30, f6, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xbf800000_rtz:\n"
	"  fcvt.w.s x17, f8, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xbf800000_rup:\n"
	"  fcvt.w.s x1, f13, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x40200000_dyn:\n"
	"  fcvt.w.s x3, f19, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x40200000_rdn:\n"
	"  fcvt.w.s x24, f9, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x40200000_rmm:\n"
	"  fcvt.w.s x14, f27, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x40200000_rne:\n"
	"  fcvt.w.s x1, f20, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x40200000_rtz:\n"
	"  fcvt.w.s x2, f18, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x40200000_rup:\n"
	"  fcvt.w.s x31, f30, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xc0200000_dyn:\n"
	"  fcvt.w.s x24, f2, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xc0200000_rdn:\n"
	"  fcvt.w.s x16, f19, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xc0200000_rmm:\n"
	"  fcvt.w.s x31, f12, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xc0200000_rne:\n"
	"  fcvt.w.s x22, f18, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xc0200000_rtz:\n"
	"  fcvt.w.s x29, f20, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xc0200000_rup:\n"
	"  fcvt.w.s x12, f22, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x4b800000_dyn:\n"
	"  fcvt.w.s x8, f16, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x4b800000_rdn:\n"
	"  fcvt.w.s x21, f22, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x4b800000_rmm:\n"
	"  fcvt.w.s x14, f3, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x4b800000_rne:\n"
	"  fcvt.w.s x10, f23, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x4b800000_rtz:\n"
	"  fcvt.w.s x31, f11, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x4b800000_rup:\n"
	"  fcvt.w.s x15, f25, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xcb800000_dyn:\n"
	"  fcvt.w.s x25, f25, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xcb800000_rdn:\n"
	"  fcvt.w.s x15, f28, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xcb800000_rmm:\n"
	"  fcvt.w.s x23, f21, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xcb800000_rne:\n"
	"  fcvt.w.s x19, f21, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xcb800000_rtz:\n"
	"  fcvt.w.s x21, f13, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xcb800000_rup:\n"
	"  fcvt.w.s x18, f17, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x800000_dyn:\n"
	"  fcvt.w.s x27, f13, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x800000_rdn:\n"
	"  fcvt.w.s x19, f18, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x800000_rmm:\n"
	"  fcvt.w.s x24, f6, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x800000_rne:\n"
	"  fcvt.w.s x28, f30, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x800000_rtz:\n"
	"  fcvt.w.s x22, f15, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x800000_rup:\n"
	"  fcvt.w.s x15, f27, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80800000_dyn:\n"
	"  fcvt.w.s x22, f7, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80800000_rdn:\n"
	"  fcvt.w.s x18, f21, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80800000_rmm:\n"
	"  fcvt.w.s x12, f31, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80800000_rne:\n"
	"  fcvt.w.s x8, f7, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80800000_rtz:\n"
	"  fcvt.w.s x24, f8, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80800000_rup:\n"
	"  fcvt.w.s x8, f21, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f7fffff_dyn:\n"
	"  fcvt.w.s x31, f11, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rdn:\n"
	"  fcvt.w.s x21, f2, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rmm:\n"
	"  fcvt.w.s x1, f10, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rne:\n"
	"  fcvt.w.s x27, f30, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rtz:\n"
	"  fcvt.w.s x22, f15, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rup:\n"
	"  fcvt.w.s x8, f15, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xff7fffff_dyn:\n"
	"  fcvt.w.s x20, f20, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xff7fffff_rdn:\n"
	"  fcvt.w.s x27, f25, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xff7fffff_rmm:\n"
	"  fcvt.w.s x2, f15, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xff7fffff_rne:\n"
	"  fcvt.w.s x18, f23, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xff7fffff_rtz:\n"
	"  fcvt.w.s x30, f7, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xff7fffff_rup:\n"
	"  fcvt.w.s x18, f19, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fffff_dyn:\n"
	"  fcvt.w.s x28, f7, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fffff_rdn:\n"
	"  fcvt.w.s x18, f20, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fffff_rmm:\n"
	"  fcvt.w.s x13, f28, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fffff_rne:\n"
	"  fcvt.w.s x28, f16, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fffff_rtz:\n"
	"  fcvt.w.s x14, f5, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fffff_rup:\n"
	"  fcvt.w.s x18, f16, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x807fffff_dyn:\n"
	"  fcvt.w.s x10, f26, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x807fffff_rdn:\n"
	"  fcvt.w.s x9, f28, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x807fffff_rmm:\n"
	"  fcvt.w.s x12, f14, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x807fffff_rne:\n"
	"  fcvt.w.s x30, f17, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x807fffff_rtz:\n"
	"  fcvt.w.s x1, f30, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x807fffff_rup:\n"
	"  fcvt.w.s x9, f7, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x400000_dyn:\n"
	"  fcvt.w.s x23, f21, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x400000_rdn:\n"
	"  fcvt.w.s x13, f20, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x400000_rmm:\n"
	"  fcvt.w.s x28, f26, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x400000_rne:\n"
	"  fcvt.w.s x2, f29, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x400000_rtz:\n"
	"  fcvt.w.s x18, f3, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x400000_rup:\n"
	"  fcvt.w.s x16, f9, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80400000_dyn:\n"
	"  fcvt.w.s x31, f16, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80400000_rdn:\n"
	"  fcvt.w.s x21, f22, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80400000_rmm:\n"
	"  fcvt.w.s x3, f18, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80400000_rne:\n"
	"  fcvt.w.s x13, f7, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80400000_rtz:\n"
	"  fcvt.w.s x31, f27, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80400000_rup:\n"
	"  fcvt.w.s x29, f16, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x1_dyn:\n"
	"  fcvt.w.s x29, f22, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x1_rdn:\n"
	"  fcvt.w.s x20, f26, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x1_rmm:\n"
	"  fcvt.w.s x20, f11, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x1_rne:\n"
	"  fcvt.w.s x12, f23, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x1_rtz:\n"
	"  fcvt.w.s x17, f7, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x1_rup:\n"
	"  fcvt.w.s x25, f21, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80000001_dyn:\n"
	"  fcvt.w.s x6, f26, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80000001_rdn:\n"
	"  fcvt.w.s x31, f10, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80000001_rmm:\n"
	"  fcvt.w.s x3, f7, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80000001_rne:\n"
	"  fcvt.w.s x27, f13, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80000001_rtz:\n"
	"  fcvt.w.s x28, f14, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x80000001_rup:\n"
	"  fcvt.w.s x9, f18, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f800000_dyn:\n"
	"  fcvt.w.s x8, f6, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f800000_rdn:\n"
	"  fcvt.w.s x2, f17, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f800000_rmm:\n"
	"  fcvt.w.s x22, f27, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f800000_rne:\n"
	"  fcvt.w.s x21, f15, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f800000_rtz:\n"
	"  fcvt.w.s x20, f13, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f800000_rup:\n"
	"  fcvt.w.s x12, f19, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xff800000_dyn:\n"
	"  fcvt.w.s x30, f3, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xff800000_rdn:\n"
	"  fcvt.w.s x20, f24, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xff800000_rmm:\n"
	"  fcvt.w.s x16, f7, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xff800000_rne:\n"
	"  fcvt.w.s x25, f19, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xff800000_rtz:\n"
	"  fcvt.w.s x17, f28, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xff800000_rup:\n"
	"  fcvt.w.s x23, f8, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fc00000_dyn:\n"
	"  fcvt.w.s x14, f25, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fc00000_rdn:\n"
	"  fcvt.w.s x29, f31, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fc00000_rmm:\n"
	"  fcvt.w.s x30, f31, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fc00000_rne:\n"
	"  fcvt.w.s x16, f20, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fc00000_rtz:\n"
	"  fcvt.w.s x31, f1, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fc00000_rup:\n"
	"  fcvt.w.s x20, f21, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fffffff_dyn:\n"
	"  fcvt.w.s x6, f3, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fffffff_rdn:\n"
	"  fcvt.w.s x27, f1, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fffffff_rmm:\n"
	"  fcvt.w.s x23, f21, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fffffff_rne:\n"
	"  fcvt.w.s x2, f11, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fffffff_rtz:\n"
	"  fcvt.w.s x3, f17, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fffffff_rup:\n"
	"  fcvt.w.s x31, f22, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xffffffff_dyn:\n"
	"  fcvt.w.s x16, f6, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xffffffff_rdn:\n"
	"  fcvt.w.s x1, f18, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xffffffff_rmm:\n"
	"  fcvt.w.s x13, f14, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xffffffff_rne:\n"
	"  fcvt.w.s x31, f6, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xffffffff_rtz:\n"
	"  fcvt.w.s x10, f3, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xffffffff_rup:\n"
	"  fcvt.w.s x7, f29, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f800001_dyn:\n"
	"  fcvt.w.s x23, f30, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f800001_rdn:\n"
	"  fcvt.w.s x27, f21, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f800001_rmm:\n"
	"  fcvt.w.s x23, f19, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f800001_rne:\n"
	"  fcvt.w.s x29, f6, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f800001_rtz:\n"
	"  fcvt.w.s x31, f13, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7f800001_rup:\n"
	"  fcvt.w.s x14, f22, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fbfffff_dyn:\n"
	"  fcvt.w.s x13, f15, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rdn:\n"
	"  fcvt.w.s x18, f25, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rmm:\n"
	"  fcvt.w.s x29, f21, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rne:\n"
	"  fcvt.w.s x12, f20, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rtz:\n"
	"  fcvt.w.s x8, f12, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rup:\n"
	"  fcvt.w.s x31, f11, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xffbfffff_dyn:\n"
	"  fcvt.w.s x20, f14, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xffbfffff_rdn:\n"
	"  fcvt.w.s x3, f8, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xffbfffff_rmm:\n"
	"  fcvt.w.s x30, f9, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xffbfffff_rne:\n"
	"  fcvt.w.s x24, f15, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xffbfffff_rtz:\n"
	"  fcvt.w.s x2, f26, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0xffbfffff_rup:\n"
	"  fcvt.w.s x7, f20, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7ef8654f_dyn:\n"
	"  fcvt.w.s x14, f9, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rdn:\n"
	"  fcvt.w.s x20, f27, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rmm:\n"
	"  fcvt.w.s x9, f11, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rne:\n"
	"  fcvt.w.s x28, f24, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rtz:\n"
	"  fcvt.w.s x6, f3, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rup:\n"
	"  fcvt.w.s x7, f8, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x813d9ab0_dyn:\n"
	"  fcvt.w.s x15, f1, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rdn:\n"
	"  fcvt.w.s x21, f20, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rmm:\n"
	"  fcvt.w.s x16, f13, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rne:\n"
	"  fcvt.w.s x12, f10, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rtz:\n"
	"  fcvt.w.s x23, f15, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rup:\n"
	"  fcvt.w.s x18, f8, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_w_s_cg_cp_frm_2_bdyn:\n"
	"  fcvt.w.s x16, f1, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_frm_2_brdn:\n"
	"  fcvt.w.s x3, f25, rdn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_frm_2_brmm:\n"
	"  fcvt.w.s x28, f15, rmm\n"
	"  RVTEST_SIGUPD x26, x5, x4, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_frm_2_brne:\n"
	"  fcvt.w.s x1, f14, rne\n"
	"  RVTEST_SIGUPD x26, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_frm_2_brtz:\n"
	"  fcvt.w.s x2, f6, rtz\n"
	"  RVTEST_SIGUPD x26, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_w_s_cg_cp_frm_2_brup:\n"
	"  fcvt.w.s x29, f26, rup\n"
	"  RVTEST_SIGUPD x26, x5, x4, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_csr_fflags_vn (fflags = 10001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b10001\n"
	"F_fcvt_w_s_cg_cp_csr_fflags_vn_b10001:\n"
	"  fcvt.w.s x30, f21\n"
	"  RVTEST_SIGUPD x26, x5, x4, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_w_s_cg_cp_csr_frm_rne:\n"
	"  fcvt.w.s x18, f12, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_w_s_cg_cp_csr_frm_rtz:\n"
	"  fcvt.w.s x8, f21, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_w_s_cg_cp_csr_frm_rdn:\n"
	"  fcvt.w.s x23, f18, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_w_s_cg_cp_csr_frm_rup:\n"
	"  fcvt.w.s x3, f5, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_w_s_cg_cp_csr_frm_rmm:\n"
	"  fcvt.w.s x15, f2, dyn\n"
	"  RVTEST_SIGUPD x26, x5, x4, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x26, x5, x4\n"
	"  fsrmi 0x0\n"
	"  mv x2, x26\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x26, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x27, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x27, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x28, x5, x4, x6\n"
);
