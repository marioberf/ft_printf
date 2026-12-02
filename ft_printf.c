#include "ft_printf.h"
#include <stdio.h>

int	is_conv_specification(char current_c, char next_c)
{
	if (current_c == '%')
	{
		if (next_c == 'c'	)
			return (1);
	}
}


int	ft_printf(const char *format, ...)
{
	va_list ap;
	size_t	i;

	va_start(ap, format);
	while (format[i])
	{
		if (is_conv_specification)
		i++;
	}
}

#include <stdio.h>

int	main(void)
{
	printf();
	return (0);
}