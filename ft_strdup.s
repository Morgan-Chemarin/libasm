extern ft_strlen
extern malloc
extern ft_strcpy

section .text
	global ft_strdup

ft_strdup:
	push rdi
	call ft_strlen

	mov rdi, rax
	inc rdi

	call malloc wrt ..plt
	test rax, rax
	je .done

	mov rdi, rax
	mov rsi, [rsp]
	call ft_strcpy

.done:
	pop rdi
	ret

section .note.GNU-stack noalloc noexec nowrite progbits