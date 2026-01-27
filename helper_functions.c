/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   helper_functions.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/27 14:47:02 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/27 17:56:24 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_sorted(t_node *stack)
{
	t_node	*current;
	
	current = stack;
	while (current->next != stack)
	{
		if (current->index > current->next->index)
		{
			return (false);
		}
		current = current->next;
	}
	return (true);
}

int	operations_cost(t_stack *stacks)
{
	
}

int	min_index(t_node *stack)
{
	t_node	*current;
	t_node	*min;
	
	current = stack;
	min = current;
	while (current->next != stack)
	{
		if (min->index > current->next->index)
		{
			min = current->next;
		}
		current = current->next;
	}
	return (min->index);
}

int	min_index_is_close_to_head(t_node *stack, int length)
{
	t_node	*current;
	int		i;
	
	current = stack;
	i = 0;
	while (current->next != stack)
	{
		if (current->index == min_index(stack) && i <= length / 2)
		{
			return (true);
		}
		if (current->index == min_index(stack) && i > length / 2)
		{
			return (false);
		}
		i++;
		current = current->next;
	}
	return (false); // if the min index is the last node, because my loop stopps at the last node
}
