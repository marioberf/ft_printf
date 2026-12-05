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

static int	n_output(int num, va_list ap)
{
	int	size;

	if (num == 0)
		size = ft_strlen(va_arg(ap, char *));
	else if (num == 1)
		size = ft_intlen(va_arg(ap, long));
	else if (num == 2)
		size = ptrlen((uintptr_t)va_arg(ap, void *)) + 2;
	return (size);
}

static int	conversion(char c, va_list ap)
{
	int	num;

	num = 0;
	if (c == 'c')
		ft_putchar((char)va_arg(ap, int));
	else if (c == 's')
		putstr(va_arg(ap, char *));
	else if (c == 'p')
		num = put_ptr(va_arg(ap, void *));
	else if (c == 'd' || c == 'i' || c == 'u')
	{
		num = 1;
		if (c == 'd' || c == 'i')
			putnbr(va_arg(ap, long), 0);
		else if (c == 'u')
			putnbr(va_arg(ap, long), 1);
	}
	else if (c == 'x')
		itohex(va_arg(ap, size_t), 0);
	else if (c == 'X')
		itohex(va_arg(ap, size_t), 1);
	else if (c == '%')
		write(1, "%", 2);
	return (num);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	va_list	ap_copy;
	size_t	i;
	int		size;

	va_start(ap, format);
	va_copy(ap_copy, ap);
	i = 0;
	size = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			size += n_output(conversion(format[i + 1], ap), ap_copy);
			i++;
		}
		else
			write(1, &format[i], 1);
		i++;
	}
	va_end(ap_copy);
	va_end(ap);
	return (size);
}

/* #include <stdio.h>

int	main(void)
{
	ft_printf("%p", NULL);
	return (0);
} */
