.global __start           # Default entry point for GNU MIPS ld

.section .data
msg:
    .ascii "Hello, World!\n"
    len = . - msg        # Calculate string length automatically

.section .text
__start:
    # sys_write(int fd, const void *buf, size_t count)
    li  $a0, 1           # $a0 ($4) = 1 (stdout)
    dla $a1, msg         # $a1 ($5) = 64-bit address of msg (MIPS III pseudo-op)
    li  $a2, len         # $a2 ($6) = length of string
    li  $v0, 5001        # $v0 ($2) = 5001 (Linux MIPS N64 sys_write)
    syscall              # Trigger system call

    # sys_exit(int status)
    li  $a0, 0           # $a0 ($4) = 0 (exit status)
    li  $v0, 5058        # $v0 ($2) = 5058 (Linux MIPS N64 sys_exit)
    syscall              # Trigger system call