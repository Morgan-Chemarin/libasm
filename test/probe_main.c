#include <stdio.h>

long	ft_probe(unsigned char *p, long i);

int	main(void)
{
	unsigned char	buf[16] = {10, 20, 30, 40, 50, 60, 70, 80,
							90, 100, 110, 120, 130, 140, 150, 160};
	long			r = ft_probe(buf, 2);

	printf("retour         = %ld  (hex %lx)\n", r, r);
	printf("adresse de buf = %p\n", (void *)buf);
	printf("buf[0..3]      = %d %d %d %d\n", buf[0], buf[1], buf[2], buf[3]);
	return (0);
}