/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariober <mariober@student.42madrid.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:33:34 by mariober          #+#    #+#             */
/*   Updated: 2026/12/05 14:33:36 by mariober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

static void	conversion(char c, va_list ap, int *size)
{
	if (c == 'c')
		*size += ft_putchar((char)va_arg(ap, int));
	else if (c == 's')
		*size += putstr(va_arg(ap, char *));
	else if (c == 'p')
		*size += put_ptr(va_arg(ap, void *));
	else if (c == 'd' || c == 'i' || c == 'u')
	{
		if (c == 'd' || c == 'i')
			*size += putnbr(va_arg(ap, int), 0);
		else if (c == 'u')
			*size += putnbr(va_arg(ap, unsigned int), 1);
	}
	else if (c == 'x')
		*size += itohex(va_arg(ap, unsigned int), 0);
	else if (c == 'X')
		*size += itohex(va_arg(ap, unsigned int), 1);
	else if (c == '%')
		*size += write(1, "%", 1);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	size_t	i;
	int		size;

	va_start(ap, format);
	i = 0;
	size = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			conversion(format[i + 1], ap, &size);
			i++;
		}
		else
			size += write(1, &format[i], 1);
		i++;
	}
	va_end(ap);
	return (size);
}

/* #include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_printf(" NULL %s NULL ", NULL));
	printf("%d\n", printf(" NULL %s NULL ", NULL));
	return (0);
} */
