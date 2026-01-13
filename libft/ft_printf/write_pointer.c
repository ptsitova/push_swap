/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   write_pointer.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/10 12:19:58 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/12 12:23:07 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	write_pointer(void *source, int base, int base_format)
{
	int	length;

	if (source == NULL)
	{
		ft_putstr_fd("(nil)", 1);
		return (5);
	}
	else
	{
		length = 2;
		ft_putstr_fd("0x", 1);
		length += ft_putnbr_base((unsigned long)source, base, base_format);
	}
	return (length);
}
