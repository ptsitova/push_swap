/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   reverse_rotate_stack.c                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/21 12:01:42 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/26 11:29:34 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Z <-> A <-> B <-> C
// C <-> Z <-> A <-> B

static void	reverse_rotate_stack(t_node **stack)
{
	if ((*stack) == NULL || (*stack)->next == (*stack)) // Nothing to swap if source is empty or 1 element
	{
		return ;
	}
	*stack = (*stack)->previous;
}

void	rra(t_stack *stacks)
{
	reverse_rotate_stack(&stacks->stack_a);
	ft_printf("rra\n");
}

void	rrb(t_stack *stacks)
{
	reverse_rotate_stack(&stacks->stack_b);
	ft_printf("rrb\n");
}

void	rrr(t_stack *stacks)
{
	reverse_rotate_stack(&stacks->stack_a);
	reverse_rotate_stack(&stacks->stack_b);
	ft_printf("rrr\n");
}
