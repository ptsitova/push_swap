/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strdup.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 17:22:26 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/03 08:09:09 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	char			*mem;
	const size_t	len = ft_strlen(s);

	mem = malloc(len + 1);
	if (mem == NULL)
	{
		return (NULL);
	}
	ft_memcpy(mem, s, len);
	mem[len] = '\0';
	return (mem);
}
