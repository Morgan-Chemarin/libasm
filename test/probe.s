; long ft_probe(unsigned char *p, long i);   rdi = p, rsi = i
section .text
	global ft_probe

ft_probe:
	mov byte [rdi + rsi], 99          ; <- la ligne que tu changes à chaque essai
	movzx eax, byte [rdi + rsi]
	ret

section .note.GNU-stack noalloc noexec nowrite progbits