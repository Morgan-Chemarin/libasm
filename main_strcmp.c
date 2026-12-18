#include <stdio.h>
#include <string.h>
#include "libasm.h"

static int	g_fail = 0;

static int	sign(int n)
{
	return ((n > 0) - (n < 0));
}

static void	check(const char *a, const char *b, const char *label)
{
	int	mine = ft_strcmp(a, b);
	int	ref = strcmp(a, b);

	if (sign(mine) == sign(ref))
		printf("[OK] %-18s -> ft: %d | libc: %d\n", label, mine, ref);
	else
	{
		printf("[KO] %-18s -> ft: %d | libc: %d\n", label, mine, ref);
		g_fail = 1;
	}
}

int	main(void)
{
	check("", "", "vide / vide");
	check("ab", "ab", "egales");
	check("ab", "ac", "diff au bout");
	check("ab", "abc", "s1 prefixe de s2");
	check("abc", "ab", "s2 prefixe de s1");
	check("", "a", "vide / a");
	check("a", "", "a / vide");
	check("\x80", "a", "octet > 127");
	check("a", "\x80", "a / octet > 127");
	check("abc\0x", "abc\0y", "stop au \\0");
	return (g_fail);
}