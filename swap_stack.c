/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   swap_stack.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/13 14:20:33 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/21 17:44:03 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_stack(t_stack *stacks, e_stack A_or_B)
{
	t_node	*current;
	t_node	*tmp_second;
	t_node	*tmp_third;
	
	if(A_or_B == STACK_B)
		current = stacks->stack_b;
	else
		current = stacks->stack_a;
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
	if(A_or_B == STACK_B)
		stacks->stack_b = tmp_second;
	else
		stacks->stack_a = tmp_second;//			head -> B
}
// Z <-> A <-> B <-> C
// Z <-> B  -> A <-> C

// read about ENUM - Enum is short for "enumerations", which means "specifically listed".
// An enum is a special type that represents a group of constants (unchangeable values).
// Always starts with 0, if the values were not changed. When only first value was changed,
// the rest will become +1 after it automatically.

// Swapping data  and indexes is easier, because it is not nesessary to swap pointers and whole nodes
// for this function. Plus swapping pointers will mean that I need to rewrite the head of the stack too.