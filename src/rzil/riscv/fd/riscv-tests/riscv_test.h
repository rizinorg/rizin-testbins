// SPDX-License-Identifier: BSD-3-Clause
// Minimal, libc-free replacement for riscv-test-env's p/riscv_test.h.
//
// The upstream "p" environment boots in M-mode (mtvec, mstatus, PMP, satp, mret
// into the test, tohost/fromhost). None of that is needed to test F/D semantics,
// and most of it cannot be emulated by RzIL. This environment:
//   * runs the test body directly from _start (no traps, no privilege changes),
//   * zeroes every GPR and FPR and fcsr so runs are deterministic,
//   * keeps upstream's pass/fail convention: a0 = 0 on pass,
//     a0 = (TESTNUM << 1) | 1 on failure, then a Linux exit syscall.
//
// All paths converge on the global label `rvtest_exit` *before* the ecall, so an
// emulator can stop there and read a0 (and gp = failing TESTNUM).

#ifndef _ENV_RIZIN_FD_H
#define _ENV_RIZIN_FD_H

#define RVTEST_RV64U  .macro init; .endm
#define RVTEST_RV32U  .macro init; .endm
#define RVTEST_RV64UF .macro init; RVTEST_FP_ENABLE; .endm
#define RVTEST_RV32UF .macro init; RVTEST_FP_ENABLE; .endm

// User-level FP enable: the FP unit is already on for user code, only reset fcsr.
#define RVTEST_FP_ENABLE csrwi fcsr, 0

#define TESTNUM gp

#define RVTEST_ZERO_XREGS \
	li x1, 0;  li x2, 0;  li x3, 0;  li x4, 0;  li x5, 0;  li x6, 0;  li x7, 0;  \
	li x8, 0;  li x9, 0;  li x10, 0; li x11, 0; li x12, 0; li x13, 0; li x14, 0; \
	li x15, 0; li x16, 0; li x17, 0; li x18, 0; li x19, 0; li x20, 0; li x21, 0; \
	li x22, 0; li x23, 0; li x24, 0; li x25, 0; li x26, 0; li x27, 0; li x28, 0; \
	li x29, 0; li x30, 0; li x31, 0

#define RVTEST_ZERO_FREGS \
	fcvt.d.w f0, x0;  fcvt.d.w f1, x0;  fcvt.d.w f2, x0;  fcvt.d.w f3, x0;  \
	fcvt.d.w f4, x0;  fcvt.d.w f5, x0;  fcvt.d.w f6, x0;  fcvt.d.w f7, x0;  \
	fcvt.d.w f8, x0;  fcvt.d.w f9, x0;  fcvt.d.w f10, x0; fcvt.d.w f11, x0; \
	fcvt.d.w f12, x0; fcvt.d.w f13, x0; fcvt.d.w f14, x0; fcvt.d.w f15, x0; \
	fcvt.d.w f16, x0; fcvt.d.w f17, x0; fcvt.d.w f18, x0; fcvt.d.w f19, x0; \
	fcvt.d.w f20, x0; fcvt.d.w f21, x0; fcvt.d.w f22, x0; fcvt.d.w f23, x0; \
	fcvt.d.w f24, x0; fcvt.d.w f25, x0; fcvt.d.w f26, x0; fcvt.d.w f27, x0; \
	fcvt.d.w f28, x0; fcvt.d.w f29, x0; fcvt.d.w f30, x0; fcvt.d.w f31, x0

#define RVTEST_CODE_BEGIN \
	.text; \
	.global _start; \
_start: \
	RVTEST_ZERO_XREGS; \
	RVTEST_ZERO_FREGS; \
	csrwi fcsr, 0; \
	init

#define RVTEST_CODE_END \
	.global rvtest_exit; \
rvtest_exit: \
	li a7, 93; \
	ecall; \
1:	j 1b

#define RVTEST_PASS \
	fence; \
	li TESTNUM, 1; \
	li a0, 0; \
	j rvtest_exit

#define RVTEST_FAIL \
	fence; \
1:	beqz TESTNUM, 1b; \
	sll TESTNUM, TESTNUM, 1; \
	or TESTNUM, TESTNUM, 1; \
	addi a0, TESTNUM, 0; \
	srli TESTNUM, TESTNUM, 1; \
	j rvtest_exit

#define EXTRA_DATA

#define RVTEST_DATA_BEGIN \
	EXTRA_DATA \
	.data; \
	.align 4; .global begin_signature; begin_signature:

#define RVTEST_DATA_END .align 4; .global end_signature; end_signature:

#endif
