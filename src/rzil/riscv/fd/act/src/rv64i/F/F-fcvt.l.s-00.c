// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv64i/F/F-fcvt.l.s-00.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=64 MARCH=rv64if_zicsr_zifencei test FLEN=32
// 488 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 8\n");

__attribute__((used, aligned(16))) unsigned long long act_testdata[244] = {
	0xffffffffae0fbe12ULL, 0xffffffffcf02392eULL, 0x000000007336a151ULL, 0xffffffff8b0ae687ULL,
	0xfffffffff9e68418ULL, 0x00000000761eb88cULL, 0xffffffff92069b35ULL, 0x000000004cc6e0eaULL,
	0xffffffff8b2ab136ULL, 0x0000000051260815ULL, 0x0000000024845d0eULL, 0xffffffffbdd23ab5ULL,
	0xffffffffb9fdc1a3ULL, 0xffffffffa467890cULL, 0xffffffffe7e37fe0ULL, 0xffffffff9efafa44ULL,
	0x00000000621af1b8ULL, 0xfffffffffc798f72ULL, 0x00000000149d8509ULL, 0x0000000027be2ca3ULL,
	0x000000007cf6e05eULL, 0x000000002d558e6dULL, 0x0000000026f549ccULL, 0xfffffffff043b056ULL,
	0xffffffffa7cf1cc2ULL, 0xfffffffff8223e9bULL, 0x000000005736b2d7ULL, 0x000000007a6ef0a3ULL,
	0xffffffffdeb5f1f0ULL, 0xffffffff85680c5eULL, 0xffffffff833b5ee3ULL, 0x000000005eb12debULL,
	0xffffffffefb31143ULL, 0xffffffffda23992aULL, 0x000000003790529cULL, 0x00000000406f140cULL,
	0xffffffff8f54afceULL, 0xffffffffadc09488ULL, 0x000000006cf0e0b9ULL, 0xffffffffc027f8a7ULL,
	0x00000000180081a6ULL, 0x0000000052c06b45ULL, 0x000000005df97006ULL, 0xffffffffef0a366eULL,
	0xffffffffc567121cULL, 0xffffffffd5c9895aULL, 0x0000000073ec4d4dULL, 0xffffffffab140385ULL,
	0x0000000032e2b545ULL, 0x000000004bd582feULL, 0x000000003b94b8ddULL, 0x000000006d97c0d0ULL,
	0x00000000214c0661ULL, 0x000000003b5c0f35ULL, 0xffffffffbf56a962ULL, 0x000000005daf703dULL,
	0x000000007dfa0fc0ULL, 0xffffffffa5c5ba69ULL, 0xffffffffe2c3a610ULL, 0x000000007cf729efULL,
	0xffffffffa07ce6a5ULL, 0xffffffffa943093eULL, 0x00000000230e3b78ULL, 0x000000002d12ab42ULL,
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
	0x0000000013fb1aa4ULL, 0x00000000075aec2dULL, 0xffffffff9f9c0a2eULL, 0xffffffffad024bf9ULL,
	0xffffffff82a89dd7ULL, 0x000000001e471cd5ULL, 0xffffffff94a9141fULL, 0xffffffff95f1db90ULL,
	0xffffffffe0abd06dULL, 0x0000000050d51adbULL, 0xffffffff9d600db6ULL, 0xfffffffff07709d4ULL,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[488] = {
	0x0000000000000000ULL, 0x0000000000000001ULL, 0xffffffff7dc6d200ULL, 0x0000000000000000ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x8000000000000000ULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000006370750ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000a60815000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x8000000000000000ULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x8000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x8000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x8000000000000000ULL, 0x0000000000000010ULL,
	0x0000b6b2d7000000ULL, 0x0000000000000000ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0xa507080000000000ULL, 0x0000000000000000ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x5896f58000000000ULL, 0x0000000000000000ULL,
	0x8000000000000000ULL, 0x0000000000000010ULL, 0xffd719b580000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000004ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0xfffffffffffffffdULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000006035a28000ULL, 0x0000000000000000ULL,
	0x1f2e00c000000000ULL, 0x0000000000000000ULL, 0x8000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000001ab05fcULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0xffffffffffffffffULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000000ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x8000000000000000ULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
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
	0xffffffffffffffffULL, 0x0000000000000000ULL, 0xffffffffffffffffULL, 0x0000000000000000ULL,
	0xffffffffffffffffULL, 0x0000000000000000ULL, 0xffffffffffffffffULL, 0x0000000000000000ULL,
	0xffffffffffffffffULL, 0x0000000000000000ULL, 0xffffffffffffffffULL, 0x0000000000000000ULL,
	0x0000000000000002ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x0000000000000001ULL,
	0x0000000000000003ULL, 0x0000000000000001ULL, 0x0000000000000002ULL, 0x0000000000000001ULL,
	0x0000000000000002ULL, 0x0000000000000001ULL, 0x0000000000000003ULL, 0x0000000000000001ULL,
	0xfffffffffffffffdULL, 0x0000000000000001ULL, 0xfffffffffffffffdULL, 0x0000000000000001ULL,
	0xfffffffffffffffdULL, 0x0000000000000001ULL, 0xfffffffffffffffeULL, 0x0000000000000001ULL,
	0xfffffffffffffffeULL, 0x0000000000000001ULL, 0xfffffffffffffffeULL, 0x0000000000000001ULL,
	0x0000000001000000ULL, 0x0000000000000000ULL, 0x0000000001000000ULL, 0x0000000000000000ULL,
	0x0000000001000000ULL, 0x0000000000000000ULL, 0x0000000001000000ULL, 0x0000000000000000ULL,
	0x0000000001000000ULL, 0x0000000000000000ULL, 0x0000000001000000ULL, 0x0000000000000000ULL,
	0xffffffffff000000ULL, 0x0000000000000000ULL, 0xffffffffff000000ULL, 0x0000000000000000ULL,
	0xffffffffff000000ULL, 0x0000000000000000ULL, 0xffffffffff000000ULL, 0x0000000000000000ULL,
	0xffffffffff000000ULL, 0x0000000000000000ULL, 0xffffffffff000000ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0xffffffffffffffffULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x8000000000000000ULL, 0x0000000000000010ULL, 0x8000000000000000ULL, 0x0000000000000010ULL,
	0x8000000000000000ULL, 0x0000000000000010ULL, 0x8000000000000000ULL, 0x0000000000000010ULL,
	0x8000000000000000ULL, 0x0000000000000010ULL, 0x8000000000000000ULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0xffffffffffffffffULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0xffffffffffffffffULL, 0x0000000000000001ULL, 0xffffffffffffffffULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0xffffffffffffffffULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x8000000000000000ULL, 0x0000000000000010ULL, 0x8000000000000000ULL, 0x0000000000000010ULL,
	0x8000000000000000ULL, 0x0000000000000010ULL, 0x8000000000000000ULL, 0x0000000000000010ULL,
	0x8000000000000000ULL, 0x0000000000000010ULL, 0x8000000000000000ULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x7fffffffffffffffULL, 0x0000000000000010ULL, 0x7fffffffffffffffULL, 0x0000000000000010ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0xffffffffffffffffULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x0000000000000001ULL, 0x0000000000000001ULL,
	0x0000000000000000ULL, 0x0000000000000011ULL, 0x0000000000000000ULL, 0x0000000000000001ULL,
	0x8000000000000000ULL, 0x0000000000000010ULL, 0x00000006a8d6d800ULL, 0x0000000000000000ULL,
	0x0000000000000000ULL, 0x0000000000000001ULL, 0x8000000000000000ULL, 0x0000000000000010ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cp_rd (Test destination rd = x0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b0:\n"
	"  fcvt.l.s x0, f5\n"
	"  RVTEST_SIGUPD x2, x5, x4, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	/* Testcase cp_rd (Test destination rd = x1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b1:\n"
	"  fcvt.l.s x1, f0\n"
	"  RVTEST_SIGUPD x2, x5, x4, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x2, x5, x4\n"
	"  mv x15, x2\n"
	/* Testcase cp_rd (Test destination rd = x2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b2:\n"
	"  fcvt.l.s x2, f11\n"
	"  RVTEST_SIGUPD x15, x5, x4, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x5, x4\n"
	"  mv x9, x3\n"
	/* Testcase cp_rd (Test destination rd = x3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x9, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b3:\n"
	"  fcvt.l.s x3, f22\n"
	"  RVTEST_SIGUPD x15, x5, x4, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x5, x4\n"
	"  mv x13, x4\n"
	"  mv x14, x5\n"
	/* Testcase cp_rd (Test destination rd = x4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x9, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b4:\n"
	"  fcvt.l.s x4, f29\n"
	"  RVTEST_SIGUPD x15, x14, x13, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x9, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b5:\n"
	"  fcvt.l.s x5, f12\n"
	"  RVTEST_SIGUPD x15, x14, x13, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x9, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b6:\n"
	"  fcvt.l.s x6, f17\n"
	"  RVTEST_SIGUPD x15, x14, x13, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x9, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b7:\n"
	"  fcvt.l.s x7, f5\n"
	"  RVTEST_SIGUPD x15, x14, x13, x7\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x9, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b8:\n"
	"  fcvt.l.s x8, f3\n"
	"  RVTEST_SIGUPD x15, x14, x13, x8\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x14, x13\n"
	"  mv x16, x9\n"
	/* Testcase cp_rd (Test destination rd = x9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x16, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b9:\n"
	"  fcvt.l.s x9, f28\n"
	"  RVTEST_SIGUPD x15, x14, x13, x9\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x16, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b10:\n"
	"  fcvt.l.s x10, f26\n"
	"  RVTEST_SIGUPD x15, x14, x13, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x16, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b11:\n"
	"  fcvt.l.s x11, f24\n"
	"  RVTEST_SIGUPD x15, x14, x13, x11\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x14, x13\n"
	/* Testcase cp_rd (Test destination rd = x12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x16, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b12:\n"
	"  fcvt.l.s x12, f11\n"
	"  RVTEST_SIGUPD x15, x14, x13, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x14, x13\n"
	"  mv x7, x13\n"
	"  mv x8, x14\n"
	/* Testcase cp_rd (Test destination rd = x13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x16, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b13:\n"
	"  fcvt.l.s x13, f31\n"
	"  RVTEST_SIGUPD x15, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x16, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b14:\n"
	"  fcvt.l.s x14, f17\n"
	"  RVTEST_SIGUPD x15, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x15, x8, x7\n"
	"  mv x21, x15\n"
	/* Testcase cp_rd (Test destination rd = x15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x16, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b15:\n"
	"  fcvt.l.s x15, f3\n"
	"  RVTEST_SIGUPD x21, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x21, x8, x7\n"
	"  mv x11, x16\n"
	/* Testcase cp_rd (Test destination rd = x16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b16:\n"
	"  fcvt.l.s x16, f14\n"
	"  RVTEST_SIGUPD x21, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x21, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b17:\n"
	"  fcvt.l.s x17, f3\n"
	"  RVTEST_SIGUPD x21, x8, x7, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x21, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b18:\n"
	"  fcvt.l.s x18, f16\n"
	"  RVTEST_SIGUPD x21, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x21, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b19:\n"
	"  fcvt.l.s x19, f9\n"
	"  RVTEST_SIGUPD x21, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x21, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b20:\n"
	"  fcvt.l.s x20, f21\n"
	"  RVTEST_SIGUPD x21, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x21, x8, x7\n"
	"  mv x9, x21\n"
	/* Testcase cp_rd (Test destination rd = x21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b21:\n"
	"  fcvt.l.s x21, f30\n"
	"  RVTEST_SIGUPD x9, x8, x7, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b22:\n"
	"  fcvt.l.s x22, f21\n"
	"  RVTEST_SIGUPD x9, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b23:\n"
	"  fcvt.l.s x23, f19\n"
	"  RVTEST_SIGUPD x9, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b24:\n"
	"  fcvt.l.s x24, f5\n"
	"  RVTEST_SIGUPD x9, x8, x7, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b25:\n"
	"  fcvt.l.s x25, f5\n"
	"  RVTEST_SIGUPD x9, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b26:\n"
	"  fcvt.l.s x26, f0\n"
	"  RVTEST_SIGUPD x9, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b27:\n"
	"  fcvt.l.s x27, f21\n"
	"  RVTEST_SIGUPD x9, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b28:\n"
	"  fcvt.l.s x28, f5\n"
	"  RVTEST_SIGUPD x9, x8, x7, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b29:\n"
	"  fcvt.l.s x29, f17\n"
	"  RVTEST_SIGUPD x9, x8, x7, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b30:\n"
	"  fcvt.l.s x30, f8\n"
	"  RVTEST_SIGUPD x9, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_rd (Test destination rd = x31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_rd_b31:\n"
	"  fcvt.l.s x31, f3\n"
	"  RVTEST_SIGUPD x9, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f0\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b0:\n"
	"  fcvt.l.s x27, f0\n"
	"  RVTEST_SIGUPD x9, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b1:\n"
	"  fcvt.l.s x5, f1\n"
	"  RVTEST_SIGUPD x9, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b2:\n"
	"  fcvt.l.s x3, f2\n"
	"  RVTEST_SIGUPD x9, x8, x7, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b3:\n"
	"  fcvt.l.s x17, f3\n"
	"  RVTEST_SIGUPD x9, x8, x7, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b4:\n"
	"  fcvt.l.s x16, f4\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f5) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b5:\n"
	"  fcvt.l.s x30, f5\n"
	"  RVTEST_SIGUPD x9, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f6) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b6:\n"
	"  fcvt.l.s x24, f6\n"
	"  RVTEST_SIGUPD x9, x8, x7, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f7) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b7:\n"
	"  fcvt.l.s x12, f7\n"
	"  RVTEST_SIGUPD x9, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f8) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b8:\n"
	"  fcvt.l.s x12, f8\n"
	"  RVTEST_SIGUPD x9, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f9) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b9:\n"
	"  fcvt.l.s x24, f9\n"
	"  RVTEST_SIGUPD x9, x8, x7, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f10) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b10:\n"
	"  fcvt.l.s x1, f10\n"
	"  RVTEST_SIGUPD x9, x8, x7, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f11) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b11:\n"
	"  fcvt.l.s x30, f11\n"
	"  RVTEST_SIGUPD x9, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f12) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b12:\n"
	"  fcvt.l.s x0, f12\n"
	"  RVTEST_SIGUPD x9, x8, x7, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f13) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b13:\n"
	"  fcvt.l.s x0, f13\n"
	"  RVTEST_SIGUPD x9, x8, x7, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f14) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b14:\n"
	"  fcvt.l.s x5, f14\n"
	"  RVTEST_SIGUPD x9, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f15) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b15:\n"
	"  fcvt.l.s x31, f15\n"
	"  RVTEST_SIGUPD x9, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f16) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b16:\n"
	"  fcvt.l.s x24, f16\n"
	"  RVTEST_SIGUPD x9, x8, x7, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f17) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b17:\n"
	"  fcvt.l.s x22, f17\n"
	"  RVTEST_SIGUPD x9, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f18) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b18:\n"
	"  fcvt.l.s x12, f18\n"
	"  RVTEST_SIGUPD x9, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f19) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b19:\n"
	"  fcvt.l.s x13, f19\n"
	"  RVTEST_SIGUPD x9, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f20) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b20:\n"
	"  fcvt.l.s x14, f20\n"
	"  RVTEST_SIGUPD x9, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f21) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b21:\n"
	"  fcvt.l.s x30, f21\n"
	"  RVTEST_SIGUPD x9, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f22) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b22:\n"
	"  fcvt.l.s x16, f22\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f23) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b23:\n"
	"  fcvt.l.s x0, f23\n"
	"  RVTEST_SIGUPD x9, x8, x7, x0\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f24) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b24:\n"
	"  fcvt.l.s x20, f24\n"
	"  RVTEST_SIGUPD x9, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f25) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b25:\n"
	"  fcvt.l.s x5, f25\n"
	"  RVTEST_SIGUPD x9, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f26) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b26:\n"
	"  fcvt.l.s x16, f26\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f27) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b27:\n"
	"  fcvt.l.s x6, f27\n"
	"  RVTEST_SIGUPD x9, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f28) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b28:\n"
	"  fcvt.l.s x19, f28\n"
	"  RVTEST_SIGUPD x9, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f29) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b29:\n"
	"  fcvt.l.s x15, f29\n"
	"  RVTEST_SIGUPD x9, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f30) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b30:\n"
	"  fcvt.l.s x29, f30\n"
	"  RVTEST_SIGUPD x9, x8, x7, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1 (Test source fs1 = f31) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_b31:\n"
	"  fcvt.l.s x25, f31\n"
	"  RVTEST_SIGUPD x9, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x0_dyn:\n"
	"  fcvt.l.s x29, f19, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x0_rdn:\n"
	"  fcvt.l.s x5, f18, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x0_rmm:\n"
	"  fcvt.l.s x28, f23, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x0_rne:\n"
	"  fcvt.l.s x10, f6, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x0_rtz:\n"
	"  fcvt.l.s x25, f13, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x0_rup:\n"
	"  fcvt.l.s x27, f28, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80000000_dyn:\n"
	"  fcvt.l.s x22, f1, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80000000_rdn:\n"
	"  fcvt.l.s x16, f24, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80000000_rmm:\n"
	"  fcvt.l.s x6, f21, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80000000_rne:\n"
	"  fcvt.l.s x25, f22, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80000000_rtz:\n"
	"  fcvt.l.s x4, f8, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80000000_rup:\n"
	"  fcvt.l.s x12, f19, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x3f800000_dyn:\n"
	"  fcvt.l.s x10, f24, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x3f800000_rdn:\n"
	"  fcvt.l.s x25, f17, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x3f800000_rmm:\n"
	"  fcvt.l.s x29, f27, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x3f800000_rne:\n"
	"  fcvt.l.s x5, f30, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x3f800000_rtz:\n"
	"  fcvt.l.s x3, f16, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x3f800000_rup:\n"
	"  fcvt.l.s x27, f18, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xbf800000_dyn:\n"
	"  fcvt.l.s x16, f2, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xbf800000_rdn:\n"
	"  fcvt.l.s x25, f12, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xbf800000_rmm:\n"
	"  fcvt.l.s x26, f1, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xbf800000_rne:\n"
	"  fcvt.l.s x14, f29, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xbf800000_rtz:\n"
	"  fcvt.l.s x13, f24, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xbf800000_rup:\n"
	"  fcvt.l.s x29, f4, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x40200000_dyn:\n"
	"  fcvt.l.s x17, f12, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x40200000_rdn:\n"
	"  fcvt.l.s x5, f4, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x40200000_rmm:\n"
	"  fcvt.l.s x31, f31, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x40200000_rne:\n"
	"  fcvt.l.s x1, f31, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x40200000_rtz:\n"
	"  fcvt.l.s x19, f4, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x40200000_rup:\n"
	"  fcvt.l.s x13, f23, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xc0200000_dyn:\n"
	"  fcvt.l.s x15, f1, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xc0200000_rdn:\n"
	"  fcvt.l.s x16, f27, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xc0200000_rmm:\n"
	"  fcvt.l.s x10, f29, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xc0200000_rne:\n"
	"  fcvt.l.s x4, f13, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xc0200000_rtz:\n"
	"  fcvt.l.s x13, f22, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xc0200000_rup:\n"
	"  fcvt.l.s x16, f6, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x4b800000_dyn:\n"
	"  fcvt.l.s x30, f9, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x4b800000_rdn:\n"
	"  fcvt.l.s x1, f1, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x4b800000_rmm:\n"
	"  fcvt.l.s x15, f3, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x4b800000_rne:\n"
	"  fcvt.l.s x30, f19, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x4b800000_rtz:\n"
	"  fcvt.l.s x24, f4, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x4b800000_rup:\n"
	"  fcvt.l.s x26, f21, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xcb800000_dyn:\n"
	"  fcvt.l.s x4, f29, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xcb800000_rdn:\n"
	"  fcvt.l.s x29, f10, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xcb800000_rmm:\n"
	"  fcvt.l.s x16, f6, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xcb800000_rne:\n"
	"  fcvt.l.s x13, f2, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xcb800000_rtz:\n"
	"  fcvt.l.s x23, f21, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xcb800000_rup:\n"
	"  fcvt.l.s x26, f22, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x800000_dyn:\n"
	"  fcvt.l.s x12, f30, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x800000_rdn:\n"
	"  fcvt.l.s x31, f31, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x800000_rmm:\n"
	"  fcvt.l.s x14, f24, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x800000_rne:\n"
	"  fcvt.l.s x12, f13, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x800000_rtz:\n"
	"  fcvt.l.s x15, f8, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x800000_rup:\n"
	"  fcvt.l.s x28, f31, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80800000_dyn:\n"
	"  fcvt.l.s x31, f25, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80800000_rdn:\n"
	"  fcvt.l.s x13, f30, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80800000_rmm:\n"
	"  fcvt.l.s x14, f21, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80800000_rne:\n"
	"  fcvt.l.s x16, f6, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80800000_rtz:\n"
	"  fcvt.l.s x27, f30, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80800000_rup:\n"
	"  fcvt.l.s x27, f30, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f7fffff_dyn:\n"
	"  fcvt.l.s x3, f23, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rdn:\n"
	"  fcvt.l.s x10, f26, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rmm:\n"
	"  fcvt.l.s x20, f22, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rne:\n"
	"  fcvt.l.s x12, f20, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rtz:\n"
	"  fcvt.l.s x4, f28, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f7fffff_rup:\n"
	"  fcvt.l.s x15, f31, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xff7fffff_dyn:\n"
	"  fcvt.l.s x5, f29, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xff7fffff_rdn:\n"
	"  fcvt.l.s x6, f24, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xff7fffff_rmm:\n"
	"  fcvt.l.s x13, f18, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xff7fffff_rne:\n"
	"  fcvt.l.s x3, f31, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xff7fffff_rtz:\n"
	"  fcvt.l.s x18, f3, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xff7fffff_rup:\n"
	"  fcvt.l.s x18, f19, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fffff_dyn:\n"
	"  fcvt.l.s x21, f12, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fffff_rdn:\n"
	"  fcvt.l.s x14, f5, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fffff_rmm:\n"
	"  fcvt.l.s x2, f21, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fffff_rne:\n"
	"  fcvt.l.s x10, f17, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fffff_rtz:\n"
	"  fcvt.l.s x6, f14, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fffff_rup:\n"
	"  fcvt.l.s x12, f18, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x807fffff_dyn:\n"
	"  fcvt.l.s x27, f19, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x807fffff_rdn:\n"
	"  fcvt.l.s x16, f22, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x807fffff_rmm:\n"
	"  fcvt.l.s x23, f18, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x807fffff_rne:\n"
	"  fcvt.l.s x28, f20, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x807fffff_rtz:\n"
	"  fcvt.l.s x30, f4, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x807fffff_rup:\n"
	"  fcvt.l.s x17, f16, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x17\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x400000_dyn:\n"
	"  fcvt.l.s x1, f8, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x400000_rdn:\n"
	"  fcvt.l.s x23, f13, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x400000_rmm:\n"
	"  fcvt.l.s x4, f18, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x400000_rne:\n"
	"  fcvt.l.s x31, f10, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x400000_rtz:\n"
	"  fcvt.l.s x14, f29, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x400000_rup:\n"
	"  fcvt.l.s x31, f21, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80400000_dyn:\n"
	"  fcvt.l.s x18, f2, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80400000_rdn:\n"
	"  fcvt.l.s x26, f22, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80400000_rmm:\n"
	"  fcvt.l.s x29, f29, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80400000_rne:\n"
	"  fcvt.l.s x26, f18, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80400000_rtz:\n"
	"  fcvt.l.s x18, f26, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80400000_rup:\n"
	"  fcvt.l.s x10, f19, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x1_dyn:\n"
	"  fcvt.l.s x23, f14, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x1_rdn:\n"
	"  fcvt.l.s x5, f29, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x1_rmm:\n"
	"  fcvt.l.s x15, f23, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x1_rne:\n"
	"  fcvt.l.s x26, f23, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x1_rtz:\n"
	"  fcvt.l.s x26, f15, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x1_rup:\n"
	"  fcvt.l.s x27, f25, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80000001_dyn:\n"
	"  fcvt.l.s x18, f13, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80000001_rdn:\n"
	"  fcvt.l.s x14, f6, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80000001_rmm:\n"
	"  fcvt.l.s x5, f18, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80000001_rne:\n"
	"  fcvt.l.s x2, f8, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80000001_rtz:\n"
	"  fcvt.l.s x29, f4, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x29\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x80000001_rup:\n"
	"  fcvt.l.s x21, f15, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f800000_dyn:\n"
	"  fcvt.l.s x24, f2, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f800000_rdn:\n"
	"  fcvt.l.s x27, f15, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x27\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f800000_rmm:\n"
	"  fcvt.l.s x24, f6, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f800000_rne:\n"
	"  fcvt.l.s x26, f13, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f800000_rtz:\n"
	"  fcvt.l.s x12, f18, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f800000_rup:\n"
	"  fcvt.l.s x12, f31, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xff800000_dyn:\n"
	"  fcvt.l.s x2, f16, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xff800000_rdn:\n"
	"  fcvt.l.s x15, f6, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xff800000_rmm:\n"
	"  fcvt.l.s x16, f18, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xff800000_rne:\n"
	"  fcvt.l.s x22, f14, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xff800000_rtz:\n"
	"  fcvt.l.s x25, f15, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xff800000_rup:\n"
	"  fcvt.l.s x6, f18, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x6\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fc00000_dyn:\n"
	"  fcvt.l.s x19, f9, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fc00000_rdn:\n"
	"  fcvt.l.s x23, f16, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fc00000_rmm:\n"
	"  fcvt.l.s x21, f23, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fc00000_rne:\n"
	"  fcvt.l.s x25, f31, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fc00000_rtz:\n"
	"  fcvt.l.s x12, f23, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fc00000_rup:\n"
	"  fcvt.l.s x21, f27, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fffffff_dyn:\n"
	"  fcvt.l.s x31, f5, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fffffff_rdn:\n"
	"  fcvt.l.s x14, f23, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fffffff_rmm:\n"
	"  fcvt.l.s x22, f29, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fffffff_rne:\n"
	"  fcvt.l.s x1, f26, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fffffff_rtz:\n"
	"  fcvt.l.s x18, f4, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fffffff_rup:\n"
	"  fcvt.l.s x20, f17, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xffffffff_dyn:\n"
	"  fcvt.l.s x2, f23, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xffffffff_rdn:\n"
	"  fcvt.l.s x23, f27, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xffffffff_rmm:\n"
	"  fcvt.l.s x4, f22, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xffffffff_rne:\n"
	"  fcvt.l.s x2, f19, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xffffffff_rtz:\n"
	"  fcvt.l.s x16, f8, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xffffffff_rup:\n"
	"  fcvt.l.s x25, f21, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f800001_dyn:\n"
	"  fcvt.l.s x14, f10, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f800001_rdn:\n"
	"  fcvt.l.s x25, f19, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f800001_rmm:\n"
	"  fcvt.l.s x12, f19, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x12\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f800001_rne:\n"
	"  fcvt.l.s x19, f29, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x19\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f800001_rtz:\n"
	"  fcvt.l.s x18, f25, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7f800001_rup:\n"
	"  fcvt.l.s x3, f2, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fbfffff_dyn:\n"
	"  fcvt.l.s x22, f2, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rdn:\n"
	"  fcvt.l.s x24, f12, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rmm:\n"
	"  fcvt.l.s x14, f8, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rne:\n"
	"  fcvt.l.s x31, f8, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x31\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rtz:\n"
	"  fcvt.l.s x18, f15, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7fbfffff_rup:\n"
	"  fcvt.l.s x20, f13, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xffbfffff_dyn:\n"
	"  fcvt.l.s x30, f26, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xffbfffff_rdn:\n"
	"  fcvt.l.s x24, f5, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x24\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xffbfffff_rmm:\n"
	"  fcvt.l.s x10, f11, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x10\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xffbfffff_rne:\n"
	"  fcvt.l.s x4, f4, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xffbfffff_rtz:\n"
	"  fcvt.l.s x1, f8, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0xffbfffff_rup:\n"
	"  fcvt.l.s x30, f8, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7ef8654f_dyn:\n"
	"  fcvt.l.s x30, f16, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rdn:\n"
	"  fcvt.l.s x15, f6, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rmm:\n"
	"  fcvt.l.s x30, f8, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x30\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rne:\n"
	"  fcvt.l.s x4, f2, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x4\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rtz:\n"
	"  fcvt.l.s x21, f18, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x21\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x7ef8654f_rup:\n"
	"  fcvt.l.s x18, f17, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x18\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x813d9ab0_dyn:\n"
	"  fcvt.l.s x16, f18, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x16\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rdn:\n"
	"  fcvt.l.s x13, f25, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rmm:\n"
	"  fcvt.l.s x1, f30, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x1\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rne:\n"
	"  fcvt.l.s x15, f5, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rtz:\n"
	"  fcvt.l.s x15, f15, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x15\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_fs1_edges_frm (Test source fs1 value = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_fs1_edges_frm_b0x813d9ab0_rup:\n"
	"  fcvt.l.s x20, f5, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x20\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_frm_2 (Test frm, mode = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_l_s_cg_cp_frm_2_bdyn:\n"
	"  fcvt.l.s x14, f27, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x14\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_frm_2 (Test frm, mode = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_frm_2_brdn:\n"
	"  fcvt.l.s x5, f6, rdn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x5\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_frm_2 (Test frm, mode = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f4\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_frm_2_brmm:\n"
	"  fcvt.l.s x23, f4, rmm\n"
	"  RVTEST_SIGUPD x9, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_frm_2 (Test frm, mode = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_frm_2_brne:\n"
	"  fcvt.l.s x28, f13, rne\n"
	"  RVTEST_SIGUPD x9, x8, x7, x28\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_frm_2 (Test frm, mode = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_frm_2_brtz:\n"
	"  fcvt.l.s x3, f22, rtz\n"
	"  RVTEST_SIGUPD x9, x8, x7, x3\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_frm_2 (Test frm, mode = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fcvt_l_s_cg_cp_frm_2_brup:\n"
	"  fcvt.l.s x25, f23, rup\n"
	"  RVTEST_SIGUPD x9, x8, x7, x25\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_csr_fflags_vn (fflags = 10001) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f19\n"
	"  fsflagsi 0b00000\n"
	"  csrsi fcsr, 0b10001\n"
	"F_fcvt_l_s_cg_cp_csr_fflags_vn_b10001:\n"
	"  fcvt.l.s x13, f19\n"
	"  RVTEST_SIGUPD x9, x8, x7, x13\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 0) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fcvt_l_s_cg_cp_csr_frm_rne:\n"
	"  fcvt.l.s x26, f24, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 1) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fcvt_l_s_cg_cp_csr_frm_rtz:\n"
	"  fcvt.l.s x26, f14, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x26\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 2) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fcvt_l_s_cg_cp_csr_frm_rdn:\n"
	"  fcvt.l.s x23, f5, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x23\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 3) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fcvt_l_s_cg_cp_csr_frm_rup:\n"
	"  fcvt.l.s x2, f3, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x2\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	/* Testcase cp_csr_frm (Test dynamic frm, fcsr.frm = 4) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x11, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fcvt_l_s_cg_cp_csr_frm_rmm:\n"
	"  fcvt.l.s x22, f17, dyn\n"
	"  RVTEST_SIGUPD x9, x8, x7, x22\n"
	"  RVTEST_SIGUPD_FFLAGS x9, x8, x7\n"
	"  fsrmi 0x0\n"
	"  mv x2, x9\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x15, x14, x13, x6\n"
	"  ACT_FAIL_ROUTINE x15, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x15, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
	"  ACT_FAIL_ROUTINE x21, x8, x7, x6\n"
	"  ACT_FAIL_ROUTINE x9, x8, x7, x6\n"
);
