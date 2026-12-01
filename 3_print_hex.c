#include <unistd.h>

int	ft_atoi(char *str)
{
	int	n;

	n = 0;
	while (*str)
		n = n * 10 + *str++ - '0';
	return (n);
}

void	print_hex(int n)
{
	char hex_digits[] = "0123456789abcdef";

	if (n >= 16)
		print_hex(n / 16);
	write(1, &hex_digits[n % 16], 1);
}

int	main(int argc, char **argv)
{
	if (argc == 2)
		print_hex(ft_atoi(argv[1]));
	write(1, "\n", 1);
}



// #include <unistd.h>

// void	print_hex(int n)
// {
// 	if (n >= 16)
// 		print_hex(n / 16);
// 	write(1, &"0123456789abcdef"[n % 16], 1);
// }

// int	main(int argc, char **argv)
// {
// 	int	n;
// 	int	i;

// 	if (argc == 2)
// 	{
// 		n = 0;
// 		i = 0;
// 		while (argv[1][i])
// 		{
// 			n = n * 10 + argv[1][i] - '0';
// 			i++;
// 		}
// 		print_hex(n);
// 	}
// 	write(1, "\n", 1);
// 	return (0);
// }