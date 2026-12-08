/*
 * Self-checking x86-64 RzIL test fixture for AES-NI and PCLMULQDQ lifters.
 *
 * Build:
 *   as --64 x86_64_aesni_rzil.s -o x86_64_aesni_rzil.o
 *   ld -static -nostdlib -e _start x86_64_aesni_rzil.o -o x86_64_aesni_rzil
 *
 * Emulation contract (Rizin `aezi; aezsu loc.pass`):
 *   - Runs NIST FIPS 197 AES-128 key expansion, encryption, InvMixColumns,
 *     and decryption, plus per-instruction aliasing/memory/xmm8-15 and
 *     PCLMULQDQ selector/GHASH/edge-case checks.
 *   - On any mismatch, `rdi` is set to the failing test-case ID and execution
 *     enters an endless loop at `fail` (causing `aezsu loc.pass` to time out).
 *   - On full pass, execution reaches `pass` with `rdi == 0`.
 *   - Running the binary natively on an x86-64 Linux CPU with AES-NI and
 *     PCLMULQDQ verifies all checks against hardware and exits with status 0.
 */
.intel_syntax noprefix

.section .rodata
.balign 16
fips_key:
    .quad 0xa6d2ae2816157e2b, 0x3c4fcf098815f7ab
fips_pt:
    .quad 0x8d305a88a8f64332, 0x340737e0a2983131
shl4_mask:
    .quad 0x0302010080808080, 0x0b0a090807060504
pclmul_a:
    .quad 0x0000000000000013, 0x0123456789abcdef
pclmul_b:
    .quad 0x0000000000000007, 0xfedcba9876543210
ghash_h:
    .quad 0x3b2c8aefd44be966, 0x2e2b34ca59fa4c88
v_zero:
    .quad 0x0000000000000000, 0x0000000000000000
v_all1:
    .quad 0xffffffffffffffff, 0xffffffffffffffff

/* Expected 128-bit outputs */
exp_101: /* FIPS-197 AES-128 round key 10 */
    .quad 0x8925eec9a8f914d0, 0xa60c63b6c80c3fe1
exp_102: /* FIPS-197 AES-128 ciphertext */
    .quad 0xfb09dc021d842539, 0x320b6a19978511dc
exp_103: /* FIPS-197 AES-128 decrypted plaintext */
    .quad 0x8d305a88a8f64332, 0x340737e0a2983131
exp_201: /* non-REX chain: aesenc -> aesimc -> aeskeygenassist -> pclmulqdq */
    .quad 0xf2c6d6037b18614c, 0x45588abb6dc849cb
exp_202: /* aesenc same-reg aliasing */
    .quad 0x47ff9d4e05cfd5f3, 0x66bad42992a6420e
exp_203: /* aesenclast reg-reg + same-reg aliasing */
    .quad 0xcfa4552261083938, 0x05bb6f7396ba6e3c
exp_204: /* aesdec same-reg aliasing */
    .quad 0xe000fd82dd24d0ab, 0x92530a72458f36cd
exp_205: /* aesdeclast reg-reg + same-reg aliasing */
    .quad 0x6fb74fb4473464a0, 0xdd52a06d1244dc4e
exp_206: /* aesenc xmm8, [mem] */
    .quad 0x6c1d69eebb2ce8ea, 0x6ef22cc0b82b8494
exp_207: /* aesenclast xmm9, [mem] */
    .quad 0x641769ec0e53c008, 0x064bd5e8d5576d6c
exp_208: /* aesdec xmm10, [mem] */
    .quad 0xbddb8fa8d6b58bb9, 0x9c17af625a1fd0ba
exp_209: /* aesdeclast xmm11, [mem] */
    .quad 0x234c6c4275722670, 0xe20f2c87295a6438
exp_20a: /* aesimc xmm12, [mem] */
    .quad 0xa2dc55d9073bc3a9, 0xddc05ff7ba695c4e
exp_20b: /* aeskeygenassist xmm13, [mem], 0x36 */
    .quad 0x3424b5d224b5e434, 0x01eb84bceb848a01
exp_301: /* pclmulqdq imm8=0x00 */
    .quad 0x0000000000000079, 0x0000000000000000
exp_302: /* pclmulqdq imm8=0x01 */
    .quad 0x07e8da36bc53618d, 0x0000000000000000
