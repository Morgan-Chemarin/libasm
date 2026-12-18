								; dst dans rdi
								; src dans rsi
								; rax contient l'adresse de dst = la valeur d'origine de rdi
section .text
	global ft_strcpy

ft_strcpy:
	xor rcx, rcx
	mov rax, rdi
.loop:
	mov dl, byte [rsi + rcx]
	mov byte [rdi + rcx], dl
	inc rcx						; inc change aussi le fzslag ZF
	cmp dl, 0
	jne .loop					; jump if not equal, si dl et 0 ne sont pas egaux
	
	ret
	
section .note.GNU-stack noalloc noexec nowrite progbits