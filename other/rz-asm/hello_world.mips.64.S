.global __start

.section .data
msg:
    .ascii "Hello, World!\n"
    len = . - msg

.section .text
__start:
    # sys_write(int fd, const void *buf, size_t count)
    li  $a0, 1           # $a0 = 1 (stdout)
    la  $a1, msg         # $a1 = 32-bit address of msg
    li  $a2, len         # $a2 = length of string
    li  $v0, 6001        # $v0 = 6001 (Linux MIPS N32 sys_write)
    syscall

    # sys_exit(int status)
    li  $a0, 0           # $a0 = 0 (exit status)
    li  $v0, 6058        # $v0 = 6058 (Linux MIPS N32 sys_exit)
    syscall
