// SPDX-License-Identifier: Apache-2.0
//
// Minimal, libc-free, self-checking environment for test bodies ported from
// riscv-arch-test (ACT) by act2c.py.
//
// The ported test body is ACT's own assembly, verbatim except that cpp-style
// macro calls (`RVTEST_SIGUPD_F(x2, x5, ...)`) are rewritten into GNU as macro
// calls, because the body lives in a C string and cpp does not expand inside
// strings. This header provides those macros. It replaces ACT's M-mode
// environment (trap handlers, CSR setup, mret, semihosting) with:
//
//   * _start: zero all GPRs/FPRs and fcsr, sig pointer x2 = act_signature,
//     data pointer x3 = act_testdata (same registers as ACT's defaults).
//   * RVTEST_TESTDATA_LOAD_*: identical to ACT (load, advance by data stride).
//   * RVTEST_SIGUPD / _F / _FFLAGS: every check writes the observed value into a
//     64-bit slot of act_signature and compares it with the expected value that
//     was there before. A mismatch overwrites the slot with the observed value,
//     increments act_fail_count and remembers the first failing slot. Unlike
//     ACT, the test always runs to the end, so one run reports every failure.
//     FP results are stored with fsd (all 64 bits), so NaN-boxing of
//     single-precision results is checked too.
//   * End: label `act_done`, then a0 = (fail count != 0), a1 = first failing
//     slot + 1 (0 if none), a2 = fail count, label `act_exit`, then a Linux exit
//     syscall. An emulator stops at `act_exit` and reads a0/a1/a2.
//
// Building with -DACT_RECORD additionally writes act_signature to stdout before
// exiting with status 0. That is how the expected values are recorded on a
// reference implementation (QEMU user mode).

#ifndef ACT_ENV_H
#define ACT_ENV_H

#if __riscv_xlen == 64
#define ACT_SREG  "sd"
#define ACT_LREG  "ld"
#define ACT_HIGH0 ""
#else
#define ACT_SREG  "sw"
#define ACT_LREG  "lw"
// RV32: slots are 64-bit, so clear the upper word for XLEN-sized values.
#define ACT_HIGH0 "  sw x0, 4(\\temp)\n"
#endif

#if __riscv_xlen == 64
#define ACT_CMP_BODY \
	"  la \\temp, act_tmp\n" \
	"  ld \\link, 0(\\temp)\n" \
	"  ld \\temp, 0(\\sig)\n" \
	"  beq \\temp, \\link, .Lact_ok\\@\n"
#else
#define ACT_CMP_BODY \
	"  la \\temp, act_tmp\n" \
	"  lw \\link, 0(\\temp)\n" \
	"  lw \\temp, 0(\\sig)\n" \
	"  bne \\temp, \\link, .Lact_bad\\@\n" \
	"  la \\temp, act_tmp\n" \
	"  lw \\link, 4(\\temp)\n" \
	"  lw \\temp, 4(\\sig)\n" \
	"  beq \\temp, \\link, .Lact_ok\\@\n" \
	".Lact_bad\\@:\n"
#endif

#ifdef ACT_RECORD
#define ACT_RECORD_DUMP \
	"  li a0, 1\n" \
	"  la a1, act_signature\n" \
	"  la t0, act_signature_size\n" \
	"  " ACT_LREG " a2, 0(t0)\n" \
	"  li a7, 64\n" \
	"  ecall\n" \
	"  li a0, 0\n"
#else
#define ACT_RECORD_DUMP ""
#endif

