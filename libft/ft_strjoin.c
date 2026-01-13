/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strjoin.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/23 09:02:24 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/28 10:26:25 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	const size_t	length_s1 = ft_strlen(s1);
	const size_t	length_s2 = ft_strlen(s2);
	char			*mem;

	mem = malloc(length_s1 + length_s2 +1);
	if (mem == NULL)
	{
		return (NULL);
	}
	ft_memcpy(mem, s1, length_s1);
	ft_memcpy(&mem[length_s1], s2, length_s2);
	mem[length_s1 + length_s2] = '\0';
	return (mem);
}
