/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strtrim.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/23 09:01:29 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/30 10:24:04 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*mem;
	int		i;

	if (set[0] == '\0' || s1[0] == '\0')
	{
		return (ft_strdup(s1));
	}
	while (ft_strchr(set, *s1) && *s1)
	{
		s1++;
	}
	i = ft_strlen(s1);
	while (i != 0 && ft_strchr(set, s1[i - 1]))
	{
		i--;
	}
	mem = malloc(i + 1);
	if (mem == NULL)
	{
		return (NULL);
	}
	ft_memcpy(mem, s1, i);
	mem[i] = '\0';
	return (mem);
}
