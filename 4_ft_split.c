#include <stdlib.h>

int	is_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\n');
}

int	count_words(char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (is_space(str[i]))
			i++;
		if (str[i] && !is_space(str[i]))
			count++;
		while (str[i] && !is_space(str[i]))
			i++;
	}
	return (count);
}

char	*get_word(char *str, int start, int end)
{
	char	*word;
	int		i;

	word = malloc(end - start + 1);
	if (word == NULL)
		return (NULL);
	i = 0;
	while (start < end)
		word[i++] = str[start++];
	word[i] = '\0';
	return (word);
}

char	**ft_split(char *str)
{
	char	**out;
	int		i;
	int		k;

	out = malloc(sizeof(char *) * (count_words(str) + 1));
	if (out == NULL)
		return (NULL);
	i = 0;
	k = 0;
	while (str[i])
	{
		while (is_space(str[i]))
			i++;
		if (str[i])
		{
			int start = i;
			while (str[i] && !is_space(str[i]))
				i++;
			out[k++] = get_word(str, start, i);
		}
	}
	out[k] = NULL;
	return (out);
}