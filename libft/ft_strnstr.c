/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strnstr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 13:09:36 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/30 10:38:29 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	ndl_i;
	size_t	i;

	ndl_i = 0;
	i = 0;
	if (needle[0] == '\0')
	{
		return ((char *)haystack);
	}
	while (haystack[i] && i < len)
	{
		ndl_i = 0;
		while (needle[ndl_i] == haystack[i + ndl_i] && (i + ndl_i) < len)
		{
			ndl_i++;
			if (needle[ndl_i] == '\0' )
			{
				return ((char *)&haystack[i]);
			}
		}
		i++;
	}
	return (NULL);
}
