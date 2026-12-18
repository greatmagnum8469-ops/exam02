#include <unistd.h>

int		is_nl(char *p)
{
	while(*p != '\0')
	{
		if (*p == ' ')
			return (1);
		p++;
	}
	return (0);
}

int		main(int argv, char **argc)
{
	char	*ans;
	int		nl;

	if (argv == 1)
		return (1);
	argc++;
	while (**argc != '\0' && **argc == ' ')
		(*argc)++;
	nl = is_nl(*argc);
	if (nl == 0)
		write(1, "\n", 1);
	while (**argc != '\0' && **argc != ' ' && nl == 1)
	{
		write(1, *argc, 1);
		(*argc)++;
	}
	return (0);
}