/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_putnbr_fd.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/24 14:01:00 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/13 09:02:12 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static void	when_nb_is_positive(long nb, int length, char *str)
{
	int		mod;
	int		div;
	int		i;

	i = length;
	if (nb < 0)
	{
		nb = nb * (-1);
	}
	while (nb > 0)
	{
		mod = nb % 10;
		div = nb / 10;
		str[i - 1] = mod + '0';
		nb = div;
		i--;
	}
}

void	ft_putnbr_fd(int n, int fd)
{
	int		length;
	char	str[12];
	long	x;	

	x = n;
	length = 0;
	if (x < 0)
	{
		x = x * (-1);
		write(fd, "-", 1);
	}
	else if (x == 0)
	{
		str[0] = '0';
		write(fd, str, 1);
		return ;
	}
	while (x >= 1)
	{
		x = x / 10;
		length++;
	}
	if (x >= 0)
		when_nb_is_positive(n, length, str);
	write(fd, str, length);
}
