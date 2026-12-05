#ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdint.h>

size_t		ft_strlen(char *str);
size_t		ft_intlen(long n);
void		putnbr(long n, int no_sign);
void		ft_putchar(char c);
void		putstr(char *str);
void		itohex(size_t n, int upper_c);
int			put_ptr(void *p);
uintptr_t	ptrlen(uintptr_t p);

#endif