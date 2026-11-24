# Tail called function with multiple block CFG.

.intel_syntax noprefix
.globl fcn_1, fcn_2, fcn_3, fcn_tc
.type fcn_1, @function
.type fcn_2, @function
.type fcn_3, @function
.type fcn_tc, @function

fcn_1:
    jmp  fcn_tc

fcn_2:
    jmp  fcn_tc

fcn_3:
    jmp  tc.b

fcn_tc:
    test edi, edi
    jz   tc.a
    jmp  tc.b
tc.a:
    mov  eax, 1
    jmp  tc.ret
tc.b:
    mov  eax, 2
tc.ret:
    ret

.section .note.GNU-stack,"",@progbits
