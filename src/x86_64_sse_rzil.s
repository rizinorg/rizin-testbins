/*
 * Self-checking x86-64 RzIL test fixture for SSE/SSE2/SSSE3/SSE4.1 lifters.
 *
 * Build:
 *   as --64 x86_64_sse_rzil.s -o x86_64_sse_rzil.o
 *   ld -static -nostdlib -e _start x86_64_sse_rzil.o -o x86_64_sse_rzil
 *
 * Emulation contract (Rizin `aezi; aezsu sym.pass`):
 *   - Each instruction group runs in its own function and checks every result.
 *   - On any mismatch, `rdi` is set to the failing test-case ID and execution
 *     enters an endless loop at `fail` (causing `aezsu sym.pass` to time out).
 *   - On full pass, execution reaches `pass` with `rdi == 0`.
 *   - Running the binary natively on x86-64 Linux also verifies all checks and
 *     exits with status 0.
 */
.intel_syntax noprefix

.section .rodata
.balign 16
v_a:
    .quad 0x2010fffe807f0201, 0x81003cc3aa554030
v_b:
    .quad 0xe0f0020180027f10, 0x7fffc33c55aac0d0
v_c:
    .quad 0xfd02fe017f8000ff, 0xf906fa05fb04fc03
v_zero:
    .quad 0x0000000000000000, 0x0000000000000000
v_all1:
    .quad 0xffffffffffffffff, 0xffffffffffffffff
v_shuf_mask:
    .quad 0x03040580010e000f, 0x020d0c0b0aff0607
v_blend_mask:
    .quad 0xfe0180007fff0080, 0xff00807f008000ff
v_shift_cnt:
    .quad 0x0000000000000003, 0x0000000000000000
v_small_i16:
    .quad 0x7fff800000c8ff9c, 0x04d2ffff00010000
v_small_i16_b:
    .quad 0x0064ff9cfed40032, 0x80007ffffff90007
v_small_i32:
    .quad 0x000186a0fffe7960, 0x7fffffff80000000
v_small_i32_b:
    .quad 0xfffffffb00000003, 0xffffffff00000002
f32_a:
    .quad 0xc01000003fc00000, 0x0000000041100000
f32_b:
    .quad 0x4060000040800000, 0x8000000040800000
f32_pos:
    .quad 0x4110000040800000, 0x4010000041800000
f32_nan:
    .quad 0x3f8000007fc00000, 0x80000000bf800000
f64_a:
    .quad 0x3ff8000000000000, 0xc002000000000000
f64_b:
    .quad 0x4010000000000000, 0x400c000000000000
f64_pos:
    .quad 0x4022000000000000, 0x4002000000000000
f64_neg0:
    .quad 0x8000000000000000, 0x0000000000000000
f64_pos0:
    .quad 0x0000000000000000, 0x8000000000000000
f64_nan:
    .quad 0x7ff8000000000000, 0x3ff0000000000000

/* Expected 128-bit XMM0 results (ground-truth x86-64 hardware outputs). */
.balign 16
exp_101: /* movdqa reg, mem */
    .quad 0x2010fffe807f0201, 0x81003cc3aa554030
exp_102: /* movdqu reg, mem + store/load roundtrip */
    .quad 0xe0f0020180027f10, 0x7fffc33c55aac0d0
exp_103: /* movaps reg, reg */
    .quad 0x2010fffe807f0201, 0x81003cc3aa554030
exp_104: /* movups reg, mem */
    .quad 0xe0f0020180027f10, 0x7fffc33c55aac0d0
exp_105: /* pxor */
    .quad 0xc0e0fdff007d7d11, 0xfeffffffffff80e0
exp_106: /* pand */
    .quad 0x2010020080020200, 0x0100000000004010
exp_107: /* pandn */
    .quad 0xc0e0000100007d10, 0x7effc33c55aa80c0
exp_108: /* por */
    .quad 0xe0f0ffff807f7f11, 0xffffffffffffc0f0
exp_109: /* paddb */
    .quad 0x000001ff00818111, 0x00ffffffffff0000
exp_10a: /* paddw */
    .quad 0x010001ff00818111, 0x00ffffffffff0100
exp_10b: /* paddd */
    .quad 0x010101ff00818111, 0x00ffffff00000100
exp_10c: /* paddq */
    .quad 0x0101020000818111, 0x0100000000000100
exp_10d: /* psubb */
    .quad 0x4020fdfd007d83f1, 0x0201798755ab8060
exp_10e: /* psubw */
    .quad 0x3f20fdfd007d82f1, 0x0101798754ab7f60
exp_10f: /* psubd */
    .quad 0x3f20fdfd007c82f1, 0x0100798754aa7f60
exp_110: /* psubq */
    .quad 0x3f20fdfd007c82f1, 0x0100798754aa7f60
exp_111: /* pcmpeqb */
    .quad 0x00000000ff000000, 0x0000000000000000
exp_112: /* pshufd */
    .quad 0xaa55403081003cc3, 0x807f02012010fffe
exp_113: /* pshufb */
    .quad 0x80feff0002000181, 0x7f3cc3aa55001020
exp_201: /* xmm8..xmm15 move and arithmetic */
    .quad 0xfc03fffe7f0181ee, 0xf9f905fafb04fd03
exp_301: /* movapd */
    .quad 0x2010fffe807f0201, 0x81003cc3aa554030
exp_302: /* movupd */
    .quad 0xe0f0020180027f10, 0x7fffc33c55aac0d0
exp_303: /* movntdq + movntdqa */
    .quad 0xfd02fe017f8000ff, 0xf906fa05fb04fc03
exp_304: /* movd xmm, r32 */
    .quad 0x0000000012345678, 0x0000000000000000
exp_306: /* movq xmm, r64 */
    .quad 0x1122334455667788, 0x0000000000000000
exp_308: /* movss reg, reg preserves upper 96 bits */
    .quad 0x2010fffe80027f10, 0x81003cc3aa554030
exp_309: /* movss reg, mem zero-extends upper 96 bits */
    .quad 0x00000000807f0201, 0x0000000000000000
exp_30a: /* movsd reg, reg preserves upper 64 bits */
    .quad 0xe0f0020180027f10, 0x81003cc3aa554030
exp_30b: /* movsd reg, mem zero-extends upper 64 bits */
    .quad 0xe0f0020180027f10, 0x0000000000000000
exp_30c: /* movddup */
    .quad 0x2010fffe807f0201, 0x2010fffe807f0201
exp_30d: /* movlhps */
    .quad 0x2010fffe807f0201, 0xe0f0020180027f10
exp_30e: /* movhlps */
    .quad 0x7fffc33c55aac0d0, 0x81003cc3aa554030
exp_30f: /* movlps */
    .quad 0xe0f0020180027f10, 0x81003cc3aa554030
exp_310: /* movlpd */
    .quad 0xfd02fe017f8000ff, 0x81003cc3aa554030
exp_311: /* movhps */
    .quad 0x2010fffe807f0201, 0xe0f0020180027f10
exp_312: /* movhpd */
    .quad 0x2010fffe807f0201, 0xfd02fe017f8000ff
exp_313: /* xorps */
    .quad 0xc0e0fdff007d7d11, 0xfeffffffffff80e0
