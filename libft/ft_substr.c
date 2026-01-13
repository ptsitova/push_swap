/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_substr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/21 16:04:23 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/29 10:47:39 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*mem;
	const size_t	s_len = ft_strlen(s);
	size_t			length_from_start_pos;
	size_t			length_to_copy;

	length_from_start_pos = 0;
	if (start >= s_len)
	{
		len = 0;
	}
	else
	{
		length_from_start_pos = ft_strlen(&s[start]);
	}
	length_to_copy = len;
	if (length_from_start_pos <= len)
	{
		length_to_copy = length_from_start_pos;
	}
	mem = malloc(length_to_copy + 1);
	if (mem == NULL)
		return (NULL);
	ft_memcpy(mem, &s[start], length_to_copy);
	mem[length_to_copy] = '\0';
	return (mem);
}
