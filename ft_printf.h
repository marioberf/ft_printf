/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariober <mariober@student.42madrid.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:34:10 by mariober          #+#    #+#             */
/*   Updated: 2026/12/05 14:34:11 by mariober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>
# include <stdint.h>

int			putnbr(long n, int no_sign);
int			ft_putchar(char c);
int			putstr(char *str);
int			itohex(size_t n, int upper_c);
int			put_ptr(void *p);
int			ft_printf(const char *format, ...);

#endif