exp_314: /* xorpd */
    .quad 0xdd1201ffffff02fe, 0x7806c6c65151bc33
exp_315: /* andps */
    .quad 0x2010020080020200, 0x0100000000004010
exp_316: /* andpd */
    .quad 0x2000fe0000000001, 0x81003801aa044000
exp_317: /* andnps */
    .quad 0xc0e0000100007d10, 0x7effc33c55aa80c0
exp_318: /* andnpd */
    .quad 0xdd0200017f8000fe, 0x7806c2045100bc03
exp_319: /* orps */
    .quad 0xe0f0ffff807f7f11, 0xffffffffffffc0f0
exp_31a: /* orpd */
    .quad 0xfd12ffffffff02ff, 0xf906fec7fb55fc33
exp_406: /* pinsrb */
    .quad 0xef10fffe807f0201, 0x81003cc3aa554030
exp_407: /* pinsrw */
    .quad 0xbeeffffe807f0201, 0x81003cc3aa554030
exp_408: /* pinsrd */
    .quad 0x2010fffe807f0201, 0x81003cc3deadbeef
exp_409: /* pinsrq */
    .quad 0x2010fffe807f0201, 0x0123456789abcdef
exp_40a: /* pmovzxbw */
    .quad 0x0080007f00020001, 0x0020001000ff00fe
exp_40b: /* pmovzxbd */
    .quad 0x0000000200000001, 0x000000800000007f
exp_40c: /* pmovzxbq */
    .quad 0x0000000000000001, 0x0000000000000002
exp_40d: /* pmovzxwd */
    .quad 0x0000807f00000201, 0x000020100000fffe
exp_40e: /* pmovzxwq */
    .quad 0x0000000000000201, 0x000000000000807f
exp_40f: /* pmovzxdq */
    .quad 0x00000000807f0201, 0x000000002010fffe
exp_410: /* pmovsxbw */
    .quad 0xff80007f00020001, 0x00200010fffffffe
exp_411: /* pmovsxbd */
    .quad 0x0000000200000001, 0xffffff800000007f
exp_412: /* pmovsxbq */
    .quad 0x0000000000000001, 0x0000000000000002
exp_413: /* pmovsxwd */
    .quad 0xffff807f00000201, 0x00002010fffffffe
exp_414: /* pmovsxwq */
    .quad 0x0000000000000201, 0xffffffffffff807f
exp_415: /* pmovsxdq */
    .quad 0xffffffff807f0201, 0x000000002010fffe
exp_416: /* psllw imm + reg */
    .quad 0x0400ff801fc08040, 0x400030c095400c00
exp_417: /* pslld imm + reg */
    .quad 0x10fffe007f020100, 0x003cc30055403000
exp_418: /* psllq imm + reg */
    .quad 0x43fffa01fc080400, 0x00f30ea95500c000
exp_419: /* psrlw imm + reg */
    .quad 0x008003ff02010008, 0x020400f302a90100
exp_41a: /* psrld imm + reg */
    .quad 0x002010ff00807f02, 0x0081003c00aa5540
exp_41b: /* psrlq imm + reg */
    .quad 0x0008043fffa01fc0, 0x0020400f30ea9550
exp_41c: /* psraw imm + reg */
    .quad 0x0080fffffe010008, 0xfe0400f3fea90100
exp_41d: /* psrad imm + reg */
    .quad 0x002010ffff807f02, 0xff81003cffaa5540
exp_41e: /* pslldq */
    .quad 0x7f02010000000000, 0x5540302010fffe80
exp_41f: /* psrldq */
    .quad 0xc3aa5540302010ff, 0x000000000081003c
exp_420: /* palignr */
    .quad 0xffc33c55aac0d0e0, 0x10fffe807f02017f
exp_501: /* pcmpeqw */
    .quad 0x0000000000000000, 0x0000000000000000
exp_502: /* pcmpeqd */
    .quad 0xffffffffffffffff, 0xffffffffffffffff
exp_503: /* pcmpeqq */
    .quad 0x0000000000000000, 0x0000000000000000
exp_504: /* pcmpgtb */
    .quad 0xffff000000ff0000, 0x00ffff0000ffffff
exp_505: /* pcmpgtw */
    .quad 0xffff0000ffff0000, 0xffff0000ffff0000
exp_506: /* pcmpgtd */
    .quad 0xffffffff00000000, 0xffffffff00000000
exp_507: /* pcmpgtq */
    .quad 0xffffffffffffffff, 0x0000000000000000
exp_50a: /* pblendvb */
    .quad 0xe01002fe80020210, 0x7f00c3c3aaaa40d0
exp_50b: /* pblendw */
    .quad 0x20100201807f7f10, 0x7fff3cc355aa4030
exp_50c: /* pminub */
    .quad 0x2010020180020201, 0x7f003c3c55554030
exp_50d: /* pminsb */
    .quad 0xe0f0fffe80020201, 0x81ffc3c3aaaac0d0
exp_50e: /* pminuw */
    .quad 0x0064800000c80032, 0x04d27fff00010000
exp_50f: /* pminsw */
    .quad 0x00648000fed4ff9c, 0x8000fffffff90000
exp_510: /* pminud */
    .quad 0x000186a000000003, 0x7fffffff00000002
exp_511: /* pminsd */
    .quad 0xfffffffbfffe7960, 0xffffffff80000000
exp_512: /* pmaxub */
    .quad 0xe0f0fffe807f7f10, 0x81ffc3c3aaaac0d0
exp_513: /* pmaxsb */
    .quad 0x20100201807f7f10, 0x7f003c3c55554030
exp_514: /* pmaxuw */
    .quad 0x7fffff9cfed4ff9c, 0x8000fffffff90007
exp_515: /* pmaxsw */
    .quad 0x7fffff9c00c80032, 0x04d27fff00010007
exp_516: /* pmaxud */
    .quad 0xfffffffbfffe7960, 0xffffffff80000000
exp_517: /* pmaxsd */
    .quad 0x000186a000000003, 0x7fffffff00000002
exp_601: /* punpcklbw */
    .quad 0x8080027f7f021001, 0xe020f01002ff01fe
exp_602: /* punpcklwd */
    .quad 0x8002807f7f100201, 0xe0f020100201fffe
exp_603: /* punpckldq */
    .quad 0x80027f10807f0201, 0xe0f002012010fffe
exp_604: /* punpcklqdq */
    .quad 0x2010fffe807f0201, 0xe0f0020180027f10
exp_605: /* punpckhbw */
    .quad 0x55aaaa55c040d030, 0x7f81ff00c33c3cc3
exp_606: /* punpckhwd */
    .quad 0x55aaaa55c0d04030, 0x7fff8100c33c3cc3
exp_607: /* punpckhdq */
    .quad 0x55aac0d0aa554030, 0x7fffc33c81003cc3
exp_608: /* punpckhqdq */
    .quad 0x81003cc3aa554030, 0x7fffc33c55aac0d0
exp_609: /* unpcklps */
    .quad 0x80027f10807f0201, 0xe0f002012010fffe
exp_60a: /* unpckhps */
    .quad 0x55aac0d0aa554030, 0x7fffc33c81003cc3
