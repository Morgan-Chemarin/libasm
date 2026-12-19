gdb ./test_strdup -> lance gdb
gdb -x strdup.gdb ./test_strdup -> lance gdb avec un fichier de commandes
echo "set disassembly-flavor intel" >> ~/.gdbinit -> Intel par défaut pour toujours

# breakpoints
break *ft_strdup -> debut de la fonction ( * adresse exacte )
break *ft_strdup+17 -> 17 octets plus loin
info breakpoints
delete 2

# lancer et avancer
run
continue
stepi (si) -> UNE instruction, rentre dans un call
nexti (ni) -> UNE instruction, execute un call entierement
quit

# afficher automatiquement a chaque step
display/i $rip -> afficher l'instruction suivante 
display/x $rsp -> afficher la valeur hexadecimal de rsp
info display
undisplay 1

# lire registre (nombre)
p/x $rsp -> hexadecimal
p $rax -> decimal 
p/t -> binaire
info registers rax rsp
info registers eflags -> ZF PF...

# lire memoire
x/gx $rsp -> 8 octets en hexa de l'adresse de rsp
x/s $rdi -> la chaine pointé par rdi
x/4xb $rdi -> 4 octets en hexa a partir de rdi
x/i $rip -> instuction suivante
x/5i $rip -> 5 instructions suivantes

# modifier registre
set $rdi = 0xFFFFFFFFFFFFF000