/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   helper_functions.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/27 14:47:02 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/02 14:20:44 by ptsitova      ########   odam.nl         */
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

void	cost_to_top_a(t_stack *stack)
{
	t_node	*current;
	int		i;

	current = stack->head;
	i = 0;
	while (i < stack->length / 2) // walk till the half of the stack and remember cost to top value. In the first half it equals to index
	{
		current->cost_to_push = i + current->target_node->cost_to_top;
		current->rotate_function = ra;
		current = current->next;
		i++;
	}
	if (stack->length % 2 != 0) // there might be a better way to do it. If the list length is an odd number it should add data to one more node in the middle, before switching to decrising i and continuing with the second part of the list
	{
		current->cost_to_push = i + current->target_node->cost_to_top;
		current->rotate_function = ra;
		current = current->next;
	}
	while (i > 0) // in the second half the index is decreasing
	{
		current->cost_to_push = i + current->target_node->cost_to_top;
		current->rotate_function = rra;
		current = current->next;
		i--;
	}
}

void	cost_to_top_b(t_stack *stack)
{
	t_node	*current;
	int		i;

	current = stack->head;
	i = 0;
	while (i < stack->length / 2) // walk till the half of the stack and remember cost to top value. In the first half it equals to index
	{
		current->cost_to_top = i;
		current->rotate_function = rb;
		current = current->next;
		i++;
	}
	if (stack->length % 2 != 0) // there might be a better way to do it. If the list length is an odd number it should add data to one more node in the middle, before switching to decrising i and continuing with the second part of the list
	{
		current->cost_to_top = i;
		current->rotate_function = rb;
		current = current->next;
	}
	while (i > 0) // in the second half the index is decreasing
	{
		current->cost_to_top = i;
		current->rotate_function = rrb;
		current = current->next;
		i--;
	}
}

static t_node        *find_target(t_node *a, t_stack *stack_b)
{
	t_node  *b;
	t_node  *max;
	t_node  *closest;

	b = stack_b->head;
	max = b;
	closest = NULL;
	while (1)
	{
		if (b->index > max->index)
			max = b;
		if (b->index < a->index && (closest == NULL || b->index > closest->index))
			closest = b;
		b = b->next;
		if (b == stack_b->head)
			break ;
	}
	if (closest != NULL)
		return (closest);
	return (max);
}

// code split option (including function above)
void  target_node(int source_length, t_node *a, t_stack *stack_b)
{
	while (source_length--)
	{
		a->target_node = find_target(a, stack_b);
		a = a->next;
	}
}



// 25 lines option:
void	target_node(int source_length, t_node *a, t_stack *stack_b)
{
	t_node  *b;
	t_node  *max;
	t_node  *closest;

	while (source_length--)
	{
		b = stack_b->head;
		max = b;
		closest = NULL;
		while (1)
		{
			if (b->index > max->index)
				max = b;
			if (b->index < a->index && (closest == NULL || b->index > closest->index))
				closest = b;
			b = b->next;
			if (b == stack_b->head)
				break ;
		}
		if (closest != NULL)
			a->target_node = closest;
		else
			a->target_node = max;
		a = a->next;
	}
}

void	check_and_push(t_stacks *stacks)
{
	int		i;
	t_node	*current;
	t_node	*node_to_push;

	i = 0;
	current = stacks->a->head;
	node_to_push = current;
	while (i++ < stacks->a->length)
	{
		if (node_to_push->cost_to_push > current->next->cost_to_push)
			node_to_push = current->next;
		current = current->next;
	}
	while (node_to_push != stacks->a->head)
	{
		node_to_push->rotate_function(stacks);
	}
	while (node_to_push->target_node != stacks->b->head)
	{
		node_to_push->target_node->rotate_function(stacks);
	}
	pb(stacks);
}

// void	total_operations_cost(t_stack *stack)
// {
// 	int		i;
// 	t_node	*a;

// 	i = 0;
// 	a = stack->head;
// 	while (i++ < stack->length)
// 	{
// 		a->cost_to_push = a->cost_to_top + a->target_node->cost_to_top;
// 		a = a->next;
// 	}
// }
