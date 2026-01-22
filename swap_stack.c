/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   swap_stack.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/13 14:20:33 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/22 17:55:16 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Z <-> A <-> B <-> C
// Z <-> B  -> A <-> C

static void	swap_stack(t_node **stack)
{
	t_node	*current;
	t_node	*tmp_second;
	t_node	*tmp_third;
	
	current = *stack;
	if(current == NULL || current->next == current)// Nothing to swap if source is empty or 1 element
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

void	sa(t_stack *stacks)
{
	swap_stack(&stacks->stack_a);
	ft_printf("sa\n");
}

void	sb(t_stack *stacks)
{
	swap_stack(&stacks->stack_b);
	ft_printf("sb\n");
}

void	ss(t_stack *stacks)
{
	swap_stack(&stacks->stack_a);
	swap_stack(&stacks->stack_b);
	ft_printf("ss\n");
}
