/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 12:03:12 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/30 10:26:57 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*mem;
	int				i;

	mem = (unsigned char *)s;
	i = 0;
	while (n > 0)
	{
		if (mem[i] == (unsigned char)c)
		{
			return (&mem[i]);
		}
		i++;
		n--;
	}
	return (NULL);
}
