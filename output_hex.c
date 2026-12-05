/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   output_hex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariober <mariober@student.42madrid.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:33:50 by mariober          #+#    #+#             */
/*   Updated: 2026/12/05 14:33:51 by mariober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static char	translate_hex(int n, int upper_c)
{
	if (n >= 0 && n <= 9)
		return (n + 48);
	else if ((n >= 10) && (n <= 15))
	{
		if (upper_c)
			return ((n - 10) + 65);
		if (!upper_c)
			return ((n - 10) + 97);
	}
	return (0);
}

void	itohex(size_t n, int upper_c)
{
	size_t	div;
	size_t	mod;
	char	sol;

	div = n / 16;
	mod = n % 16;
	if (div > 0)
		itohex(div, upper_c);
	sol = translate_hex(mod, upper_c);
	write(1, &sol, 1);
}

uintptr_t	ptrlen(uintptr_t p)
{
	size_t	i;

	i = 1;
	if (!p)
		return (3);
	while ((p / 16) >= 1)
	{
		p /= 16;
		i++;
	}
	return (i);
}

int	put_ptr(void *p)
{
	if (!p)
	{
		write(1, "(nil)", 6);
		return (2);
	}
	write(1, "0x", 2);
	itohex((size_t)p, 0);
	return (2);
}

/* #include <stdio.h>

int	main(void)
{
	char	*test = NULL;
	printf("%%\n");
	// itohex(-43, 1);
	put_ptr(test);
	return (0);
} */
