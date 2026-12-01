// #include <unistd.h>

// void print_bits(unsigned char octet)
// {
// 	int	i = 8;
// 	unsigned char 	bit;

// 	while (i--)
// 	{
// 		bit = (octet >> i & 1) + '0';
// 		write(1, &bit, 1);
// 	}
// }

#include <unistd.h>

void	print_bits(unsigned char octet)
{
	int	i;

	i = 7;
	while (i >= 0)
	{
		write(1, &"01"[(octet >> i) & 1], 1);
		i--;
	}
}

// int	main(void)
// {
// 	print_bits(0);
// 	write(1, "\n", 1);
// 	print_bits(255);
// 	write(1, "\n", 1);
// 	print_bits(1);
// 	write(1, "\n", 1);
// 	print_bits(128);
// 	write(1, "\n", 1);
// 	print_bits(170);
// 	write(1, "\n", 1);
// 	return (0);
// }