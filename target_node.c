/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   target_node.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/02/03 11:54:22 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/03 11:54:59 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*find_target_in_src(t_node *src, t_stack *dest)
{
	t_node	*current;
	t_node	*min;
	t_node	*closest;
	
	current = dest->head;
	min = current;
	closest = NULL;
	while (true)
	{
		if (current->index < min->index)
			min = current;
		if (current->index > src->index &&
				(closest == NULL || current->index < closest->index))
			closest = current;
		current = current->next;
		if (current == dest->head)
			break ;
	}
	if (closest != NULL)
		return (closest);
	return (min);
}

static t_node	*find_target_in_dest(t_node *src, t_stack *dest)
{
	t_node	*current;
	t_node	*max;
	t_node	*closest;
	
	current = dest->head;
	max = current;
	closest = NULL;
	while (true)
	{
		if (current->index > max->index)
			max = current;
		if (current->index < src->index &&
				(closest == NULL || current->index > closest->index))
			closest = current;
		current = current->next;
		if (current == dest->head)
			break ;
	}
	if (closest != NULL)
		return (closest);
	return (max);
}

void	target_node(int src_length, t_node *src, t_stack *dest)
{
	while (src_length > 0)
	{
		if (dest->name == 'B')
			src->target_node = find_target_in_dest(src, dest);
		else
			src->target_node = find_target_in_src(src, dest);
		src = src->next;
		src_length--;
	}
}
