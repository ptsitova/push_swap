/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   helper_functions.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/27 14:47:02 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/01 22:32:45 by ptsitova      ########   odam.nl         */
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

void	*close_to_head(t_node *stack, int target_index, int length)
{
	t_node	*current;
	int		i;
	
	current = stack;
	i = 0;
	while (current->next != stack)
	{
		if (current->index == target_index && i <= length / 2)
			return (ra);
		if (current->index == target_index && i > length / 2)
			return (rra);
		i++;
		current = current->next;
	}
	return (NULL);
}	

void	cost_to_top(t_stack *stack)
{
	t_node	*current;
	int		i;

	current = stack->head;
	i = 0;
	while (i <= stack->length / 2) // walk till the half of the stack and remember cost to top value. In the first half it equals to index
	{
		current->cost_to_top = i;
		current->rotate_function = ra;
		current = current->next;
		i++;
	}
	while (i > 0)
	{
		current->cost_to_top = i;
		current->rotate_function = rra;
		current = current->next;
		i--;
	}
}

// A: 2 5 3 6
// B: 1 4
