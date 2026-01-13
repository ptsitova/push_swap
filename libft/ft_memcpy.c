/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcpy.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/07 11:52:59 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/30 11:48:54 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	int		i;
	char	*mem_s;
	char	*mem_d;

	i = 0;
	mem_d = (char *)dest;
	mem_s = (char *)src;
	while (n > 0)
	{
		mem_d[i] = mem_s[i];
		n--;
		i++;
	}
	return (dest);
}
