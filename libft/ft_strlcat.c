/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcat.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/07 18:07:22 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/27 18:01:10 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	const size_t	dlen = ft_strlen(dst);
	const size_t	slen = ft_strlen(src);
	const size_t	size_copy = size - dlen - 1;

	if (size <= dlen)
	{
		return (slen + size);
	}
	if (slen < size_copy)
	{
		ft_memcpy(dst + dlen, src, slen);
		dst[dlen + slen] = '\0';
	}
	else
	{
		ft_memcpy(dst + dlen, src, size_copy);
		dst[dlen + size_copy] = '\0';
	}
	return (slen + dlen);
}
