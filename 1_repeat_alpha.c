#include <unistd.h>

int	main(int argc, char **argv)
{
	int	repeat;
	char	c;

	if (argc == 2)
	{
		while (*argv[1])
		{
			c = *argv[1];
			if (c >= 'A' && c <= 'Z')
				repeat = c - 'A' + 1;
			else if (c >= 'a' && c <= 'z')
				repeat = c - 'a' + 1;
			else
				repeat = 1;

			while (repeat > 0)
			{
				write(1, &c, 1);
				repeat--;
			}
			argv[1]++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
