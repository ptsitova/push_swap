/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_calloc.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/21 11:24:33 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/03 08:02:11 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
#include <stdint.h>

void	*ft_calloc(size_t count, size_t size)
{
	char	*mem;

	if ((size != 0 && count > SIZE_MAX / size))
	{
		return (NULL);
	}
	mem = malloc(count * size);
	if (mem == NULL)
	{
		return (NULL);
	}
	ft_memset(mem, 0, count * size);
	return (mem);
}
