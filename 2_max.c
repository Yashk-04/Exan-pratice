#include <stdio.h>

int	max(int *tab, unsigned int len)
{
	unsigned int	i;
	int				result;

	if (len == 0)
		return (0);
	result = tab[0];
	i = 1;
	while (i < len)
	{
		if (tab[i] > result)
			result = tab[i];
		i++;
	}
	return (result);
}

int	main(void)
{
	int	a[] = {3, 7, 2, 9, 4};
	int	b[] = {-5, -1, -20};
	int	c[] = {42};

	printf("%d\n", max(a, 5));
	printf("%d\n", max(b, 3));
	printf("%d\n", max(c, 1));
	printf("%d\n", max(c, 0));
	return (0);
}