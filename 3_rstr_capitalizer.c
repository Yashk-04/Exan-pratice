#include <unistd.h>

int	main(int argc, char **argv)
{
	int	arg;
	int	i;

	if (argc == 1)
		write(1, "\n", 1);
	else
	{
		arg = 1;
		while (arg < argc)
		{
			i = 0;
			while (argv[arg][i])
			{
				if (argv[arg][i] >= 'A' && argv[arg][i] <= 'Z')
					argv[arg][i] += 32;
				if (argv[arg][i] >= 'a' && argv[arg][i] <= 'z'
					&& (argv[arg][i + 1] == ' '
					|| argv[arg][i + 1] == '\t'
					|| argv[arg][i + 1] == '\0'))
					argv[arg][i] -= 32;
				write(1, &argv[arg][i], 1);
				i++;
			}
			write(1, "\n", 1);
			arg++;
		}
	}
	return (0);
}