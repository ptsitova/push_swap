/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   swap_a.c                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/13 14:20:33 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/13 15:36:43 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_a(t_stack *stacks, int number)
{
	t_node	*current;
	t_node	*tmp;
	
	if(number == 1)
		current = stacks->stack_a;
	else
		current = stacks->stack_b;
	if(current->next != NULL)
	{
		tmp = current;
		current = current->next;
	}
	
	
}