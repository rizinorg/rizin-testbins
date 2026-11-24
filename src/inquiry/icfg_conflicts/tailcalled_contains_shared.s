# Tail called function (without function symbol) contains shared block.

.intel_syntax noprefix
.globl fcn_0, fcn_1, fcn_2
.type fcn_0, @function
.type fcn_1, @function
.type fcn_2, @function

fcn_0:
    push rbp
    mov  rbp, rsp
    call fcn_tc
    ret

fcn_1:
    push rbp
    mov  rbp, rsp
    jmp  fcn_tc

fcn_2:
    push rbp
    mov  rbp, rsp
    jmp  shared_block

fcn_tc:
    mov  eax, 1
shared_block:
    pop  rbp
    ret

.section .note.GNU-stack,"",@progbits