exp_60b: /* unpcklpd */
    .quad 0x2010fffe807f0201, 0xe0f0020180027f10
exp_60c: /* unpckhpd */
    .quad 0x81003cc3aa554030, 0x7fffc33c55aac0d0
exp_60d: /* packsswb */
    .quad 0x7fff01007f807f9c, 0x807ff907649c8032
exp_60e: /* packssdw */
    .quad 0x7fff80007fff8000, 0xffff0002fffb0003
exp_60f: /* packuswb */
    .quad 0xff000100ff00c800, 0x00ff000764000032
exp_610: /* packusdw */
    .quad 0xffff0000ffff0000, 0x0000000200000003
exp_611: /* pshuflw */
    .quad 0x0201807ffffe2010, 0x81003cc3aa554030
exp_612: /* pshufhw */
    .quad 0x2010fffe807f0201, 0x81003cc3aa554030
exp_613: /* shufps */
    .quad 0x81003cc32010fffe, 0x55aac0d080027f10
exp_614: /* shufpd */
    .quad 0x2010fffe807f0201, 0x7fffc33c55aac0d0
exp_701: /* pmullw */
    .quad 0xff9c000015a0ec78, 0x00008001fff90000
exp_702: /* pmulhw */
    .quad 0x00310032ffffffff, 0xfd97ffffffff0000
exp_703: /* pmulhuw */
    .quad 0x00317fce00c70031, 0x02697ffe00000000
exp_704: /* pmuludq */
    .quad 0x4040c1c58df09f10, 0x38ffeb36e5482700
exp_705: /* pmulld */
    .quad 0xfff85ee0fffb6c20, 0x8000000100000000
exp_706: /* pmaddwd */
    .quad 0x0063ff9cffff0218, 0xfd968001fffffff9
exp_707: /* paddsb */
    .quad 0x000001ff807f7f11, 0x00ffffffffff0000
exp_708: /* paddsw */
    .quad 0x7fff8000ff9cffce, 0x84d27ffefffa0007
exp_709: /* paddusb */
    .quad 0xffffffffff818111, 0xffffffffffffffff
exp_70a: /* paddusw */
    .quad 0x8063ffffff9cffce, 0x84d2fffffffa0007
exp_70b: /* psubsb */
    .quad 0x4020fdfd007d83f1, 0x80017987807f7f60
exp_70c: /* psubsw */
    .quad 0x7f9b806401f4ff6a, 0x7fff80000008fff9
exp_70d: /* psubusb */
    .quad 0x0000fdfd007d0000, 0x0200008755000000
exp_70e: /* psubusw */
    .quad 0x7f9b00000000ff6a, 0x0000800000000000
exp_808: /* cmpss LT */
    .quad 0xc0100000ffffffff, 0x0000000041100000
exp_809: /* cmpsd LE */
    .quad 0xffffffffffffffff, 0xc002000000000000
exp_80a: /* cmpps UNORD */
    .quad 0x00000000ffffffff, 0x0000000000000000
exp_80b: /* cmppd NLT */
    .quad 0x0000000000000000, 0x0000000000000000
exp_80c: /* sqrtss */
    .quad 0xc010000040000000, 0x0000000041100000
exp_80d: /* sqrtsd */
    .quad 0x4008000000000000, 0xc002000000000000
exp_80e: /* minss (including NaN returns src2) */
    .quad 0x3f80000040800000, 0x80000000bf800000
exp_80f: /* minsd (-0.0 vs +0.0 returns src2) */
    .quad 0x0000000000000000, 0x0000000000000000
exp_810: /* maxss */
    .quad 0xc010000040800000, 0x0000000041100000
exp_811: /* maxsd (+0.0 vs -0.0 returns src2) */
    .quad 0x8000000000000000, 0x8000000000000000
exp_812: /* addps */
    .quad 0x3fa0000040b00000, 0x0000000041500000
exp_813: /* addpd */
    .quad 0x4016000000000000, 0x3ff4000000000000
exp_814: /* subps */
    .quad 0xc0b80000c0200000, 0x0000000040a00000
exp_815: /* subpd */
    .quad 0xc004000000000000, 0xc017000000000000
exp_816: /* mulps */
    .quad 0xc0fc000040c00000, 0x8000000042100000
exp_817: /* mulpd */
    .quad 0x4018000000000000, 0xc01f800000000000
exp_818: /* divps */
    .quad 0xbe8000003ec00000, 0x000000003f100000
exp_819: /* divpd */
    .quad 0x3fc5555555555555, 0xbff0000000000000
exp_81a: /* sqrtps */
    .quad 0x4040000040000000, 0x3fc0000040800000
exp_81b: /* sqrtpd */
    .quad 0x4008000000000000, 0x3ff8000000000000

.section .bss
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
    call test_sse2_packed_int
    call test_xmm8_15
    call test_sse_moves_bitwise
    call test_sse_masks_lanes_shifts
    call test_sse_cmp_blend_minmax
    call test_sse_unpack_pack_shuf
    call test_sse_mul_sat_arith
    call test_sse_fp_cmp_arith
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

/* Verify rax == rcx; on mismatch set rdi = edx and jump to fail. */
check_rax:
    cmp rax, rcx
    jne .fail_mismatch
    ret

.fail_mismatch:
    mov edi, edx
    jmp fail

.globl test_sse2_packed_int
test_sse2_packed_int:
    /* 0x101: movdqa reg, mem */
    movdqa xmm0, [rip + v_a]
    lea rsi, [rip + exp_101]
    mov edx, 0x101
    call check_xmm0
    /* 0x102: movdqu reg, mem + store/load roundtrip */
    movdqu xmm1, [rip + v_b]
    movdqu [rip + scratch_16], xmm1
    movdqu xmm0, [rip + scratch_16]
    lea rsi, [rip + exp_102]
    mov edx, 0x102
    call check_xmm0
    /* 0x103: movaps reg, reg */
    movaps xmm1, [rip + v_a]
    movaps xmm0, xmm1
    lea rsi, [rip + exp_103]
    mov edx, 0x103
    call check_xmm0
    /* 0x104: movups reg, mem */
    movups xmm0, [rip + v_b]
    lea rsi, [rip + exp_104]
    mov edx, 0x104
    call check_xmm0
    /* 0x105: pxor */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    pxor xmm0, xmm1
    lea rsi, [rip + exp_105]
    mov edx, 0x105
    call check_xmm0
    /* 0x106: pand */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    pand xmm0, xmm1
    lea rsi, [rip + exp_106]
    mov edx, 0x106
    call check_xmm0
    /* 0x107: pandn */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    pandn xmm0, xmm1
    lea rsi, [rip + exp_107]
    mov edx, 0x107
    call check_xmm0
    /* 0x108: por */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    por xmm0, xmm1
    lea rsi, [rip + exp_108]
    mov edx, 0x108
    call check_xmm0
    /* 0x109: paddb */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    paddb xmm0, xmm1
    lea rsi, [rip + exp_109]
    mov edx, 0x109
    call check_xmm0
    /* 0x10a: paddw */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    paddw xmm0, xmm1
    lea rsi, [rip + exp_10a]
    mov edx, 0x10a
    call check_xmm0
    /* 0x10b: paddd */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    paddd xmm0, xmm1
    lea rsi, [rip + exp_10b]
    mov edx, 0x10b
    call check_xmm0
    /* 0x10c: paddq */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    paddq xmm0, xmm1
    lea rsi, [rip + exp_10c]
    mov edx, 0x10c
    call check_xmm0
    /* 0x10d: psubb */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    psubb xmm0, xmm1
    lea rsi, [rip + exp_10d]
    mov edx, 0x10d
    call check_xmm0
    /* 0x10e: psubw */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    psubw xmm0, xmm1
    lea rsi, [rip + exp_10e]
    mov edx, 0x10e
    call check_xmm0
    /* 0x10f: psubd */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    psubd xmm0, xmm1
    lea rsi, [rip + exp_10f]
    mov edx, 0x10f
    call check_xmm0
    /* 0x110: psubq */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    psubq xmm0, xmm1
    lea rsi, [rip + exp_110]
    mov edx, 0x110
    call check_xmm0
    /* 0x111: pcmpeqb */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    pcmpeqb xmm0, xmm1
    lea rsi, [rip + exp_111]
    mov edx, 0x111
    call check_xmm0
    /* 0x112: pshufd */
    movdqa xmm1, [rip + v_a]
    pshufd xmm0, xmm1, 0x1b
    lea rsi, [rip + exp_112]
    mov edx, 0x112
    call check_xmm0
    /* 0x113: pshufb */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_shuf_mask]
    pshufb xmm0, xmm1
    lea rsi, [rip + exp_113]
    mov edx, 0x113
    call check_xmm0
    ret

