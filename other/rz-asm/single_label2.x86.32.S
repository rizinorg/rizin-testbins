.arch x86
.bits 32

head:
	mov ecx, 5 ; ecx ≔ 5
	; the code here would be executed 5 times
	mov eax, 1 ;system call number (sys_exit)
	mov ebx, 0 ;exit status
	loop head
	int 0x80   ;call kernel
	ret
