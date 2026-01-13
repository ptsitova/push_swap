/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_split.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/23 09:42:35 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/24 12:33:21 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static char	**free_memory(char **s, int n)
{
	while (n > 0)
	{
		free(s[n]);
		n--;
	}
	free(s);
	return (NULL);
}

static int	count_amount_of_parts(char const *s, char c)
{
	int	split_parts;
	int	i;

	split_parts = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c && (s[i + 1] == c || s[i + 1] == '\0'))
		{
			split_parts++;
		}
		i++;
	}
	return (split_parts);
}

static int	count_length_of_one_part(char const *s, int index, char c)
{
	int	len;

	len = 0;
	while (s[index] && s[index] != c)
	{
		len++;
		index++;
	}
	return (len);
}

char	**ft_split(char const *s, char c)
{
	char		**mem;
	const int	parts = count_amount_of_parts(s, c);
	int			i;
	int			j;

	mem = malloc(sizeof(mem) * (parts + 1));
	if (mem == NULL)
	{
		return (NULL);
	}
	i = 0;
	j = 0;
	while (i < parts)
	{
		while (s[j] == c)
			j++;
		mem[i] = ft_substr(s, j, count_length_of_one_part(s, j, c));
		if (mem[i] == NULL)
			return (free_memory(mem, i - 1));
		j = j + count_length_of_one_part(s, j, c);
		i++;
	}
	mem[parts] = 0;
	return (mem);
}
