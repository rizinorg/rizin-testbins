.global _start           // Entry point for the linker

.section .data
msg:
    .ascii "Hello, World!\n"
    len = . - msg        // Calculate string length automatically

.section .text
_start:
    // sys_write(int fd, const void *buf, size_t count)
    mov x0, #1           // File descriptor 1 = stdout
    ldr x1, =msg         // Pointer to the string
    mov x2, #len         // Length of the string
    mov x8, #64          // Linux AArch64 syscall 64 = sys_write
    svc #0               // Trigger supervisor call (syscall)

    // sys_exit(int status)
    mov x0, #0           // Exit status 0
    mov x8, #93          // Linux AArch64 syscall 93 = sys_exit
    svc #0               // Trigger syscall