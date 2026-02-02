/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   helper_b.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/02/02 14:13:42 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/02 16:12:44 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	target_node_for_b(t_stacks *stacks)
{
	t_node	*b;
	t_node	*a;
	int		target_index;
	int		i;
	
	i = 0;
	b = stacks->b->head;
	a = stacks->a->head;
	while (i < stacks->b->length)
	{
		target_index = b->index + 1;
		while (a->index != target_index)
		{
			a = a->next;
		}
		b->target_node = a;
		i++;
	}
}

void	cost_to_top_back(t_stack *stack)
{
	t_node	*current;
	int		i;

	current = stack->head;
	i = 0;
	while (i < stack->length / 2) // walk till the half of the stack and remember cost to top value. In the first half it equals to index
	{
		current->cost_to_push = i;
		current->rotate_function = ra;
		current = current->next;
		i++;
	}
	if (stack->length % 2 != 0) // there might be a better way to do it. If the list length is an odd number it should add data to one more node in the middle, before switching to decrising i and continuing with the second part of the list
	{
		current->cost_to_push = i;
		current->rotate_function = ra;
		current = current->next;
	}
	while (i > 0) // in the second half the index is decreasing
	{
		current->cost_to_push = i;
		current->rotate_function = rra;
		current = current->next;
		i--;
	}
}

void	push_back_to_a(t_stacks *stacks)
{
	int		i;
	t_node	*current;
	t_node	*node_to_push;

	i = 0;
	current = stacks->b->head;
	node_to_push = current;
	while (node_to_push->target_node != stacks->a->head)
	{
		node_to_push->target_node->rotate_function(stacks);
	}
	pa(stacks);
}

void	last_rotate(t_stacks *stacks)
{
	void	(*rotate)(t_stacks *stacks);
	int		len;

	len = stacks->a->length;
	rotate = close_to_head(stacks->a->head, 0, len);
	while (stacks->a->head->index != 0)
		rotate(stacks);
}
