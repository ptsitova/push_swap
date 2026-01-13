/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memmove.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/07 17:37:28 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/13 13:07:11 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	int			i;
	const char	*mem_s;
	char		*mem_d;

	i = 0;
	mem_d = dest;
	mem_s = src;
	if (src < dest)
	{
		while (n > 0)
		{
			mem_d[n - 1] = mem_s[n - 1];
			n--;
		}
		return (dest);
	}
	while (n > 0)
	{
		mem_d[i] = mem_s[i];
		i++;
		n--;
	}
	return (dest);
}
