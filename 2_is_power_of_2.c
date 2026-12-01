int	is_power_of_2(unsigned int n)
{
	if (n == 0)
		return (0);
	return ((n & (n - 1)) == 0);
}


// int	is_power_of_2(unsigned int n)
// {
// 	if (n == 0)
// 		return (0);
// 	while (n % 2 == 0)
// 		n /= 2;
// 	return (n == 1);
// }

#include <stdio.h>
int	main(void)
{
	unsigned int	values[] = {0, 1, 2, 3, 4, 5, 8, 15, 16, 31, 32, 64, 100, 128};
	int				i;

	i = 0;
	while (i < 14)
	{
		printf("%u -> %d\n", values[i], is_power_of_2(values[i]));
		i++;
	}
	return (0);
}
