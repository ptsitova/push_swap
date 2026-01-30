/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   rotate_stack.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/22 17:44:49 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/30 12:44:15 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Z <-> A <-> B <-> C
// A <-> B <-> C <-> Z

static void	rotate_stack(t_node **stack)
{
	if ((*stack) == NULL || (*stack)->next == (*stack)) // Nothing to rotate if source is empty or 1 element
	{
		return ;
	}
	*stack = (*stack)->next;
}

void	ra(t_stacks *stacks)
{
	rotate_stack(&stacks->a->head);
	ft_printf("ra\n");
}

void	rb(t_stacks *stacks)
{
	rotate_stack(&stacks->b->head);
	ft_printf("rb\n");
}

void	rr(t_stacks *stacks)
{
	rotate_stack(&stacks->a->head);
	rotate_stack(&stacks->b->head);
	ft_printf("rr\n");
}
