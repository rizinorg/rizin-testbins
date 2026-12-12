.global _start           # Entry point for the linker

.section .data
msg:
    .ascii "Hello, World!\n"
    len = . - msg        # Calculate string length automatically

.section .text
_start:
    # sys_write(int fd, const void *buf, size_t count)
    li a0, 1             # a0 (x10) = 1 (stdout)
    la a1, msg           # a1 (x11) = pointer to string (pseudo-instruction)
    li a2, len           # a2 (x12) = length of string
    li a7, 64            # a7 (x17) = 64 (Linux RISC-V sys_write)
    ecall                # Environment call (syscall)

    # sys_exit(int status)
    li a0, 0             # a0 (x10) = 0 (exit status)
    li a7, 93            # a7 (x17) = 93 (Linux RISC-V sys_exit)
    ecall                # Environment call (syscall)