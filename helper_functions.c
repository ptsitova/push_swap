/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   helper_functions.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/27 14:47:02 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/30 12:35:40 by ptsitova      ########   odam.nl         */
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

// int	close_to_head(t_node *stack, int target_index, int length)
// {
// 	t_node	*current;
// 	t_node	*head;
// 	int		i;
	
// 	current = stack;
// 	i = 0;
// 	while (current->next != head)
// 	{
// 		if (current->index == target_index && i <= length / 2)
// 			return (true);
// 		if (current->index == target_index && i > length / 2)
// 			return (false);
// 		i++;
// 		current = current->next;
// 	}
// 	return (false); // if the min index is the last node, because my loop stopps at the last node
// }

void	*close_to_head(t_node *stack, int target_index, int length)
{
	t_node	*current;
	int		i;
	
	current = stack;
	i = 0;
	while (current->next != stack)
	{
		if (current->index == target_index && i <= length / 2) {
			current->f = ra;
			return (ra);
		}
		if (current->index == target_index && i > length / 2) {
			current->f = rra;
			return (rra);
		}
		i++;
		current = current->next;
	}
	return (NULL);
}	

// void	cost_to_top(t_node *stack, int length)
// {
// 	int	i;
// 	t_node	*current;

// 	current = stack;
// 	i = 0;
// 	if (close_to_head(head, node->index, length) == true)
// 	{
// 		current->move_up = true;
// 		while (current->previous != head)
// 		{
// 			current = current->previous;
// 			i++;
// 		}
// 	}
// 	else
// 	{
// 		current->move_up = false;
// 		while (current->next != head)
// 		{
// 			current = current->next;
// 			i++;
// 		}
// 	}
// 	i++;
// 	node->cost_to_top = i;
// }

// A: 2 5 3 6
// B: 1 4
