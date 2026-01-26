/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   sort_data.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/26 15:26:23 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/26 17:48:08 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_if_three_nodes(t_stack *stacks)
{
	const int	a = stacks->stack_a->index;
	const int	b = stacks->stack_a->next->index;
	const int	c = stacks->stack_a->previous->index;

	/*

		a: 7
		b: 6
		c: 5

		*/

	if (a > b && b < c && a < c)
		sa(stacks);
	else if (a > b && b > c)
	{
		sa(stacks);
		rra(stacks);
	}
	else if (a > b && b < c && a > c)
		ra(stacks);
	else if (a < b && b > c)
	{
		sa(stacks);
		ra(stacks);
	}
	else if (a < b && b > c && a > c)
		rra(stacks);
}

void	sort_data(t_stack *stacks, int length)
{
	t_node	*curr_a;
	t_node	*curr_b;
	
	curr_a = stacks->stack_a;
	if (length == 2 && curr_a->index > curr_a->next->index)
		sa(stacks);
	if (length == 3)
	{
		sort_if_three_nodes(stacks);
		return ;
	}
	if (length > 3 && length <= 5)
	{
		pb(stacks);
		pb(stacks);
		sort_if_three_nodes(stacks);
		curr_b = stacks->stack_b;
		if (curr_a->index > curr_b->index && curr_a->index > curr_b->next->index)
		{
			sb(stacks);
			pa(stacks);
			pa(stacks);
		}
			
	}
}

// 4 5 3 2 1
// 3 5 4 1 2
