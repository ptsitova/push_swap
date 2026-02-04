/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   helper_functions.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/27 14:47:02 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/04 22:14:56 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index_to_node(t_stack *stack)
{
	t_node	*min;
	t_node	*current;
	int		i;
	int		index;

	index = 0;
	current = stack->head->next;
	while (index < stack->length)
	{
		i = 0;
		min = current->previous;
		while (min->index != NOT_YET_SORTED)
			min = min->next;
		while (i < stack->length)
		{
			if (current->index == NOT_YET_SORTED && current->data < min->data)
				min = current;
			current = current->next;
			i++;
		}
		min->index = index;
		index++;
	}
}

int	min_index(t_stack *stack)
{
	t_node	*current;
	t_node	*min;
	
	current = stack->head;
	min = current;
	while (current->next != stack->head)
	{
		if (min->index > current->next->index)
		{
			min = current->next;
		}
		current = current->next;
	}
	return (min->index);
}

t_rotate	close_to_head(t_node *stack, int target_index, int length)
{
	t_node	*current;
	int		i;
	
	current = stack;
	i = 0;
	while (i < length)
	{
		if (current->index == target_index && i <= length / 2)
			return (ra);
		if (current->index == target_index && i > length / 2)
			return (rra);
		i++;
		current = current->next;
	}
	return (ra);
}

void	last_rotate(t_stacks *stacks)
{
	t_rotate	rotate;
	int			len;

	if (stack_sorted(stacks->a->head) == true)
		return ;
	len = stacks->a->length;
	rotate = close_to_head(stacks->a->head, 0, len);
	while (stacks->a->head->index != 0)
		rotate(stacks);
}

static void	free_stack(t_stack *stack)
{
	t_node	*current;
	t_node	*tmp;

	if (stack == NULL || stack->head == NULL)
		return;
	current = stack->head;
	while (current->next != stack->head)
	{
		tmp = current->next;
		free(current);
		current = tmp;
	}
	free(current);
}

void	free_memory(t_stacks *stacks)
{
	if (stacks == NULL)
		return;
	free_stack(stacks->a);
	free_stack(stacks->b);
	free(stacks->a);
	free(stacks->b);
}
