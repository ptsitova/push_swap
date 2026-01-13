/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strmapi.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/24 11:07:23 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/24 12:21:53 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*mem;
	int		i;

	mem = ft_strdup(s);
	if (mem == NULL)
	{
		return (NULL);
	}
	i = 0;
	while (mem[i])
	{
		mem[i] = f(i, mem[i]);
		i++;
	}
	return (mem);
}
