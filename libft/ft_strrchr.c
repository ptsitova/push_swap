/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strrchr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 10:37:08 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/28 08:46:19 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*mem_reverse;
	int		slen;

	slen = ft_strlen(s);
	mem_reverse = (char *)s + slen;
	if ((unsigned char)c == 0)
	{
		return (mem_reverse);
	}
	if (slen == 0)
	{
		return (NULL);
	}
	while (slen >= 0)
	{
		if (mem_reverse[0] == (unsigned char)c)
		{
			return (mem_reverse);
		}
		mem_reverse--;
		slen--;
	}
	return (NULL);
}
