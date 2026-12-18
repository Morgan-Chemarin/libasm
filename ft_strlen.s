section .text
	global ft_strlen

ft_strlen:
	xor rax, rax			; mettre rax à 0 ( xor rax == rax = 0 )
.loop:
	cmp byte [rdi + rax], 0 ; rdi contient l'adresse du premier octet ( pointeur s )
	 						; [rdi + rax] = s[i]
							; byte = combien lire, 1 octet ( =1 char)
							; cmp x, 0 = comparer x à 0 (0 = \0)
							; cmp fait x - 0 et active flag ZF si la soustraction donne 0
							; donc sur le dernier caractere \0 = 0 - 0, le flag ZF s'active 

	je .done				; saute si flag ZF = 1 / si le cmp a deux valeurs égales, jump à .done
	inc rax
	jmp .loop				; jump inconditionnel
.done:
	ret

section .note.GNU-stack noalloc noexec nowrite progbits