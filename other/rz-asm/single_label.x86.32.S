.arch x86
.bits 32

	mov ecx, 5 ; ecx ≔ 5
head:
	; the code here would be executed 5 times
	loop head
	mov eax, 1 ;system call number (sys_exit)
	mov ebx, 0 ;exit status
	int 0x80   ;call kernel
