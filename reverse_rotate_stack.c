/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   reverse_rotate_stack.c                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/21 12:01:42 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/30 12:44:35 by ptsitova      ########   odam.nl         */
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

void	rra(t_stacks *stacks)
{
	reverse_rotate_stack(&stacks->a->head);
	ft_printf("rra\n");
}

void	rrb(t_stacks *stacks)
{
	reverse_rotate_stack(&stacks->b->head);
	ft_printf("rrb\n");
}

void	rrr(t_stacks *stacks)
{
	reverse_rotate_stack(&stacks->a->head);
	reverse_rotate_stack(&stacks->b->head);
	ft_printf("rrr\n");
}
