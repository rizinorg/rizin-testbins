# loc_x is called normally and via tail call.

.intel_syntax noprefix
.globl fcn_a, fcn_b, fcn_c
.type fcn_a, @function
.type fcn_b, @function
.type fcn_c, @function

fcn_a:
    xor  edx, edx
    xor  ecx, ecx
    call loc_x
    inc  edx
    ret

fcn_b:
    xor  edx, edx
    xor  ecx, ecx
    jmp  loc_x

fcn_c:
    xor  edx, edx
    xor  ecx, ecx

loc_x:
    mov  eax, 1
    ret

.section .note.GNU-stack,"",@progbits
