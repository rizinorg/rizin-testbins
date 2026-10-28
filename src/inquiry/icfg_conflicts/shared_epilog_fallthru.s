# Shared code reached by fallthrough in one function and by jump from another.

.intel_syntax noprefix
.globl fcn_1, fcn_2
.type fcn_1, @function
.type fcn_2, @function

fcn_1:
    push rbp
    mov  rbp, rsp
    mov  eax, 1
    jmp  epilogue_start

fcn_2:
    push rbp
    mov  rbp, rsp
    mov  eax, 2

epilogue_start:
    pop  rbp
    ret

.section .note.GNU-stack,"",@progbits
