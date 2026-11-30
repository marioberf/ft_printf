#include "ft_printf.h"
#include <stdio.h>

char	*types(char c)
{
	if (c == 'c')
		
}

char	*formatstr_parse(char *format)
{
	size_t	i;

	i = 0;
	while (format[i])
	{
		if (i == '%')
			types(format[i + 1]);
		i++;
	}
}

int	ft_printf(const char *format, ...)
{
	va_list ap;

	va_start(ap, format);
	formatstr_parse(format);
	if (va_arg(ap, ))
}

int	main(void)
{
	printf();
	return (0);
}