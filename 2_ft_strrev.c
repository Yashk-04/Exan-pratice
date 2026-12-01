char	*ft_strrev(char *str)
{
	char	*start;
	char	*end;
	char	temp;

	start = str;
	end = str;
	while (*end)
		end++;
	end = end - 1;
	while (start < end)
	{
		temp = *start;
		*start = *end;
		*end = temp;
		start++;
		end--;
	}
	return (str);
}