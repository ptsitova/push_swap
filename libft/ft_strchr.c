/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 09:48:40 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/27 16:13:26 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	*mem;

	mem = (char *)s;
	if ((unsigned char)c == 0)
	{
		return (mem + ft_strlen(s));
	}
	if (ft_strlen(s) == 0)
	{
		return (NULL);
	}
	while (*mem)
	{
		if (*mem == (unsigned char)c)
		{
			return (mem);
		}
		mem++;
	}
	return (NULL);
}
