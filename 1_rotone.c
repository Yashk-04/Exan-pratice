#include <unistd.h>

int	main(int ac, char **av)
{
	int		i;
	char	c;

	if (ac == 2)
	{
		i = 0;
		while (av[1][i])
		{
			c = av[1][i];
			if ((c >= 'A' && c <= 'Y') || (c >= 'a' && c <= 'y'))
				c = c + 1;
			else if (c == 'Z')
				c = 'A';
			else if (c == 'z')
				c = 'a';
			write(1, &c, 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}