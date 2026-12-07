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

static size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	putstr(char *str)
{
	if (!str)
		return (write(1, "(null)", 6));
	return (write(1, str, ft_strlen(str)));
}

int	putnbr(long n, int no_sign)
{
	char	sol;
	size_t	mod;
	int		size;

	sol = 1;
	size = 0;
	if (n < 0)
	{
		n *= -1;
		if (!no_sign)
			size += write(1, "-", 1);
	}
	mod = n % 10;
	if (n >= 10)
	{
		size += putnbr(n / 10, 0);
		sol = (char)mod + 48;
	}
	else
		sol = (char)n + 48;
	size += write(1, &sol, 1);
	return (size);
}

/* #include <stdio.h>

int	main(void)
{
	printf("%i\n", putnbr(123, 0));
	return (0);
} */
