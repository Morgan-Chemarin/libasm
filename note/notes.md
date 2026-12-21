Architecture CPU : x86-64
Synthaxe : syntaxe Intel
Programme assembler : NASM
ABI / Convention d'appel : System V
Format d'objet : elf64 (linux)

---

**CPU** (Central Processing Unit) : puce qui execute les programmes ( il lit, execute et passe a l'instruction suivante).
il contient :
- **unité de controle** pour lire et decoder les instructiond
- **ALU** (Arithmetic Logic Unit) pour les calculs et comparaisons
- **registres**, petites zones de stockages dans la puce

**RAM**, mémoire principale plus grande mais plus lente

---

Les registres : variables dans le CPU sur 64 bits (la plupart) rax, rbx, rcx, rdx, rsi, rdi, rbp, rsp, r8 à r15
- Valeur de retour : **rax**
- Arguments entier/pointeur : **rdi**, **rsi**, **rdx**, **rcx**, **r8**, **r9**
- écraser librement **rax**, **rcx**, **rdx**, **rsi**, **rdi**, **r8-r11**
- restaurer avant de return **rbx**, **rbp**, **r12-r15**

![sous parti registre](image-sous-registre.png)
utile pour ecrire dans un char qui fait 1 octet ( 8 bits soit un al ou ah).

---

Les sections : 
Zone avec droits differents:

- .text (les instructions) : lecture + execution

- .data (données initialisées int i = 5;) : lecture + ecriture

- .rodata (Constante en lecture seule "Hello") : lecture 

- .bss (données non initialisées int i;) : lecture + ecriture

deux zones crées en plus a l'execution, heap et stash

---

### L'asm

**à chaque [ ], tu te demandes si tu parles du nombre ou de la case**

L’encodage des instructions x86 ne prévoit de place que pour une seule adresse mémoire par instruction.
mov byte [], byte [] = error

[rdi] = lire la mémoire = est une adresse, va voir ce qu’il y a à cet endroit
rdi = lire la valeur du registre

![alt text](image-mov-mem.png)

**un registre n'a pas « une adresse ». Il contient un nombre, et c'est toi qui décides de l'utiliser comme adresse en le mettant entre crochets.**

**strcmp**

movzx eax, byte [rdi + rdx]

## CALL ( strdup )

valeur sauvegardé que s'il y a un **CALL** entre ssa creation et sa derniere utilisation

*Exemple :* ft_strlen renvoi len dans rax qui est directement appelé dans malloc **donc pas de sauvegarde**.
A contrario *s* est créée à l'entré et utilisé jusqu'a la fin **donc sauvegarde**

![alt text](image-stack-rsp.png)

**Solution** : (pour call strcpy sans désaligner la stack) - **mov rsi, [rsp]** et pop apres le call pour garder un alignement lors du call 