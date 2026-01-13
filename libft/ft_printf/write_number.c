/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   write_number.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/06 15:05:39 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/13 08:30:44 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	write_number(int source, int base, int base_format)
{
	int				length;
	unsigned long	nb;

	nb = source;
	length = 0;
	if (source < 0)
	{
		nb = ((long)source) * -1;
		ft_putchar_fd('-', 1);
		length = 1;
	}
	return (length + ft_putnbr_base(nb, base, base_format));
}
