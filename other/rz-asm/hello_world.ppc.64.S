.global _start           # Entry point for the linker

.section .data
msg:
    .ascii "Hello, World!\n"
    len = . - msg        # Calculate string length automatically

.section .text
_start:
    # sys_write(int fd, const void *buf, size_t count)
    li  3, 1             # r3 = 1 (stdout)
    lis 4, msg@ha        # Load upper 16 bits of msg address into r4
    addi 4, 4, msg@l     # Add lower 16 bits of msg address
    li  5, len           # r5 = length of string
    li  0, 4             # r0 = 4 (Linux PPC syscall for sys_write)
    sc                   # System call

    # sys_exit(int status)
    li  3, 0             # r3 = 0 (exit status)
    li  0, 1             # r0 = 1 (Linux PPC syscall for sys_exit)
    sc                   # System call