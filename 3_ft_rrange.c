#include <stdlib.h>

int	*ft_rrange(int start, int end)
{
	int	*range;
	int	len;
	int	i;
	int	value;

	if (start <= end)
		len = end - start + 1;
	else
		len = start - end + 1;
	range = malloc(sizeof(int) * len);
	if (range == NULL)
		return (NULL);
	i = 0;
	if (start <= end)
		value = end;
	else
		value = start;
	while (i < len)
	{
		range[i] = value;
		if (start <= end)
			value--;
		else
			value++;
		i++;
	}
	return (range);
}