/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memset.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/07 10:15:32 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/13 12:37:58 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memset(void *s, int c, size_t n)
{
	const unsigned char	value = c;
	int					i;
	char				*mem;

	i = 0;
	mem = s;
	while (n > 0)
	{
		mem[i] = value;
		n--;
		i++;
	}
	return (mem);
}
