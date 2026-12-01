#include <unistd.h>

int	ft_atoi(char *s)
{
	int	number = 0;

	while (*s)
		number = number * 10 + *s++ - '0';
	return (number);
}

int	is_prime(int num)
{
	int	i = 2;

	if (num <= 1)
		return (0);
	while (i * i <= num)
	{
		if (num % i == 0)
			return (0);
		i++;
	}
	return (1);
}

void    put_nbr(int number)
{
    char    str[10] = "0123456789";

    if(number > 9)
        put_nbr(number / 10);
    write(1, &str[number % 10], 1);
}

int main(int ac, char **av)
{

	if (ac == 2)
	{
		int	nbr = ft_atoi(av[1]);
		int	sum = 0;

		while (nbr > 0)
		{
			if (is_prime(nbr))
				sum += nbr;
			nbr--;
		}
		put_nbr(sum);
	}
	write(1, "\n", 1);
	return (0);
}