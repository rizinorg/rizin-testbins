.global _start           ! Entry point for the linker

.section .data
msg:
    .ascii "Hello, World!\n"
    len = . - msg        ! Calculate string length automatically

.section .text
.align 2
_start:
    ! sys_write(int fd, const void *buf, size_t count)
    mov   #1, r4         ! r4 = 1 (stdout - 1st argument)
    mov.l msg_addr, r5   ! r5 = pointer to msg (2nd argument, loaded from literal pool)
    mov   #len, r6       ! r6 = length of string (3rd argument)
    mov   #4, r3         ! r3 = 4 (Linux SH syscall number for sys_write)
    trapa #0x13          ! Trap 0x13 = 3-argument Linux syscall on SuperH

    ! sys_exit(int status)
    mov   #0, r4         ! r4 = 0 (exit status - 1st argument)
    mov   #1, r3         ! r3 = 1 (Linux SH syscall number for sys_exit)
    trapa #0x11          ! Trap 0x11 = 1-argument Linux syscall on SuperH

.align 4                 ! 32-bit values in the literal pool must be 4-byte aligned
msg_addr:
    .long msg