.globl test_xmm8_15
test_xmm8_15:
    /* 0x201: xmm8..xmm15 move and arithmetic */
    movdqa xmm8, [rip + v_a]
    movdqa xmm15, [rip + v_b]
    paddd xmm8, xmm15
    movdqa xmm12, xmm8
    pxor xmm12, [rip + v_c]
    movdqa xmm0, xmm12
    lea rsi, [rip + exp_201]
    mov edx, 0x201
    call check_xmm0
    ret

.globl test_sse_moves_bitwise
test_sse_moves_bitwise:
    /* 0x301: movapd */
    movapd xmm0, [rip + v_a]
    lea rsi, [rip + exp_301]
    mov edx, 0x301
    call check_xmm0
    /* 0x302: movupd */
    movupd xmm0, [rip + v_b]
    lea rsi, [rip + exp_302]
    mov edx, 0x302
    call check_xmm0
    /* 0x303: movntdq + movntdqa */
    movdqa xmm1, [rip + v_c]
    movntdq [rip + scratch_16], xmm1
    movntdqa xmm0, [rip + scratch_16]
    lea rsi, [rip + exp_303]
    mov edx, 0x303
    call check_xmm0
    /* 0x304: movd xmm, r32 */
    movdqa xmm0, [rip + v_all1]
    mov eax, 0x12345678
    movd xmm0, eax
    lea rsi, [rip + exp_304]
    mov edx, 0x304
    call check_xmm0
    /* 0x305: movd r32, xmm */
    movdqa xmm0, [rip + v_a]
    mov rax, -1
    movd eax, xmm0
    mov rcx, 0x00000000807f0201
    mov edx, 0x305
    call check_rax
    /* 0x306: movq xmm, r64 */
    movdqa xmm0, [rip + v_all1]
    mov rax, 0x1122334455667788
    movq xmm0, rax
    lea rsi, [rip + exp_306]
    mov edx, 0x306
    call check_xmm0
    /* 0x307: movq r64, xmm */
    movdqa xmm0, [rip + v_a]
    movq rax, xmm0
    mov rcx, 0x2010fffe807f0201
    mov edx, 0x307
    call check_rax
    /* 0x308: movss reg, reg preserves upper 96 bits */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    movss xmm0, xmm1
    lea rsi, [rip + exp_308]
    mov edx, 0x308
    call check_xmm0
    /* 0x309: movss reg, mem zero-extends upper 96 bits */
    movdqa xmm0, [rip + v_all1]
    movss xmm0, [rip + v_a]
    lea rsi, [rip + exp_309]
    mov edx, 0x309
    call check_xmm0
    /* 0x30a: movsd reg, reg preserves upper 64 bits */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    movsd xmm0, xmm1
    lea rsi, [rip + exp_30a]
    mov edx, 0x30a
    call check_xmm0
    /* 0x30b: movsd reg, mem zero-extends upper 64 bits */
    movdqa xmm0, [rip + v_all1]
    movsd xmm0, [rip + v_b]
    lea rsi, [rip + exp_30b]
    mov edx, 0x30b
    call check_xmm0
    /* 0x30c: movddup */
    movdqa xmm1, [rip + v_a]
    movddup xmm0, xmm1
    lea rsi, [rip + exp_30c]
    mov edx, 0x30c
    call check_xmm0
    /* 0x30d: movlhps */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    movlhps xmm0, xmm1
    lea rsi, [rip + exp_30d]
    mov edx, 0x30d
    call check_xmm0
    /* 0x30e: movhlps */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    movhlps xmm0, xmm1
    lea rsi, [rip + exp_30e]
    mov edx, 0x30e
    call check_xmm0
    /* 0x30f: movlps */
    movdqa xmm0, [rip + v_a]
    movlps xmm0, [rip + v_b]
    lea rsi, [rip + exp_30f]
    mov edx, 0x30f
    call check_xmm0
    /* 0x310: movlpd */
    movdqa xmm0, [rip + v_a]
    movlpd xmm0, [rip + v_c]
    lea rsi, [rip + exp_310]
    mov edx, 0x310
    call check_xmm0
    /* 0x311: movhps */
    movdqa xmm0, [rip + v_a]
    movhps xmm0, [rip + v_b]
    lea rsi, [rip + exp_311]
    mov edx, 0x311
    call check_xmm0
    /* 0x312: movhpd */
    movdqa xmm0, [rip + v_a]
    movhpd xmm0, [rip + v_c]
    lea rsi, [rip + exp_312]
    mov edx, 0x312
    call check_xmm0
    /* 0x313: xorps */
    movdqa xmm0, [rip + v_a]
    xorps xmm0, [rip + v_b]
    lea rsi, [rip + exp_313]
    mov edx, 0x313
    call check_xmm0
    /* 0x314: xorpd */
    movdqa xmm0, [rip + v_a]
    xorpd xmm0, [rip + v_c]
    lea rsi, [rip + exp_314]
    mov edx, 0x314
    call check_xmm0
    /* 0x315: andps */
    movdqa xmm0, [rip + v_a]
    andps xmm0, [rip + v_b]
    lea rsi, [rip + exp_315]
    mov edx, 0x315
    call check_xmm0
    /* 0x316: andpd */
    movdqa xmm0, [rip + v_a]
    andpd xmm0, [rip + v_c]
    lea rsi, [rip + exp_316]
    mov edx, 0x316
    call check_xmm0
    /* 0x317: andnps */
    movdqa xmm0, [rip + v_a]
    andnps xmm0, [rip + v_b]
    lea rsi, [rip + exp_317]
    mov edx, 0x317
    call check_xmm0
    /* 0x318: andnpd */
    movdqa xmm0, [rip + v_a]
    andnpd xmm0, [rip + v_c]
    lea rsi, [rip + exp_318]
    mov edx, 0x318
    call check_xmm0
    /* 0x319: orps */
    movdqa xmm0, [rip + v_a]
    orps xmm0, [rip + v_b]
    lea rsi, [rip + exp_319]
    mov edx, 0x319
    call check_xmm0
    /* 0x31a: orpd */
    movdqa xmm0, [rip + v_a]
    orpd xmm0, [rip + v_c]
    lea rsi, [rip + exp_31a]
    mov edx, 0x31a
    call check_xmm0
    ret

