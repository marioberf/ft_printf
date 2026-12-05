/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   output_alphanum.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariober <mariober@student.42madrid.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:33:42 by mariober          #+#    #+#             */
/*   Updated: 2026/12/05 14:33:43 by mariober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

size_t	ft_intlen(long n)
{
	size_t	i;

	i = 1;
	if (n < 0)
		n *= -1;
	while ((n / 10) >= 1)
	{
		n /= 10;
		i++;
	}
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

void	putnbr(long n, int no_sign)
{
	char	sol;
	size_t	mod;

	sol = 1;
	if (n < 0)
	{
		n *= -1;
		if (!no_sign)
			write(1, "-", 1);
	}
	mod = n % 10;
	if (n >= 10)
	{
		putnbr(n / 10, 0);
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
	printf("\n%li\n", ft_intlen(-2147483648));
	return (0);
} */
