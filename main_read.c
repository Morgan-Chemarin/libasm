#include <stdio.h>
#include <string.h>
#include <errno.h>
#include <fcntl.h>
#include <unistd.h>
#include "libasm.h"

#define FICHIER "/tmp/libasm_read.txt"

int	main(void)
{
	char	buf[64];
	ssize_t	ret;
	int		fd;

	fd = open(FICHIER, O_CREAT | O_TRUNC | O_WRONLY, 0644);
	if (write(fd, "Hello", 5) != 5)
		return (1);
	close(fd);

	/* lecture normale : fichier de 5 octets, count = 60 */
	fd = open(FICHIER, O_RDONLY);
	memset(buf, 'X', sizeof(buf));
	errno = 0;
	ret = ft_read(fd, buf, 60);
	printf("normal     : ret=%zd errno=%d buf=\"%.5s\" buf[5]='%c' (attendu 5 0 Hello X)\n",
		ret, errno, buf, buf[5]);

	/* fin de fichier : on relit sur le meme descripteur */
	errno = 0;
	ret = ft_read(fd, buf, 60);
	printf("fin        : ret=%zd errno=%d (attendu 0 0)\n", ret, errno);
	close(fd);

	/* count plus petit que le fichier */
	fd = open(FICHIER, O_RDONLY);
	memset(buf, 'X', sizeof(buf));
	ret = ft_read(fd, buf, 3);
	printf("count 3    : ret=%zd buf=\"%.3s\" buf[3]='%c' (attendu 3 Hel X)\n",
		ret, buf, buf[3]);

	/* count 0 */
	errno = 0;
	ret = ft_read(fd, buf, 0);
	printf("count 0    : ret=%zd errno=%d (attendu 0 0)\n", ret, errno);

	/* buffer NULL */
	errno = 0;
	ret = ft_read(fd, NULL, 10);
	printf("buf NULL   : ret=%zd errno=%d (attendu -1 14)\n", ret, errno);
	close(fd);

	/* descripteur invalide */
	errno = 0;
	ret = ft_read(-1, buf, 10);
	printf("fd -1      : ret=%zd errno=%d (attendu -1 9)\n", ret, errno);

	/* repertoire */
	fd = open(".", O_RDONLY);
	errno = 0;
	ret = ft_read(fd, buf, 10);
	printf("repertoire : ret=%zd errno=%d (attendu -1 21)\n", ret, errno);
	close(fd);

	unlink(FICHIER);
	return (0);
}