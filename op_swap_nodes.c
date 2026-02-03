/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   op_swap_nodes.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/13 14:20:33 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/03 12:22:08 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Z <-> A <-> B <-> C
// Z <-> B  -> A <-> C

static void	swap_nodes(t_node **stack)
{
	t_node	*current;
	t_node	*tmp_second;
	t_node	*tmp_third;

	current = *stack;
	if (current == NULL || current->next == current) // Nothing to swap if source is empty or 1 element
	{
		return ;
	}
	tmp_second = current->next;
	tmp_third = current->next->next;
	current->previous->next = tmp_second;//		Z -> B
	tmp_second->previous = current->previous;// Z <- B
	tmp_second->next = current;//				B -> A
	current->previous = tmp_second;//			B <- A
	current->next = tmp_third;//				A -> C
	tmp_third->previous = current;//			A <- C
	*stack = tmp_second;
}

void	sa(t_stacks *stacks)
{
	swap_nodes(&stacks->a->head);
	ft_printf("sa\n");
}

void	sb(t_stacks *stacks)
{
	swap_nodes(&stacks->b->head);
	ft_printf("sb\n");
}

void	ss(t_stacks *stacks)
{
	swap_nodes(&stacks->a->head);
	swap_nodes(&stacks->b->head);
	ft_printf("ss\n");
}
