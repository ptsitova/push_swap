/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_putnbr_base.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/11 09:39:24 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/12 12:22:39 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include <unistd.h>

#define BASE_STRING "0123456789abcdefghijklmnopqrstuvwxyz"

static char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != 0)
	{
		str[i] = ft_toupper(str[i]);
		i++;
	}
	return (str);
}

static int	write_down(unsigned long nb, int base, int base_format, int len)
{
	int		mod;
	int		i;
	char	str[65];

	if (nb == 0)
	{
		ft_putchar_fd('0', 1);
		return (1);
	}
	i = len;
	while (nb > 0)
	{
		mod = nb % base;
		nb /= base;
		str[i - 1] = BASE_STRING[mod];
		i--;
	}
	if (base_format == 1)
	{
		ft_strupcase(str);
	}
	write(1, str, len);
	return (len);
}

int	ft_putnbr_base(unsigned long nb, int base, int base_format)
{
	int				len;
	unsigned long	x;	

	if (base < 2)
	{
		return (0);
	}
	x = nb;
	len = 0;
	while (x > 0)
	{
		x = x / base;
		len++;
	}
	return (write_down(nb, base, base_format, len));
}