.globl test_sse_masks_lanes_shifts
test_sse_masks_lanes_shifts:
    /* 0x401: pmovmskb */
    movdqa xmm0, [rip + v_a]
    mov rax, -1
    pmovmskb eax, xmm0
    mov rcx, 0x0000000000009838
    mov edx, 0x401
    call check_rax
    /* 0x402: pextrb */
    movdqa xmm0, [rip + v_a]
    mov rax, -1
    pextrb eax, xmm0, 11
    mov rcx, 0x00000000000000aa
    mov edx, 0x402
    call check_rax
    /* 0x403: pextrw */
    movdqa xmm0, [rip + v_a]
    mov rax, -1
    pextrw eax, xmm0, 5
    mov rcx, 0x000000000000aa55
    mov edx, 0x403
    call check_rax
    /* 0x404: pextrd */
    movdqa xmm0, [rip + v_a]
    mov rax, -1
    pextrd eax, xmm0, 2
    mov rcx, 0x00000000aa554030
    mov edx, 0x404
    call check_rax
    /* 0x405: pextrq */
    movdqa xmm0, [rip + v_a]
    pextrq rax, xmm0, 1
    mov rcx, 0x81003cc3aa554030
    mov edx, 0x405
    call check_rax
    /* 0x406: pinsrb */
    movdqa xmm0, [rip + v_a]
    mov eax, 0xdeadbeef
    pinsrb xmm0, eax, 7
    lea rsi, [rip + exp_406]
    mov edx, 0x406
    call check_xmm0
    /* 0x407: pinsrw */
    movdqa xmm0, [rip + v_a]
    mov eax, 0xdeadbeef
    pinsrw xmm0, eax, 3
    lea rsi, [rip + exp_407]
    mov edx, 0x407
    call check_xmm0
    /* 0x408: pinsrd */
    movdqa xmm0, [rip + v_a]
    mov eax, 0xdeadbeef
    pinsrd xmm0, eax, 2
    lea rsi, [rip + exp_408]
    mov edx, 0x408
    call check_xmm0
    /* 0x409: pinsrq */
    movdqa xmm0, [rip + v_a]
    mov rax, 0x0123456789abcdef
    pinsrq xmm0, rax, 1
    lea rsi, [rip + exp_409]
    mov edx, 0x409
    call check_xmm0
    /* 0x40a: pmovzxbw */
    movdqa xmm1, [rip + v_a]
    pmovzxbw xmm0, xmm1
    lea rsi, [rip + exp_40a]
    mov edx, 0x40a
    call check_xmm0
    /* 0x40b: pmovzxbd */
    movdqa xmm1, [rip + v_a]
    pmovzxbd xmm0, xmm1
    lea rsi, [rip + exp_40b]
    mov edx, 0x40b
    call check_xmm0
    /* 0x40c: pmovzxbq */
    movdqa xmm1, [rip + v_a]
    pmovzxbq xmm0, xmm1
    lea rsi, [rip + exp_40c]
    mov edx, 0x40c
    call check_xmm0
    /* 0x40d: pmovzxwd */
    movdqa xmm1, [rip + v_a]
    pmovzxwd xmm0, xmm1
    lea rsi, [rip + exp_40d]
    mov edx, 0x40d
    call check_xmm0
    /* 0x40e: pmovzxwq */
    movdqa xmm1, [rip + v_a]
    pmovzxwq xmm0, xmm1
    lea rsi, [rip + exp_40e]
    mov edx, 0x40e
    call check_xmm0
    /* 0x40f: pmovzxdq */
    movdqa xmm1, [rip + v_a]
    pmovzxdq xmm0, xmm1
    lea rsi, [rip + exp_40f]
    mov edx, 0x40f
    call check_xmm0
    /* 0x410: pmovsxbw */
    movdqa xmm1, [rip + v_a]
    pmovsxbw xmm0, xmm1
    lea rsi, [rip + exp_410]
    mov edx, 0x410
    call check_xmm0
    /* 0x411: pmovsxbd */
    movdqa xmm1, [rip + v_a]
    pmovsxbd xmm0, xmm1
    lea rsi, [rip + exp_411]
    mov edx, 0x411
    call check_xmm0
    /* 0x412: pmovsxbq */
    movdqa xmm1, [rip + v_a]
    pmovsxbq xmm0, xmm1
    lea rsi, [rip + exp_412]
    mov edx, 0x412
    call check_xmm0
    /* 0x413: pmovsxwd */
    movdqa xmm1, [rip + v_a]
    pmovsxwd xmm0, xmm1
    lea rsi, [rip + exp_413]
    mov edx, 0x413
    call check_xmm0
    /* 0x414: pmovsxwq */
    movdqa xmm1, [rip + v_a]
    pmovsxwq xmm0, xmm1
    lea rsi, [rip + exp_414]
    mov edx, 0x414
    call check_xmm0
    /* 0x415: pmovsxdq */
    movdqa xmm1, [rip + v_a]
    pmovsxdq xmm0, xmm1
    lea rsi, [rip + exp_415]
    mov edx, 0x415
    call check_xmm0
    /* 0x416: psllw imm + reg */
    movdqa xmm0, [rip + v_a]
    psllw xmm0, 3
    movdqa xmm1, [rip + v_shift_cnt]
    psllw xmm0, xmm1
    lea rsi, [rip + exp_416]
    mov edx, 0x416
    call check_xmm0
    /* 0x417: pslld imm + reg */
    movdqa xmm0, [rip + v_a]
    pslld xmm0, 5
    movdqa xmm1, [rip + v_shift_cnt]
    pslld xmm0, xmm1
    lea rsi, [rip + exp_417]
    mov edx, 0x417
    call check_xmm0
    /* 0x418: psllq imm + reg */
    movdqa xmm0, [rip + v_a]
    psllq xmm0, 7
    movdqa xmm1, [rip + v_shift_cnt]
    psllq xmm0, xmm1
    lea rsi, [rip + exp_418]
    mov edx, 0x418
    call check_xmm0
    /* 0x419: psrlw imm + reg */
    movdqa xmm0, [rip + v_a]
    psrlw xmm0, 3
    movdqa xmm1, [rip + v_shift_cnt]
    psrlw xmm0, xmm1
    lea rsi, [rip + exp_419]
    mov edx, 0x419
    call check_xmm0
    /* 0x41a: psrld imm + reg */
    movdqa xmm0, [rip + v_a]
    psrld xmm0, 5
    movdqa xmm1, [rip + v_shift_cnt]
    psrld xmm0, xmm1
    lea rsi, [rip + exp_41a]
    mov edx, 0x41a
    call check_xmm0
    /* 0x41b: psrlq imm + reg */
    movdqa xmm0, [rip + v_a]
    psrlq xmm0, 7
    movdqa xmm1, [rip + v_shift_cnt]
    psrlq xmm0, xmm1
    lea rsi, [rip + exp_41b]
    mov edx, 0x41b
    call check_xmm0
    /* 0x41c: psraw imm + reg */
    movdqa xmm0, [rip + v_a]
    psraw xmm0, 3
    movdqa xmm1, [rip + v_shift_cnt]
    psraw xmm0, xmm1
    lea rsi, [rip + exp_41c]
    mov edx, 0x41c
    call check_xmm0
    /* 0x41d: psrad imm + reg */
    movdqa xmm0, [rip + v_a]
    psrad xmm0, 5
    movdqa xmm1, [rip + v_shift_cnt]
    psrad xmm0, xmm1
    lea rsi, [rip + exp_41d]
    mov edx, 0x41d
    call check_xmm0
    /* 0x41e: pslldq */
    movdqa xmm0, [rip + v_a]
    pslldq xmm0, 5
    lea rsi, [rip + exp_41e]
    mov edx, 0x41e
    call check_xmm0
    /* 0x41f: psrldq */
    movdqa xmm0, [rip + v_a]
    psrldq xmm0, 5
    lea rsi, [rip + exp_41f]
    mov edx, 0x41f
    call check_xmm0
    /* 0x420: palignr */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    palignr xmm0, xmm1, 7
    lea rsi, [rip + exp_420]
    mov edx, 0x420
    call check_xmm0
    ret

