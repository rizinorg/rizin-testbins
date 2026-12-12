.syntax unified          @ Use unified ARM/Thumb syntax
.thumb                   @ Assemble in Thumb mode
.global _start           @ Entry point for the linker

.section .data
msg:
    .ascii "Hello, World!\n"
    len = . - msg        @ Calculate string length automatically

.section .text
.thumb_func              @ Mark _start as a Thumb function (sets bit 0 of address)
_start:
    @ sys_write(int fd, const void *buf, size_t count)
    movs r0, #1          @ File descriptor 1 = stdout
    ldr  r1, =msg        @ Pointer to the string
    movs r2, #len        @ Length of the string
    movs r7, #4          @ Linux syscall 4 = sys_write
    svc  #0              @ Trigger supervisor call (syscall)

    @ sys_exit(int status)
    movs r0, #0          @ Exit status 0
    movs r7, #1          @ Linux syscall 1 = sys_exit
    svc  #0              @ Trigger syscall