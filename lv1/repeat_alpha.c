#include <unistd.h>

int main(int argc, char **argv)
{
	int count;
	int plus;

	if (argc != 2 || **(argv + 1) == '\0')
	{
		write(1, "\n", 1);
		return (0);
	}
	argv++;
	while(**argv != '\0')
	{
		count = 0;
		plus = 0;
		if (**argv >= 'A' && **argv <= 'Z')
			plus = 32;
		if (!(**argv + plus >= 'a' && **argv + plus <= 'z'))
		{
			write(1, *argv, 1);
			(*argv)++;
			continue;
		}
		while (count <= (**argv) + plus - 'a')
		{
			write(1, *argv, 1);
			count++;
		}
		(*argv)++;
	}
	write(1, "\n", 1);
	return (0);
}