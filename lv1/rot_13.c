#include <unistd.h>

int main(int argc, char **argv)
{
	if (argc != 2 || **(argv + 1) == '\0')
	{
		write(1, "\n", 1);
		return (0);
	}
	argv++;
	while (**argv != '\0')
	{
		if (**argv <= 'z' && **argv >= 'a')
			write(1, &("abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"[(**argv) - 'a' + 13]) , 1);
		else if (**argv <= 'Z' && **argv >= 'A')
			write(1, &("ABCDEFGHIJKLMNOPQRSTUVWXYZABCDEFGHIJKLMNOPQRSTUVWXYZ"[(**argv) - 'A' + 13]) , 1);
		else
			write(1, *argv , 1);
		(*argv)++;
	}
}