__asm__(
	".option norelax\n"

	".macro SREG r, m\n  " ACT_SREG " \\r, \\m\n.endm\n"
	".macro LREG r, m\n  " ACT_LREG " \\r, \\m\n.endm\n"

	".macro RVTEST_TESTDATA_LOAD_INT ptr, rd\n"
	"  " ACT_LREG " \\rd, 0(\\ptr)\n"
	"  addi \\ptr, \\ptr, ACT_DATA_STRIDE\n"
	".endm\n"
	".macro RVTEST_TESTDATA_LOAD_FLOAT_SINGLE ptr, fd\n"
	"  flw \\fd, 0(\\ptr)\n"
	"  addi \\ptr, \\ptr, ACT_DATA_STRIDE\n"
	".endm\n"
	".macro RVTEST_TESTDATA_LOAD_FLOAT_DOUBLE ptr, fd\n"
	"  fld \\fd, 0(\\ptr)\n"
	"  addi \\ptr, \\ptr, ACT_DATA_STRIDE\n"
	".endm\n"

	// Compare the 64-bit observed value at act_tmp with the slot at 0(sig).
	// Only \link and \temp are clobbered (ACT reserves them for its checks).
	".macro ACT_CMP sig, link, temp\n"
	ACT_CMP_BODY
	"  jal \\link, act_fail_\\sig\\()_\\link\\()_\\temp\n"
	".Lact_ok\\@:\n"
	"  addi \\sig, \\sig, 8\n"
	".endm\n"

	// \temp is never the checked register (ACT guarantees it), so it is used
	// as the address register first; \r may be \link.
	".macro RVTEST_SIGUPD sig, link, temp, r\n"
	"  la \\temp, act_tmp\n"
	"  " ACT_SREG " \\r, 0(\\temp)\n"
	ACT_HIGH0
	"  ACT_CMP \\sig, \\link, \\temp\n"
	".endm\n"

	".macro RVTEST_SIGUPD_FFLAGS sig, link, temp\n"
	"  csrr \\link, fflags\n"
	"  la \\temp, act_tmp\n"
	"  " ACT_SREG " \\link, 0(\\temp)\n"
	ACT_HIGH0
	"  ACT_CMP \\sig, \\link, \\temp\n"
	".endm\n"

	".macro RVTEST_SIGUPD_F sig, link, temp, fr\n"
	"  la \\temp, act_tmp\n"
	"  fsd \\fr, 0(\\temp)\n"
	"  ACT_CMP \\sig, \\link, \\temp\n"
	"  RVTEST_SIGUPD_FFLAGS \\sig, \\link, \\temp\n"
	".endm\n"

	// Out-of-line mismatch handler for one (sig, link, temp) register triple.
	// \save is any other register; it is spilled to act_save and restored.
	".macro ACT_FAIL_ROUTINE sig, link, temp, save\n"
	"act_fail_\\sig\\()_\\link\\()_\\temp:\n"
	"  la \\temp, act_save\n"
	"  " ACT_SREG " \\save, 0(\\temp)\n"
	"  la \\temp, act_tmp\n"
	"  lw \\save, 0(\\temp)\n"
	"  sw \\save, 0(\\sig)\n"
	"  lw \\save, 4(\\temp)\n"
	"  sw \\save, 4(\\sig)\n"
	"  la \\temp, act_fail_count\n"
	"  " ACT_LREG " \\save, 0(\\temp)\n"
	"  addi \\save, \\save, 1\n"
	"  " ACT_SREG " \\save, 0(\\temp)\n"
	"  la \\temp, act_first_fail\n"
	"  " ACT_LREG " \\save, 0(\\temp)\n"
	"  bnez \\save, 1f\n"
	"  " ACT_SREG " \\sig, 0(\\temp)\n"
	"1:\n"
	"  la \\temp, act_save\n"
	"  " ACT_LREG " \\save, 0(\\temp)\n"
	"  jr \\link\n"
	".endm\n"

	".macro ACT_START\n"
	"  .irp r, 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31\n"
	"  li x\\r, 0\n"
	"  .endr\n"
	"  .irp r, 0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31\n"
	"  fcvt.d.w f\\r, x0\n"
	"  .endr\n"
	"  csrwi fcsr, 0\n"
	"  la x2, act_signature\n"
	"  la x3, act_testdata\n"
	".endm\n"

	".macro ACT_END\n"
	"  .global act_done\n"
	"act_done:\n"
	"  la t0, act_fail_count\n"
	"  " ACT_LREG " a2, 0(t0)\n"
	"  la t0, act_first_fail\n"
	"  " ACT_LREG " a1, 0(t0)\n"
	"  beqz a1, 1f\n"
	"  la t0, act_signature\n"
	"  sub a1, a1, t0\n"
	"  srli a1, a1, 3\n"
	"  addi a1, a1, 1\n"
	"1:\n"
	"  snez a0, a2\n"
	ACT_RECORD_DUMP
	"  .global act_exit\n"
	"act_exit:\n"
	"  li a7, 93\n"
	"  ecall\n"
	"2:\n"
	"  j 2b\n"
	".endm\n");

typedef unsigned long act_xlen_t;

// Bookkeeping shared by all checks.
__attribute__((used, aligned(8))) unsigned long long act_tmp = 0;
__attribute__((used, aligned(8))) act_xlen_t act_save = 0;
__attribute__((used, aligned(8))) act_xlen_t act_fail_count = 0;
__attribute__((used, aligned(8))) act_xlen_t act_first_fail = 0;

// ACT's scratch region (RVTEST_DATA_BEGIN): 33 recognisable doublewords.
__attribute__((used, aligned(256))) unsigned long long scratch[33] = {
	0xDEAD0001FFFEBEEFULL, 0xDEAD0002FFFDBEEFULL, 0xDEAD0003FFFCBEEFULL, 0xDEAD0004FFFBBEEFULL,
	0xDEAD0005FFFABEEFULL, 0xDEAD0006FFF9BEEFULL, 0xDEAD0007FFF8BEEFULL, 0xDEAD0008FFF7BEEFULL,
	0xDEAD0009FFF6BEEFULL, 0xDEAD000AFFF5BEEFULL, 0xDEAD000BFFF4BEEFULL, 0xDEAD000CFFF3BEEFULL,
	0xDEAD000DFFF2BEEFULL, 0xDEAD000EFFF1BEEFULL, 0xDEAD000FFFF0BEEFULL, 0xDEAD0010FFEFBEEFULL,
	0xDEAD0011FFEEBEEFULL, 0xDEAD0012FFEDBEEFULL, 0xDEAD0013FFECBEEFULL, 0xDEAD0014FFEBBEEFULL,
	0xDEAD0015FFEABEEFULL, 0xDEAD0016FFE9BEEFULL, 0xDEAD0017FFE8BEEFULL, 0xDEAD0018FFE7BEEFULL,
	0xDEAD0019FFE6BEEFULL, 0xDEAD001AFFE5BEEFULL, 0xDEAD001BFFE4BEEFULL, 0xDEAD001CFFE3BEEFULL,
	0xDEAD001DFFE2BEEFULL, 0xDEAD001EFFE1BEEFULL, 0xDEAD001FFFE0BEEFULL, 0xDEAD0020FFDFBEEFULL,
	0xDEAD0021FFDEBEEFULL
};

#endif
