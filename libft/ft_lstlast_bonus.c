/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstlast_bonus.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/28 16:08:08 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/30 10:45:03 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	int	i;

	if (lst == NULL)
	{
		return (0);
	}
	i = 0;
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}
