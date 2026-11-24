# Tail called function with multiple block CFG.
# fcn_X4 is a continuous basic block which is split
# up in smaller basic blocks due to the incoming edges of
# the other functions.
# The different jump patterns here are testing our block splitting.
# To make sure it always splits the same.

.intel_syntax noprefix
.globl fcn_a1, fcn_a2, fcn_a3, fcn_a4, fcn_b1, fcn_b2, fcn_b3, fcn_b4, fcn_c1, fcn_c2, fcn_c3, fcn_c4
.type fcn_a1, @function
.type fcn_a2, @function
.type fcn_a3, @function
.type fcn_a4, @function
.type fcn_b1, @function
.type fcn_b2, @function
.type fcn_b3, @function
.type fcn_b4, @function
.type fcn_c1, @function
.type fcn_c2, @function
.type fcn_c3, @function
.type fcn_c4, @function

.align 0x100
pattern_a:
fcn_a1:
    jmp  fcn_a4.b

fcn_a2:
    jmp  fcn_a4.a

fcn_a3:
    jmp  fcn_a4

fcn_a4:
    mov  eax, 1
fcn_a4.a:
    mov  ebx, 1
fcn_a4.b:
    mov  ecx, 1
    ret

.align 0x100
pattern_b:
fcn_b1:
    jmp  fcn_b4

fcn_b2:
    jmp  fcn_b4.a

fcn_b3:
    jmp  fcn_b4.b

fcn_b4:
    mov  eax, 1
fcn_b4.a:
    mov  ebx, 1
fcn_b4.b:
    mov  ecx, 1
    ret

.align 0x100
pattern_c:
fcn_c1:
    jmp  fcn_c4.a

fcn_c2:
    jmp  fcn_c4

fcn_c3:
    jmp  fcn_c4.b

fcn_c4:
    mov  eax, 1
fcn_c4.a:
    mov  ebx, 1
fcn_c4.b:
    mov  ecx, 1
    ret

.section .note.GNU-stack,"",@progbits