exp_303: /* pclmulqdq imm8=0x10 */
    .quad 0xeeae662fffbf7730, 0x000000000000000e
exp_304: /* pclmulqdq xmm8, [mem], 0x11 */
    .quad 0x40a0789828c810f0, 0x00e038d8688850b0
exp_305: /* pclmulqdq xmm9, xmm9, 0x10 (GHASH self-mul) */
    .quad 0x76fcff6172c0d030, 0x0620eb9d646973e5
exp_306: /* pclmulqdq zero multiplier (0 loop iterations) */
    .quad 0x0000000000000000, 0x0000000000000000
exp_307: /* pclmulqdq all-ones multiplier (64 loop iterations) */
    .quad 0x5555555555555555, 0x5555555555555555

.section .bss
.balign 16
round_keys:
    .space 176
.balign 16
scratch_16:
    .space 16
.balign 16
test_stack:
    .space 4096
test_stack_top:

.section .text
.globl _start
.globl pass
.globl fail
_start:
    lea rsp, [rip + test_stack_top]
    call test_aes128_fips197
    call test_aesni_variants
    call test_pclmulqdq
    xor edi, edi
pass:
    nop
    mov eax, 60
    xor edi, edi
    syscall

fail:
    jmp fail

/* Verify xmm0 == [rsi] (16 bytes); on mismatch set rdi = edx and jump to fail. */
check_xmm0:
    movdqu [rip + scratch_16], xmm0
    mov rax, [rip + scratch_16]
    cmp rax, [rsi]
    jne .fail_mismatch
    mov rax, [rip + scratch_16 + 8]
    cmp rax, [rsi + 8]
    jne .fail_mismatch
    ret

.fail_mismatch:
    mov edi, edx
    jmp fail

