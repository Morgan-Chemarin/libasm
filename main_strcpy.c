#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libasm.h"

#define BUF_SIZE 1000

static int	g_fail = 0;

static void	check(const char *src, const char *label)
{
	size_t		len = strlen(src);
	char		*buf = malloc(BUF_SIZE);
	char		*ret;
	const char	*err = NULL;

	if (!buf)
		exit(1);
	memset(buf, 'X', BUF_SIZE);              /* pour detecter un '\0' oublie */
	ret = ft_strcpy(buf, src);
	if (ret != buf)
		err = "le retour n'est pas dst";
	else if (memcmp(buf, src, len + 1) != 0)
		err = "contenu different (ou '\\0' manquant)";
	else if (buf[len + 1] != 'X')
		err = "ecrit apres le '\\0'";
	if (err)
	{
		printf("[KO] %-16s %s\n", label, err);
		g_fail = 1;
	}
	else
		printf("[OK] %-16s\n", label);
	free(buf);
}

int	main(void)
{
	char	big[500];

	check("", "vide");
	check("a", "1 caractere");
	check("Hi", "Hi");
	check("abc\0def", "\\0 au milieu");
	check("\x80\xff", "octets > 127");
	memset(big, 'a', 499);
	big[499] = '\0';
	check(big, "499 'a'");
	return (g_fail);
}