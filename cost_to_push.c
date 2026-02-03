/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   cost_to_push.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/02/03 11:57:13 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/03 13:19:22 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	cost_to_top(t_stack *stack, void (*rotate_f)(t_stacks *),
		void (*reverse_rotate_f)(t_stacks *))
{
	t_node	*current;
	int		i;

	current = stack->head;
	i = 0;
	while (i < stack->length / 2) // walk till the half of the stack and remember cost to top value. In the first half it equals to index
	{
		current->cost_to_top = i;
		current->rotate_function = rotate_f;
		current = current->next;
		i++;
	}
	if (stack->length % 2 != 0) // there might be a better way to do it. If the list length is an odd number it should add data to one more node in the middle, before switching to decrising i and continuing with the second part of the list
	{
		current->cost_to_top = i;
		current->rotate_function = rotate_f;
		current = current->next;
	}
	while (i > 0) // in the second half the index is decreasing
	{
		current->cost_to_top = i;
		current->rotate_function = reverse_rotate_f;
		current = current->next;
		i--;
	}
}

void	total_operations_cost(t_stack *stack, int stack_length)
{
	t_node	*current;

	current = stack->head;
	while (stack_length > 0)
	{
		current->cost_to_push = current->cost_to_top +
			current->target_node->cost_to_top;
		current = current->next;
		stack_length--;
	}
}

void	check_and_push(int src_len, t_stack *src, t_stacks *stacks)
{
	t_node	*current;
	t_node	*node_to_push;

	if (src->name == 'A')
	{
		current = stacks->a->head;
		node_to_push = current;
		while (src_len--)
		{
			if (node_to_push->cost_to_push > current->next->cost_to_push)
				node_to_push = current->next;
			current = current->next;
		}
		if (node_to_push->rotate_function == ra && node_to_push->target_node->rotate_function == rb)
		{
			while (node_to_push != stacks->a->head && node_to_push->target_node != stacks->b->head)
				rr(stacks);
		}
		if (node_to_push->rotate_function == rra && node_to_push->target_node->rotate_function == rrb)
		{
			while (node_to_push != stacks->a->head && node_to_push->target_node != stacks->b->head)
				rrr(stacks);
		}
		while (node_to_push != stacks->a->head)
			node_to_push->rotate_function(stacks);
		while (node_to_push->target_node != stacks->b->head)
			node_to_push->target_node->rotate_function(stacks);
		pb(stacks);
		return ;
	}
	node_to_push = stacks->b->head;
	while (node_to_push->target_node != stacks->a->head)
		node_to_push->target_node->rotate_function(stacks);
	pa(stacks);
}

// void	check_and_push(int src_len, t_stack *src, t_stacks *stacks)
// {
// 	t_node	*current;
// 	t_node	*node_to_push;

// 	if (src->name == 'A')
// 	{
// 		current = stacks->a->head;
// 		node_to_push = current;
// 		while (src_len--)
// 		{
// 			if (node_to_push->cost_to_push > current->next->cost_to_push)
// 				node_to_push = current->next;
// 			current = current->next;
// 		}
// 		while (node_to_push != stacks->a->head)
// 			node_to_push->rotate_function(stacks);
// 		while (node_to_push->target_node != stacks->b->head)
// 			node_to_push->target_node->rotate_function(stacks);
// 		pb(stacks);
// 		return ;
// 	}
// 	node_to_push = stacks->b->head;
// 	while (node_to_push->target_node != stacks->a->head)
// 		node_to_push->target_node->rotate_function(stacks);
// 	pa(stacks);
// }