.globl test_aes128_fips197
test_aes128_fips197:
    /* AES-128 key expansion (10 rounds via aeskeygenassist + pshufd + pshufb + pxor) */
    movdqa xmm1, [rip + fips_key]
    movdqa xmm14, [rip + shl4_mask]
    movdqa [rip + round_keys], xmm1
    aeskeygenassist xmm2, xmm1, 0x01
    pshufd xmm2, xmm2, 0xff
    movdqa xmm3, xmm1
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pxor xmm1, xmm2
    movdqa [rip + round_keys + 16], xmm1
    aeskeygenassist xmm2, xmm1, 0x02
    pshufd xmm2, xmm2, 0xff
    movdqa xmm3, xmm1
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pxor xmm1, xmm2
    movdqa [rip + round_keys + 32], xmm1
    aeskeygenassist xmm2, xmm1, 0x04
    pshufd xmm2, xmm2, 0xff
    movdqa xmm3, xmm1
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pxor xmm1, xmm2
    movdqa [rip + round_keys + 48], xmm1
    aeskeygenassist xmm2, xmm1, 0x08
    pshufd xmm2, xmm2, 0xff
    movdqa xmm3, xmm1
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pxor xmm1, xmm2
    movdqa [rip + round_keys + 64], xmm1
    aeskeygenassist xmm2, xmm1, 0x10
    pshufd xmm2, xmm2, 0xff
    movdqa xmm3, xmm1
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pxor xmm1, xmm2
    movdqa [rip + round_keys + 80], xmm1
    aeskeygenassist xmm2, xmm1, 0x20
    pshufd xmm2, xmm2, 0xff
    movdqa xmm3, xmm1
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pxor xmm1, xmm2
    movdqa [rip + round_keys + 96], xmm1
    aeskeygenassist xmm2, xmm1, 0x40
    pshufd xmm2, xmm2, 0xff
    movdqa xmm3, xmm1
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pxor xmm1, xmm2
    movdqa [rip + round_keys + 112], xmm1
    aeskeygenassist xmm2, xmm1, 0x80
    pshufd xmm2, xmm2, 0xff
    movdqa xmm3, xmm1
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pxor xmm1, xmm2
    movdqa [rip + round_keys + 128], xmm1
    aeskeygenassist xmm2, xmm1, 0x1b
    pshufd xmm2, xmm2, 0xff
    movdqa xmm3, xmm1
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pxor xmm1, xmm2
    movdqa [rip + round_keys + 144], xmm1
    aeskeygenassist xmm2, xmm1, 0x36
    pshufd xmm2, xmm2, 0xff
    movdqa xmm3, xmm1
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pshufb xmm3, xmm14
    pxor xmm1, xmm3
    pxor xmm1, xmm2
    movdqa [rip + round_keys + 160], xmm1
    /* 0x101: verify rk10 */
    movdqa xmm0, [rip + round_keys + 160]
    lea rsi, [rip + exp_101]
    mov edx, 0x101
    call check_xmm0

    /* 0x102: 10-round AES-128 encryption */
    movdqa xmm0, [rip + fips_pt]
    pxor xmm0, [rip + round_keys]
    aesenc xmm0, [rip + round_keys + 16]
    aesenc xmm0, [rip + round_keys + 32]
    aesenc xmm0, [rip + round_keys + 48]
    aesenc xmm0, [rip + round_keys + 64]
    aesenc xmm0, [rip + round_keys + 80]
    aesenc xmm0, [rip + round_keys + 96]
    aesenc xmm0, [rip + round_keys + 112]
    aesenc xmm0, [rip + round_keys + 128]
    aesenc xmm0, [rip + round_keys + 144]
    aesenclast xmm0, [rip + round_keys + 160]
    lea rsi, [rip + exp_102]
    mov edx, 0x102
    call check_xmm0

    /* 0x103: 10-round AES-128 decryption (Equivalent Inverse Cipher via aesimc) */
    pxor xmm0, [rip + round_keys + 160]
    aesimc xmm8, [rip + round_keys + 144]
    aesdec xmm0, xmm8
    aesimc xmm8, [rip + round_keys + 128]
    aesdec xmm0, xmm8
    aesimc xmm8, [rip + round_keys + 112]
    aesdec xmm0, xmm8
    aesimc xmm8, [rip + round_keys + 96]
    aesdec xmm0, xmm8
    aesimc xmm8, [rip + round_keys + 80]
    aesdec xmm0, xmm8
    aesimc xmm8, [rip + round_keys + 64]
    aesdec xmm0, xmm8
    aesimc xmm8, [rip + round_keys + 48]
    aesdec xmm0, xmm8
    aesimc xmm8, [rip + round_keys + 32]
    aesdec xmm0, xmm8
    aesimc xmm8, [rip + round_keys + 16]
    aesdec xmm0, xmm8
    aesdeclast xmm0, [rip + round_keys]
    lea rsi, [rip + exp_103]
    mov edx, 0x103
    call check_xmm0
    ret

.globl test_aesni_variants
test_aesni_variants:
    /* 0x201: non-REX reg-reg + same-reg sequence (also reusable for 16-bit fallback test) */
    movdqa xmm0, [rip + fips_pt]
    movdqa xmm1, [rip + fips_key]
