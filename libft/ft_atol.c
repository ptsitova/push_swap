/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_atol.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/26 11:49:22 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/26 11:51:37 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_skipspace(const char *str)
{
	int	i;

	i = 0;
	while (str[i] == ' ' || str[i] == '\f' || str[i] == '\n'
		|| str[i] == '\r' || str[i] == '\t' || str[i] == '\v')
	{
		i++;
	}
	return (i);
}

long	ft_atol(const char *nptr)
{
	int		i;
	long	number;
	int		sign;

	sign = 1;
	i = ft_skipspace(nptr);
	if (nptr[i] == '-' && (ft_isdigit(nptr[i + 1])))
	{
		sign = -1;
		i++;
	}
	if (nptr[i] == '+')
	{
		i++;
	}
	number = 0;
	while (ft_isdigit(nptr[i]))
	{
		number = number * 10 + (nptr[i] - '0');
		i++;
	}
	return (number * sign);
}
