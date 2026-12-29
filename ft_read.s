extern __errno_location

section .text
	global ft_read

ft_read:
	mov rax, 0							; syscall read
	syscall								; succes >= 0 | echec < 0
	test rax, rax
	js .error
	ret

.error:
	neg rax
	push rax							; push 9 
	call __errno_location wrt ..plt		; rax = adresse de errno
	pop rcx
	mov [rax], ecx						; errno = 9
	mov rax, -1
	ret

section .note.GNU-stack noalloc noexec nowrite progbits	