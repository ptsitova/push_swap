/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strncmp.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/07 17:51:10 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/28 09:39:12 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	unsigned int	i;

	if ((unsigned char)n == 0)
	{
		return (0);
	}
	i = 0;
	while (s1[i] && (unsigned char)s1[i] == (unsigned char)s2[i]
		&& i < (unsigned char)n - 1)
	{
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
