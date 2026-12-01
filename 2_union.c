#include <unistd.h>

int	main(int argc, char **argv)
{
	char	seen[256] = {0};
	int		i;

	if (argc == 3)
	{
		i = 0;
		while (argv[1][i])
		{
			if (!seen[(unsigned char)argv[1][i]])
			{
				write(1, &argv[1][i], 1);
				seen[(unsigned char)argv[1][i]] = 1;
			}
			i++;
		}
		i = 0;
		while (argv[2][i])
		{
			if (!seen[(unsigned char)argv[2][i]])
			{
				write(1, &argv[2][i], 1);
				seen[(unsigned char)argv[2][i]] = 1;
			}
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}


#include <unistd.h>

void	print_unique(char *str, char *seen)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!seen[(unsigned char)str[i]])
		{
			write(1, &str[i], 1);
			seen[(unsigned char)str[i]] = 1;
		}
		i++;
	}
}

int	main(int argc, char **argv)
{
	char	seen[256] = {0};

	if (argc == 3)
	{
		print_unique(argv[1], seen);
		print_unique(argv[2], seen);
	}
	write(1, "\n", 1);
	return (0);
}