.arch x86
.bits 32

mov eax,1 ;system call number (sys_exit)
mov ebx, 0 ;exit status
int 0x80;call kernel
