#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	int	number;
	int	divisor;

	if (argc != 2)
	{
		printf("\n");
		return (0);
	}
	number = atoi(argv[1]);
	if (number == 1)
		printf("1");
	divisor = 2;
	while (number > 1)
	{
		if (number % divisor == 0)
		{
			printf("%d", divisor);
			number = number / divisor;
			if (number > 1)
				printf("*");
		}
		else
			divisor++;
	}
	printf("\n");
	return (0);
}