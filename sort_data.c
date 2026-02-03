/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   sort_data.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/26 15:26:23 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/03 15:27:19 by ptsitova      ########   odam.nl         */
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

static void	sort_up_to_3_nodes(t_stacks *stacks, int length)
{
	const int	a = stacks->a->head->index;
	const int	b = stacks->a->head->next->index;
	const int	c = stacks->a->head->previous->index;

	if (length == 2 && a > b) 	// 2 1
		sa(stacks);				// 1 2
	else
	{
		if (a > b && b < c && a < c) 	// 2 1 3
			sa(stacks);					// 1 2 3
		else if (a > b && b > c)
		{						// 3 2 1
			sa(stacks);			// 2 3 1
			rra(stacks);		// 1 2 3
		}
		else if (a > b && b < c && a > c) 	// 3 1 2
			ra(stacks);						// 1 2 3
		else if (a < b && b > c && a > c) 	// 2 3 1
			rra(stacks);					// 1 2 3
		else if (a < b && b > c)
		{						// 1 3 2
			sa(stacks);			// 3 1 2
			ra(stacks);			// 1 2 3
		}
	}
}

static void	sort_up_to_5_nodes(t_stacks *stacks, int len)
{
	int		index;
	void	(*rotate)(t_stacks *stacks);
	
	index = 0;
	if (stack_sorted(stacks->a->head) == true)
		return ;
	while (index < 2)
	{
		rotate = close_to_head(stacks->a->head, min_index(stacks->a), len);
		while (stacks->a->head->index != index)
			rotate(stacks);
		pb(stacks);
		index++;
		len--;
	}
	sort_up_to_3_nodes(stacks, len);
	pa(stacks);
	pa(stacks);
}

static void	sort_up_to_100_nodes(t_stacks *stacks)
{
	int	length_a;
	int length_b;

	if (stack_sorted(stacks->a->head) == true)
		return ;
	pb(stacks);
	pb(stacks);
	length_a = stacks->a->length;
	while (length_a != 3)
	{
		target_node(stacks->a->length, stacks->a->head, stacks->b);
		cost_to_top(stacks->b, rb, rrb);
		cost_to_top(stacks->a, ra, rra);
		total_operations_cost(stacks->a, stacks->a->length);
		check_and_push(stacks->a->length, stacks->a, stacks);
		length_a--;
	}
	sort_up_to_3_nodes(stacks, stacks->a->length);
	length_b = stacks->b->length;
	while (length_b-- > 0)
	{
		target_node(stacks->b->length, stacks->b->head, stacks->a);
		cost_to_top(stacks->a, ra, rra);
		check_and_push(stacks->b->length, stacks->b, stacks);
	}
	last_rotate(stacks);
}

void	sort_data(t_stacks *stacks, int length_a)
{
	if (length_a == 3 || length_a == 2)
	{
		sort_up_to_3_nodes(stacks, length_a);
		return ;
	}
	if (length_a > 3 && length_a <= 5)
	{
		sort_up_to_5_nodes(stacks, length_a);
		return ;
	}
	if (length_a > 5 && length_a <= 100)
	{
		sort_up_to_100_nodes(stacks);
		return ;
	}
	if (length_a > 100)
	{
		sort_up_to_100_nodes(stacks);
		return ;
	}
}
