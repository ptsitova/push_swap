/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   sort_data.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/26 15:26:23 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/30 12:49:10 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

// static void	sort_up_to_5_nodes(t_stacks *stacks, int len)
// {
// 	int	index;
	
// 	index = 0;
// 	if (stack_sorted(stacks->a->head) == true)
// 		return ;
// 	while (index < 2)
// 	{
// 		if (close_to_head(stacks->a->head, min_index(stacks->a->head), len))
// 		{
// 			while (stacks->a->head->index != index)
// 				ra(stacks);
// 			pb(stacks);
// 		}
// 		else
// 		{
// 			while (stacks->a->head->index != index)
// 				rra(stacks);
// 			pb(stacks);
// 		}
// 		index++;
// 	}
// 	sort_up_to_3_nodes(stacks, len - 2);
// 	pa(stacks);
// 	pa(stacks);
// }

static void	sort_up_to_5_nodes(t_stacks *stacks, int len)
{
	int	index;
	void (*rotate)(t_stacks *stacks);
	
	index = 0;
	if (stack_sorted(stacks->a->head) == true)
		return ;
	while (index < 2)
	{
		rotate = close_to_head(stacks->a->head, min_index(stacks->a->head), len);
		while (stacks->a->head->index != index)
			rotate(stacks);
		pb(stacks);
		index++;
		len--;
	}
	sort_up_to_3_nodes(stacks, len - 2);
	pa(stacks);
	pa(stacks);
}

// static void	sort_up_to_5_nodes(t_stacks *stacks, int len)
// {
// 	int	index;
// 	int	minimum_index;
	
// 	index = 0;
// 	if (stack_sorted(stacks->a->head) == true)
// 		return ;
// 	while (index < 2)
// 	{
// 		minimum_index = min_index(stacks->a->head);
// 		while (stacks->a->head->index != index)
// 		{
// 			if (close_to_head(stacks, 'A', minimum_index, len))
// 				ra(stacks);
// 			else
// 				rra(stacks);
// 			pb(stacks);
// 		}
// 		index++;
// 	}
// 	sort_up_to_3_nodes(stacks, len - 2);
// 	pa(stacks);
// 	pa(stacks);
// }

static void	sort_up_to_100_nodes(t_stacks *stacks, int length_a)
{
	int	i;
	int length_b;
	
	i = 0;
	if (stack_sorted(stacks->a->head) == true)
		return ;
	pb(stacks);
	pb(stacks);
	length_b = 2;
	length_a = length_a - length_b;
	while (length_a != 3)
	{
		// cost_to_top(stacks, length_a, length_b);
		// target_node();
		// total_operations_cost();
		length_a--;
	}
	
}

void	sort_data(t_stacks *stacks, int length)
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
