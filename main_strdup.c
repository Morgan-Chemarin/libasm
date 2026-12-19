#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libasm.h"

static int	g_fail = 0;

static void	check(const char *s, const char *label)
{
	char		*copy = ft_strdup(s);
	const char	*err = NULL;

	if (!copy)
		err = "retour NULL";
	else if (copy == s)
		err = "meme pointeur que s (pas de copie)";
	else if (memcmp(copy, s, strlen(s) + 1) != 0)
		err = "contenu different (ou '\\0' manquant)";
	if (err)
	{
		printf("[KO] %-16s %s\n", label, err);
		g_fail = 1;
	}
	else
		printf("[OK] %-16s\n", label);
	free(copy);
}

int	main(void)
{
	char	*big;

	check("", "vide");
	check("a", "1 caractere");
	check("Hi", "Hi");
	check("abc\0def", "\\0 au milieu");
	check("\x80\xff", "octets > 127");
	big = malloc(100001);
	if (!big)
		return (1);
	memset(big, 'a', 100000);
	big[100000] = '\0';
	check(big, "100000 'a'");
	free(big);
	return (g_fail);
}