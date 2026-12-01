#include <unistd.h>

static int	is_space(char c)
{
	return (c == ' ' || c == '\t');
}

int	main(int argc, char **argv)
{
	char	*str;
	int		i;
	int		fw_start;
	int		fw_end;
	int		has_more;

	if (argc < 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	str = argv[1];
	i = 0;
	while (is_space(str[i]))
		i++;
	fw_start = i;
	while (str[i] && !is_space(str[i]))
		i++;
	fw_end = i;
	while (is_space(str[i]))
		i++;
	has_more = 0;
	while (str[i])
	{
		if (has_more)
			write(1, " ", 1);
		has_more = 1;
		while (str[i] && !is_space(str[i]))
			write(1, &str[i++], 1);
		while (is_space(str[i]))
			i++;
	}
	if (has_more)
		write(1, " ", 1);
	while (fw_start < fw_end)
		write(1, &str[fw_start++], 1);
	write(1, "\n", 1);
	return (0);
}