.globl nonrex_aes_pclmul
nonrex_aes_pclmul:
    aesenc xmm0, xmm1
    aesimc xmm0, xmm0
    aeskeygenassist xmm0, xmm0, 0x01
    pclmulqdq xmm0, xmm1, 0x00
    lea rsi, [rip + exp_201]
    mov edx, 0x201
    call check_xmm0

    /* 0x202: aesenc same-reg aliasing */
    movdqa xmm0, [rip + fips_pt]
    aesenc xmm0, xmm0
    lea rsi, [rip + exp_202]
    mov edx, 0x202
    call check_xmm0

    /* 0x203: aesenclast reg-reg + same-reg aliasing */
    movdqa xmm0, [rip + fips_pt]
    movdqa xmm1, [rip + fips_key]
    aesenclast xmm0, xmm1
    aesenclast xmm0, xmm0
    lea rsi, [rip + exp_203]
    mov edx, 0x203
    call check_xmm0

    /* 0x204: aesdec same-reg aliasing */
    movdqa xmm0, [rip + exp_102]
    aesdec xmm0, xmm0
    lea rsi, [rip + exp_204]
    mov edx, 0x204
    call check_xmm0

    /* 0x205: aesdeclast reg-reg + same-reg aliasing */
    movdqa xmm0, [rip + exp_102]
    movdqa xmm1, [rip + fips_key]
    aesdeclast xmm0, xmm1
    aesdeclast xmm0, xmm0
    lea rsi, [rip + exp_205]
    mov edx, 0x205
    call check_xmm0

    /* 0x206: aesenc xmm8, [mem] */
    movdqa xmm8, [rip + fips_pt]
    aesenc xmm8, [rip + fips_key]
    movdqa xmm0, xmm8
    lea rsi, [rip + exp_206]
    mov edx, 0x206
    call check_xmm0

    /* 0x207: aesenclast xmm9, [mem] */
    movdqa xmm9, [rip + fips_pt]
    aesenclast xmm9, [rip + fips_key]
    movdqa xmm0, xmm9
    lea rsi, [rip + exp_207]
    mov edx, 0x207
    call check_xmm0

    /* 0x208: aesdec xmm10, [mem] */
    movdqa xmm10, [rip + exp_102]
    aesdec xmm10, [rip + fips_key]
    movdqa xmm0, xmm10
    lea rsi, [rip + exp_208]
    mov edx, 0x208
    call check_xmm0

    /* 0x209: aesdeclast xmm11, [mem] */
    movdqa xmm11, [rip + exp_102]
    aesdeclast xmm11, [rip + fips_key]
    movdqa xmm0, xmm11
    lea rsi, [rip + exp_209]
    mov edx, 0x209
    call check_xmm0

    /* 0x20a: aesimc xmm12, [mem] */
    aesimc xmm12, [rip + fips_key]
    movdqa xmm0, xmm12
    lea rsi, [rip + exp_20a]
    mov edx, 0x20a
    call check_xmm0

    /* 0x20b: aeskeygenassist xmm13, [mem], 0x36 */
    aeskeygenassist xmm13, [rip + fips_key], 0x36
    movdqa xmm0, xmm13
    lea rsi, [rip + exp_20b]
    mov edx, 0x20b
    call check_xmm0
    ret

.globl test_pclmulqdq
test_pclmulqdq:
    /* 0x301: pclmulqdq imm8 = 0x00 (low * low) */
    movdqa xmm0, [rip + pclmul_a]
    movdqa xmm1, [rip + pclmul_b]
    pclmulqdq xmm0, xmm1, 0x00
    lea rsi, [rip + exp_301]
    mov edx, 0x301
    call check_xmm0

    /* 0x302: pclmulqdq imm8 = 0x01 (high * low) */
    movdqa xmm0, [rip + pclmul_a]
    movdqa xmm1, [rip + pclmul_b]
    pclmulqdq xmm0, xmm1, 0x01
    lea rsi, [rip + exp_302]
    mov edx, 0x302
    call check_xmm0

    /* 0x303: pclmulqdq imm8 = 0x10 (low * high) */
    movdqa xmm0, [rip + pclmul_a]
    movdqa xmm1, [rip + pclmul_b]
    pclmulqdq xmm0, xmm1, 0x10
    lea rsi, [rip + exp_303]
    mov edx, 0x303
    call check_xmm0

    /* 0x304: pclmulqdq imm8 = 0x11 (high * high, mem + xmm8) */
    movdqa xmm8, [rip + pclmul_a]
    pclmulqdq xmm8, [rip + pclmul_b], 0x11
    movdqa xmm0, xmm8
    lea rsi, [rip + exp_304]
    mov edx, 0x304
    call check_xmm0

    /* 0x305: pclmulqdq GHASH self-mul (same-reg aliasing + xmm9) */
    movdqa xmm9, [rip + ghash_h]
    pclmulqdq xmm9, xmm9, 0x10
    movdqa xmm0, xmm9
    lea rsi, [rip + exp_305]
    mov edx, 0x305
    call check_xmm0

    /* 0x306: pclmulqdq zero multiplier (0 loop iterations) */
    movdqa xmm0, [rip + pclmul_a]
    movdqa xmm1, [rip + v_zero]
    pclmulqdq xmm0, xmm1, 0x00
    lea rsi, [rip + exp_306]
    mov edx, 0x306
    call check_xmm0

    /* 0x307: pclmulqdq all-ones multiplier (64 loop iterations) */
    movdqa xmm0, [rip + v_all1]
    movdqa xmm1, [rip + v_all1]
    pclmulqdq xmm0, xmm1, 0x11
    lea rsi, [rip + exp_307]
    mov edx, 0x307
    call check_xmm0
    ret
