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

int	itohex(size_t n, int upper_c)
{
	size_t	div;
	size_t	mod;
	char	sol;
	int		size;

	size = 0;
	div = n / 16;
	mod = n % 16;
	if (div > 0)
	{
		size += itohex(div, upper_c);
	}
	sol = translate_hex(mod, upper_c);
	size += write(1, &sol, 1);
	return (size);
}

int	put_ptr(void *p)
{
	int	size;

	size = 0;
	if (!p)
	{
		size += write(1, "(nil)", 5);
		return (size);
	}
	size += write(1, "0x", 2);
	size += itohex((size_t)p, 0);
	return (size);
}

/* #include <stdio.h>

int	main(void)
{
	printf("%i\n", itohex(123, 0));
	// itohex(-43, 1);
	return (0);
} */
