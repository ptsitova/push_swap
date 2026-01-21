/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   reverse_rotate_stack.c                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/21 12:01:42 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/21 17:44:03 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_stack(t_stack *stacks, e_stack A_or_B)
{
	t_node	*current;
	t_node	*tmp_last;
	
	if(A_or_B == STACK_B)
		current = stacks->stack_b;
	else
		current = stacks->stack_a;
	if(current == NULL || current->next == current)// Nothing to swap if source is empty or 1 element
	{
		return ;
	}
	tmp_last = current->previous;
	if(A_or_B == STACK_B)
		stacks->stack_b = tmp_last;
	else
		stacks->stack_a = tmp_last;//			head -> Z
}
// Z <-> A <-> B <-> C
// C <-> Z <-> A <-> B