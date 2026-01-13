/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcpy.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/09 19:23:27 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/27 18:18:42 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	const size_t	slen = ft_strlen(src);
	const size_t	size_copy = size - 1;

	if (size == 0)
	{
		return (slen);
	}
	if (slen < size)
	{
		ft_memcpy(dst, src, slen);
		dst[slen] = '\0';
	}
	else
	{
		ft_memcpy(dst, src, size_copy);
		dst[size_copy] = '\0';
	}
	return (slen);
}
