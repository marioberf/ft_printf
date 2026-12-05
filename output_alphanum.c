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
	return (write(1, str, ft_strlen(str)));
}

int	putnbr(int n, int no_sign)
{
	char	sol;
	size_t	mod;
	long	n_l;
	int		size;

	n_l = n;
	sol = 1;
	size = 0;
	if (n_l < 0)
	{
		n_l *= -1;
		if (!no_sign)
			size += write(1, "-", 1);
	}
	mod = n_l % 10;
	if (n_l >= 10)
	{
		size += putnbr(n_l / 10, 0);
		sol = (char)mod + 48;
	}
	else
		sol = (char)n_l + 48;
	size += write(1, &sol, 1);
	return (size);
}

/* #include <stdio.h>

int	main(void)
{
	printf("%i\n", putnbr(123, 0));
	return (0);
} */
