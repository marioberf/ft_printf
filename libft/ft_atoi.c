/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariober <mariober@student.42madrid.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:50:40 by mariober          #+#    #+#             */
/*   Updated: 2026/11/27 16:50:42 by mariober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	size_t	i;
	long	sol;
	int		neg;

	i = 0;
	sol = 0;
	neg = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-')
	{
		neg = 1;
		i++;
	}
	if (nptr[i] == '+' && !neg)
		i++;
	while (ft_isdigit(nptr[i]))
	{
		sol = sol * 10 + (nptr[i] - 48);
		i++;
	}
	if (neg)
		sol *= -1;
	return (sol);
}
