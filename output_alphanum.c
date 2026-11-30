#include "ft_printf.h"

static int	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	putstr(char *str)
{
	write(1, str, ft_strlen(str));
}

void	putnbr(long n)
{
	char 	sol;
	size_t	mod;

	sol = 1;
	if (n < 0)
	{
		n *= -1;
		write(1, "-", 1);
	}
	mod = n % 10;
	if (n >= 10)
	{
		putnbr(n / 10);
		sol = (char)mod + 48;
	}
	else
		sol = (char)n + 48;
	write(1, &sol, 1);
}

/* #include <stdio.h>

int	main(void)
{
	putnbr(-2147483648);
	int x;
	x = printf("%i\n", 42);
	printf("%i", x);
	return (0);
} */