.globl test_sse_cmp_blend_minmax
test_sse_cmp_blend_minmax:
    /* 0x501: pcmpeqw */
    movdqa xmm0, [rip + v_small_i16]
    pcmpeqw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_501]
    mov edx, 0x501
    call check_xmm0
    /* 0x502: pcmpeqd */
    movdqa xmm0, [rip + v_a]
    pcmpeqd xmm0, [rip + v_a]
    lea rsi, [rip + exp_502]
    mov edx, 0x502
    call check_xmm0
    /* 0x503: pcmpeqq */
    movdqa xmm0, [rip + v_a]
    pcmpeqq xmm0, [rip + v_b]
    lea rsi, [rip + exp_503]
    mov edx, 0x503
    call check_xmm0
    /* 0x504: pcmpgtb */
    movdqa xmm0, [rip + v_a]
    pcmpgtb xmm0, [rip + v_b]
    lea rsi, [rip + exp_504]
    mov edx, 0x504
    call check_xmm0
    /* 0x505: pcmpgtw */
    movdqa xmm0, [rip + v_small_i16]
    pcmpgtw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_505]
    mov edx, 0x505
    call check_xmm0
    /* 0x506: pcmpgtd */
    movdqa xmm0, [rip + v_small_i32]
    pcmpgtd xmm0, [rip + v_small_i32_b]
    lea rsi, [rip + exp_506]
    mov edx, 0x506
    call check_xmm0
    /* 0x507: pcmpgtq */
    movdqa xmm0, [rip + v_a]
    pcmpgtq xmm0, [rip + v_b]
    lea rsi, [rip + exp_507]
    mov edx, 0x507
    call check_xmm0
    /* 0x508: ptest ZF=1 CF=0 */
    movdqa xmm0, [rip + v_zero]
    movdqa xmm1, [rip + v_all1]
    ptest xmm0, xmm1
    lahf
    shr eax, 8
    and eax, 0xd5
    mov rcx, 0x40
    mov edx, 0x508
    call check_rax
    /* 0x509: ptest ZF=0 CF=1 */
    movdqa xmm0, [rip + v_all1]
    movdqa xmm1, [rip + v_a]
    ptest xmm0, xmm1
    lahf
    shr eax, 8
    and eax, 0xd5
    mov rcx, 0x1
    mov edx, 0x509
    call check_rax
    /* 0x50a: pblendvb */
    movdqa xmm0, [rip + v_blend_mask]
    movdqa xmm1, [rip + v_a]
    movdqa xmm2, [rip + v_b]
    pblendvb xmm1, xmm2, xmm0
    movdqa xmm0, xmm1
    lea rsi, [rip + exp_50a]
    mov edx, 0x50a
    call check_xmm0
    /* 0x50b: pblendw */
    movdqa xmm0, [rip + v_a]
    movdqa xmm1, [rip + v_b]
    pblendw xmm0, xmm1, 0xa5
    lea rsi, [rip + exp_50b]
    mov edx, 0x50b
    call check_xmm0
    /* 0x50c: pminub */
    movdqa xmm0, [rip + v_a]
    pminub xmm0, [rip + v_b]
    lea rsi, [rip + exp_50c]
    mov edx, 0x50c
    call check_xmm0
    /* 0x50d: pminsb */
    movdqa xmm0, [rip + v_a]
    pminsb xmm0, [rip + v_b]
    lea rsi, [rip + exp_50d]
    mov edx, 0x50d
    call check_xmm0
    /* 0x50e: pminuw */
    movdqa xmm0, [rip + v_small_i16]
    pminuw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_50e]
    mov edx, 0x50e
    call check_xmm0
    /* 0x50f: pminsw */
    movdqa xmm0, [rip + v_small_i16]
    pminsw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_50f]
    mov edx, 0x50f
    call check_xmm0
    /* 0x510: pminud */
    movdqa xmm0, [rip + v_small_i32]
    pminud xmm0, [rip + v_small_i32_b]
    lea rsi, [rip + exp_510]
    mov edx, 0x510
    call check_xmm0
    /* 0x511: pminsd */
    movdqa xmm0, [rip + v_small_i32]
    pminsd xmm0, [rip + v_small_i32_b]
    lea rsi, [rip + exp_511]
    mov edx, 0x511
    call check_xmm0
    /* 0x512: pmaxub */
    movdqa xmm0, [rip + v_a]
    pmaxub xmm0, [rip + v_b]
    lea rsi, [rip + exp_512]
    mov edx, 0x512
    call check_xmm0
    /* 0x513: pmaxsb */
    movdqa xmm0, [rip + v_a]
    pmaxsb xmm0, [rip + v_b]
    lea rsi, [rip + exp_513]
    mov edx, 0x513
    call check_xmm0
    /* 0x514: pmaxuw */
    movdqa xmm0, [rip + v_small_i16]
    pmaxuw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_514]
    mov edx, 0x514
    call check_xmm0
    /* 0x515: pmaxsw */
    movdqa xmm0, [rip + v_small_i16]
    pmaxsw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_515]
    mov edx, 0x515
    call check_xmm0
    /* 0x516: pmaxud */
    movdqa xmm0, [rip + v_small_i32]
    pmaxud xmm0, [rip + v_small_i32_b]
    lea rsi, [rip + exp_516]
    mov edx, 0x516
    call check_xmm0
    /* 0x517: pmaxsd */
    movdqa xmm0, [rip + v_small_i32]
    pmaxsd xmm0, [rip + v_small_i32_b]
    lea rsi, [rip + exp_517]
    mov edx, 0x517
    call check_xmm0
    ret

