/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   write_unsigned_integer.c                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/11 11:57:20 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/12 21:08:51 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	write_unsigned_integer(unsigned int source, int base, int base_format)
{
	unsigned long	nb;

	nb = source;
	return (ft_putnbr_base(nb, base, base_format));
}
