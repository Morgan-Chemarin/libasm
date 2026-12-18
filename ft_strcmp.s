								; s1 dans rdi
								; s2 dans rsi
								; eax = resultat
								; rdx = i
								; eax = s1[i]
								; ecx = s2[i]
section .text
	global ft_strcmp

ft_strcmp:
	xor rdx, rdx
.loop:
	movzx eax, byte [rdi + rdx]
	movzx ecx, byte [rsi + rdx]
	
	cmp eax, ecx
	jne .done 					; si cest pas egal on sort de la boucle

	test eax, eax
	je .done

	inc rdx
	jmp .loop

.done:
	sub eax, ecx
	ret
	
section .note.GNU-stack noalloc noexec nowrite progbits	