.globl test_sse_unpack_pack_shuf
test_sse_unpack_pack_shuf:
    /* 0x601: punpcklbw */
    movdqa xmm0, [rip + v_a]
    punpcklbw xmm0, [rip + v_b]
    lea rsi, [rip + exp_601]
    mov edx, 0x601
    call check_xmm0
    /* 0x602: punpcklwd */
    movdqa xmm0, [rip + v_a]
    punpcklwd xmm0, [rip + v_b]
    lea rsi, [rip + exp_602]
    mov edx, 0x602
    call check_xmm0
    /* 0x603: punpckldq */
    movdqa xmm0, [rip + v_a]
    punpckldq xmm0, [rip + v_b]
    lea rsi, [rip + exp_603]
    mov edx, 0x603
    call check_xmm0
    /* 0x604: punpcklqdq */
    movdqa xmm0, [rip + v_a]
    punpcklqdq xmm0, [rip + v_b]
    lea rsi, [rip + exp_604]
    mov edx, 0x604
    call check_xmm0
    /* 0x605: punpckhbw */
    movdqa xmm0, [rip + v_a]
    punpckhbw xmm0, [rip + v_b]
    lea rsi, [rip + exp_605]
    mov edx, 0x605
    call check_xmm0
    /* 0x606: punpckhwd */
    movdqa xmm0, [rip + v_a]
    punpckhwd xmm0, [rip + v_b]
    lea rsi, [rip + exp_606]
    mov edx, 0x606
    call check_xmm0
    /* 0x607: punpckhdq */
    movdqa xmm0, [rip + v_a]
    punpckhdq xmm0, [rip + v_b]
    lea rsi, [rip + exp_607]
    mov edx, 0x607
    call check_xmm0
    /* 0x608: punpckhqdq */
    movdqa xmm0, [rip + v_a]
    punpckhqdq xmm0, [rip + v_b]
    lea rsi, [rip + exp_608]
    mov edx, 0x608
    call check_xmm0
    /* 0x609: unpcklps */
    movdqa xmm0, [rip + v_a]
    unpcklps xmm0, [rip + v_b]
    lea rsi, [rip + exp_609]
    mov edx, 0x609
    call check_xmm0
    /* 0x60a: unpckhps */
    movdqa xmm0, [rip + v_a]
    unpckhps xmm0, [rip + v_b]
    lea rsi, [rip + exp_60a]
    mov edx, 0x60a
    call check_xmm0
    /* 0x60b: unpcklpd */
    movdqa xmm0, [rip + v_a]
    unpcklpd xmm0, [rip + v_b]
    lea rsi, [rip + exp_60b]
    mov edx, 0x60b
    call check_xmm0
    /* 0x60c: unpckhpd */
    movdqa xmm0, [rip + v_a]
    unpckhpd xmm0, [rip + v_b]
    lea rsi, [rip + exp_60c]
    mov edx, 0x60c
    call check_xmm0
    /* 0x60d: packsswb */
    movdqa xmm0, [rip + v_small_i16]
    packsswb xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_60d]
    mov edx, 0x60d
    call check_xmm0
    /* 0x60e: packssdw */
    movdqa xmm0, [rip + v_small_i32]
    packssdw xmm0, [rip + v_small_i32_b]
    lea rsi, [rip + exp_60e]
    mov edx, 0x60e
    call check_xmm0
    /* 0x60f: packuswb */
    movdqa xmm0, [rip + v_small_i16]
    packuswb xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_60f]
    mov edx, 0x60f
    call check_xmm0
    /* 0x610: packusdw */
    movdqa xmm0, [rip + v_small_i32]
    packusdw xmm0, [rip + v_small_i32_b]
    lea rsi, [rip + exp_610]
    mov edx, 0x610
    call check_xmm0
    /* 0x611: pshuflw */
    movdqa xmm1, [rip + v_a]
    pshuflw xmm0, xmm1, 0x1b
    lea rsi, [rip + exp_611]
    mov edx, 0x611
    call check_xmm0
    /* 0x612: pshufhw */
    movdqa xmm1, [rip + v_a]
    pshufhw xmm0, xmm1, 0xe4
    lea rsi, [rip + exp_612]
    mov edx, 0x612
    call check_xmm0
    /* 0x613: shufps */
    movdqa xmm0, [rip + v_a]
    shufps xmm0, [rip + v_b], 0x8d
    lea rsi, [rip + exp_613]
    mov edx, 0x613
    call check_xmm0
    /* 0x614: shufpd */
    movdqa xmm0, [rip + v_a]
    shufpd xmm0, [rip + v_b], 0x2
    lea rsi, [rip + exp_614]
    mov edx, 0x614
    call check_xmm0
    ret

.globl test_sse_mul_sat_arith
test_sse_mul_sat_arith:
    /* 0x701: pmullw */
    movdqa xmm0, [rip + v_small_i16]
    pmullw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_701]
    mov edx, 0x701
    call check_xmm0
    /* 0x702: pmulhw */
    movdqa xmm0, [rip + v_small_i16]
    pmulhw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_702]
    mov edx, 0x702
    call check_xmm0
    /* 0x703: pmulhuw */
    movdqa xmm0, [rip + v_small_i16]
    pmulhuw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_703]
    mov edx, 0x703
    call check_xmm0
    /* 0x704: pmuludq */
    movdqa xmm0, [rip + v_a]
    pmuludq xmm0, [rip + v_b]
    lea rsi, [rip + exp_704]
    mov edx, 0x704
    call check_xmm0
    /* 0x705: pmulld */
    movdqa xmm0, [rip + v_small_i32]
    pmulld xmm0, [rip + v_small_i32_b]
    lea rsi, [rip + exp_705]
    mov edx, 0x705
    call check_xmm0
    /* 0x706: pmaddwd */
    movdqa xmm0, [rip + v_small_i16]
    pmaddwd xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_706]
    mov edx, 0x706
    call check_xmm0
    /* 0x707: paddsb */
    movdqa xmm0, [rip + v_a]
    paddsb xmm0, [rip + v_b]
    lea rsi, [rip + exp_707]
    mov edx, 0x707
    call check_xmm0
    /* 0x708: paddsw */
    movdqa xmm0, [rip + v_small_i16]
    paddsw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_708]
    mov edx, 0x708
    call check_xmm0
    /* 0x709: paddusb */
    movdqa xmm0, [rip + v_a]
    paddusb xmm0, [rip + v_b]
    lea rsi, [rip + exp_709]
    mov edx, 0x709
    call check_xmm0
    /* 0x70a: paddusw */
    movdqa xmm0, [rip + v_small_i16]
    paddusw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_70a]
    mov edx, 0x70a
    call check_xmm0
    /* 0x70b: psubsb */
    movdqa xmm0, [rip + v_a]
    psubsb xmm0, [rip + v_b]
    lea rsi, [rip + exp_70b]
    mov edx, 0x70b
    call check_xmm0
    /* 0x70c: psubsw */
    movdqa xmm0, [rip + v_small_i16]
    psubsw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_70c]
    mov edx, 0x70c
    call check_xmm0
    /* 0x70d: psubusb */
    movdqa xmm0, [rip + v_a]
    psubusb xmm0, [rip + v_b]
    lea rsi, [rip + exp_70d]
    mov edx, 0x70d
    call check_xmm0
    /* 0x70e: psubusw */
    movdqa xmm0, [rip + v_small_i16]
    psubusw xmm0, [rip + v_small_i16_b]
    lea rsi, [rip + exp_70e]
    mov edx, 0x70e
    call check_xmm0
    ret

