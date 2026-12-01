#include <stdlib.h>

int	*ft_range(int start, int end)
{
	int	*res;
	int	len;
	int	i;
	int	step;

	if (start <= end)
	{
		len = end - start + 1;
		step = 1;
	}
	else
	{
		len = start - end + 1;
		step = -1;
	}
	res = malloc(sizeof(int) * len);
	if (res == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		res[i] = start;
		start += step;
		i++;
	}
	return (res);
}