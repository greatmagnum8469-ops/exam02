#include <unistd.h>

int		is_equal(char *p,char *p2)
{
	while(*p != '\0')
	{
		if (*p == ' ')
			return (1);
		p++;
	}
	return (0);
}

void print_num(int i)
{
	char c;

	if (i == 0)
		return;
	c = i % 10 + '0';
	print_num(i/10);
	write(1, &c, 1);
}

int		main(void)
{
	int		num;

	num = 1;
	while(num <= 100)
	{
		if (num % 3 == 0 && num % 5 == 0)
			write(1, "fizzbuzz\n", 9);
		else if (num % 3 == 0)
			write(1, "fizz\n", 5);
		else if (num % 5 == 0)
			write(1, "buzz\n", 5);
		else
		{
			print_num(num);
			write(1, "\n", 1);
		}
		num++;
	}
	return (0);
}