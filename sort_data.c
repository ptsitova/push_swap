/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   sort_data.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/26 15:26:23 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/27 17:52:00 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_up_to_3_nodes(t_stack *stacks, int length)
{
	const int	a = stacks->stack_a->index;
	const int	b = stacks->stack_a->next->index;
	const int	c = stacks->stack_a->previous->index;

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

// 4 1 3 2 5
// 1 3 2 5 4 	- ra
// 3 2 5 4		- pb
// 2 5 4 3		- ra
// 5 4 3		- pb
//				-
//				-
//				- pa
//				- pa


static void	sort_up_to_5_nodes(t_stack *stacks, int length)
{
	int	index;
	
	index = 0;
	if (stack_sorted(stacks->stack_a) == true)
		return ;
	while (index < 2)
	{
		if (min_index_is_close_to_head(stacks->stack_a, length) == true)
		{
			while (stacks->stack_a->index != index)
				ra(stacks);
			pb(stacks);
		}
		else
		{
			while (stacks->stack_a->index != index)
				rra(stacks);
			pb(stacks);
		}
		index++;
	}
	sort_up_to_3_nodes(stacks, length - 2);
	pa(stacks);
	pa(stacks);
}

static void	sort_up_to_100_nodes(t_stack *stacks, int length)
{
	int	index;
	
	index = 0;
	if (stack_sorted(stacks->stack_a) == true)
		return ;
	pb(stacks);
	pb(stacks);
	
	
}

void	sort_data(t_stack *stacks, int length)
{
	if (length == 3 || length == 2)
	{
		sort_up_to_3_nodes(stacks, length);
		return ;
	}
	if (length > 3 && length <= 5)
	{
		sort_up_to_5_nodes(stacks, length);
		return ;
	}
	if (length > 5 && length <= 100)
	{
		sort_up_to_100_nodes(stacks, length);
		return ;
	}
	if (length > 100 && length <= 500)
	{
		// sort_up_to_500_nodes(stacks);
		return ;
	}
}

// 4 5 3 2 1
// 3 5 4 1 2
