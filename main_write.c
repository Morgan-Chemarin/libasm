#include <stdio.h>
#include <errno.h>
#include <fcntl.h>
#include <unistd.h>
#include "libasm.h"

static int	g_fail = 0;

static void	check(int fd, const void *buf, size_t n, const char *label)
{
	ssize_t	mine, ref;
	int		e_mine, e_ref;

	errno = 0;
	mine = ft_write(fd, buf, n);
	e_mine = errno;
	errno = 0;
	ref = write(fd, buf, n);
	e_ref = errno;
	if (mine == ref && e_mine == e_ref)
		printf("[OK] %-14s ret=%zd errno=%d\n", label, mine, e_mine);
	else
	{
		printf("[KO] %-14s ft: %zd/%d | libc: %zd/%d\n", label, mine, e_mine, ref, e_ref);
		g_fail = 1;
	}
}

int	main(void)
{
	check(-1, "x", 1, "test");
	// int	fd = open("/dev/null", O_WRONLY);

	// close(fd);
	// check(1, "Hi\n", 3, "ecran");
	// check(-1, "x", 1, "fd -1");
	// check(fd, "x", 1, "fd ferme");
	// check(1, NULL, 1, "buf NULL");
	// check(1, "x", 0, "count 0");
	return (g_fail);
}