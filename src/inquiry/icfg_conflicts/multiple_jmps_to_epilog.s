# epiloge is shared code.
# But due to the many jumps over function headers, it might mistakingly
# interpreted as a tail called entry.

.intel_syntax noprefix
.globl fcn_f, fcn_g, fcn_h, fcn_h
.type fcn_f, @function
.type fcn_g, @function
.type fcn_h, @function
.type fcn_i, @function

fcn_f:
    push rbp
    mov  rbp, rsp
    mov  eax, 1
    jmp  epilogue

fcn_g:
    mov  eax, 2
    jmp  epilogue

fcn_h:
    mov  eax, 3
    jmp  epilogue

fcn_i:
    mov  eax, 4

epilogue:
    pop  rbp
    ret

.section .note.GNU-stack,"",@progbits
