/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   sort_data.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/26 15:26:23 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/02 16:11:45 by ptsitova      ########   odam.nl         */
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

static void	sort_up_to_5_nodes(t_stacks *stacks, int len)
{
	int		index;
	void	(*rotate)(t_stacks *stacks);
	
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
		cost_to_top_b(stacks->b);
		cost_to_top_a(stacks->a);
		check_and_push(stacks);
		length_a--;
	}
	sort_up_to_3_nodes(stacks, stacks->a->length);
	length_b = stacks->b->length;
	while (length_b-- > 0)
	{
		target_node_for_b(stacks);
		cost_to_top_back(stacks->a);
		push_back_to_a(stacks);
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
}


// target_node(stacks);
	// cost_to_top(stacks->b);
	// cost_to_top(stacks->a);
	// total_operations_cost(stacks);
	// t_node *current = stacks->a->head;
	// while (current->next != stacks->a->head)
	// {
	// 	printf("data: %i, index: %i, costTT: %i, target: %i\n", current->data, current->index, current->cost_to_top, current->target_node->data);
	// 	current = current->next;
	// }
	// printf("data: %i, index: %i, costTT: %i, target: %i\n", current->data, current->index, current->cost_to_top, current->target_node->data);