.globl test_sse_fp_cmp_arith
test_sse_fp_cmp_arith:
    /* 0x801: ucomiss LT */
    movaps xmm0, [rip + f32_a]
    ucomiss xmm0, [rip + f32_b]
    lahf
    shr eax, 8
    and eax, 0xd5
    mov rcx, 0x1
    mov edx, 0x801
    call check_rax
    /* 0x802: ucomiss EQ */
    movaps xmm0, [rip + f32_a]
    ucomiss xmm0, xmm0
    lahf
    shr eax, 8
    and eax, 0xd5
    mov rcx, 0x40
    mov edx, 0x802
    call check_rax
    /* 0x803: ucomiss UNORD NaN */
    movaps xmm0, [rip + f32_nan]
    ucomiss xmm0, [rip + f32_a]
    lahf
    shr eax, 8
    and eax, 0xd5
    mov rcx, 0x45
    mov edx, 0x803
    call check_rax
    /* 0x804: comiss GT */
    movaps xmm0, [rip + f32_b]
    comiss xmm0, [rip + f32_a]
    lahf
    shr eax, 8
    and eax, 0xd5
    mov rcx, 0x0
    mov edx, 0x804
    call check_rax
    /* 0x805: ucomisd LT */
    movapd xmm0, [rip + f64_a]
    ucomisd xmm0, [rip + f64_b]
    lahf
    shr eax, 8
    and eax, 0xd5
    mov rcx, 0x1
    mov edx, 0x805
    call check_rax
    /* 0x806: ucomisd UNORD NaN */
    movapd xmm0, [rip + f64_nan]
    ucomisd xmm0, [rip + f64_a]
    lahf
    shr eax, 8
    and eax, 0xd5
    mov rcx, 0x45
    mov edx, 0x806
    call check_rax
    /* 0x807: comisd EQ -0.0 == +0.0 */
    movapd xmm0, [rip + f64_neg0]
    comisd xmm0, [rip + f64_pos0]
    lahf
    shr eax, 8
    and eax, 0xd5
    mov rcx, 0x40
    mov edx, 0x807
    call check_rax
    /* 0x808: cmpss LT */
    movaps xmm0, [rip + f32_a]
    cmpss xmm0, [rip + f32_b], 1
    lea rsi, [rip + exp_808]
    mov edx, 0x808
    call check_xmm0
    /* 0x809: cmpsd LE */
    movapd xmm0, [rip + f64_a]
    cmpsd xmm0, [rip + f64_b], 2
    lea rsi, [rip + exp_809]
    mov edx, 0x809
    call check_xmm0
    /* 0x80a: cmpps UNORD */
    movaps xmm0, [rip + f32_nan]
    cmpps xmm0, [rip + f32_a], 3
    lea rsi, [rip + exp_80a]
    mov edx, 0x80a
    call check_xmm0
    /* 0x80b: cmppd NLT */
    movapd xmm0, [rip + f64_a]
    cmppd xmm0, [rip + f64_b], 5
    lea rsi, [rip + exp_80b]
    mov edx, 0x80b
    call check_xmm0
    /* 0x80c: sqrtss */
    movaps xmm0, [rip + f32_a]
    sqrtss xmm0, [rip + f32_pos]
    lea rsi, [rip + exp_80c]
    mov edx, 0x80c
    call check_xmm0
    /* 0x80d: sqrtsd */
    movapd xmm0, [rip + f64_a]
    sqrtsd xmm0, [rip + f64_pos]
    lea rsi, [rip + exp_80d]
    mov edx, 0x80d
    call check_xmm0
    /* 0x80e: minss (including NaN returns src2) */
    movaps xmm0, [rip + f32_nan]
    minss xmm0, [rip + f32_b]
    lea rsi, [rip + exp_80e]
    mov edx, 0x80e
    call check_xmm0
    /* 0x80f: minsd (-0.0 vs +0.0 returns src2) */
    movapd xmm0, [rip + f64_neg0]
    minsd xmm0, [rip + f64_pos0]
    lea rsi, [rip + exp_80f]
    mov edx, 0x80f
    call check_xmm0
    /* 0x810: maxss */
    movaps xmm0, [rip + f32_a]
    maxss xmm0, [rip + f32_b]
    lea rsi, [rip + exp_810]
    mov edx, 0x810
    call check_xmm0
    /* 0x811: maxsd (+0.0 vs -0.0 returns src2) */
    movapd xmm0, [rip + f64_pos0]
    maxsd xmm0, [rip + f64_neg0]
    lea rsi, [rip + exp_811]
    mov edx, 0x811
    call check_xmm0
    /* 0x812: addps */
    movaps xmm0, [rip + f32_a]
    addps xmm0, [rip + f32_b]
    lea rsi, [rip + exp_812]
    mov edx, 0x812
    call check_xmm0
    /* 0x813: addpd */
    movapd xmm0, [rip + f64_a]
    addpd xmm0, [rip + f64_b]
    lea rsi, [rip + exp_813]
    mov edx, 0x813
    call check_xmm0
    /* 0x814: subps */
    movaps xmm0, [rip + f32_a]
    subps xmm0, [rip + f32_b]
    lea rsi, [rip + exp_814]
    mov edx, 0x814
    call check_xmm0
    /* 0x815: subpd */
    movapd xmm0, [rip + f64_a]
    subpd xmm0, [rip + f64_b]
    lea rsi, [rip + exp_815]
    mov edx, 0x815
    call check_xmm0
    /* 0x816: mulps */
    movaps xmm0, [rip + f32_a]
    mulps xmm0, [rip + f32_b]
    lea rsi, [rip + exp_816]
    mov edx, 0x816
    call check_xmm0
    /* 0x817: mulpd */
    movapd xmm0, [rip + f64_a]
    mulpd xmm0, [rip + f64_b]
    lea rsi, [rip + exp_817]
    mov edx, 0x817
    call check_xmm0
    /* 0x818: divps */
    movaps xmm0, [rip + f32_a]
    divps xmm0, [rip + f32_pos]
    lea rsi, [rip + exp_818]
    mov edx, 0x818
    call check_xmm0
    /* 0x819: divpd */
    movapd xmm0, [rip + f64_a]
    divpd xmm0, [rip + f64_pos]
    lea rsi, [rip + exp_819]
    mov edx, 0x819
    call check_xmm0
    /* 0x81a: sqrtps */
    sqrtps xmm0, [rip + f32_pos]
    lea rsi, [rip + exp_81a]
    mov edx, 0x81a
    call check_xmm0
    /* 0x81b: sqrtpd */
    sqrtpd xmm0, [rip + f64_pos]
    lea rsi, [rip + exp_81b]
    mov edx, 0x81b
    call check_xmm0
    ret
