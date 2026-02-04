/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   check_stack.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/26 15:10:40 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/03 15:16:08 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	check_stack(t_stack *stack)
{
	t_node	*current;

	if (stack == NULL)
	{
		printf("--Stack %c is empty--\n", stack->name);
		return ;
	}
	printf("------- %c -------\n", stack->name);
	current = stack->head;
	if (current == NULL) {
		printf("empty stack\n");
		return ;
	}
	if (current->next == current->previous) // prints the stack when there are only 2 elements in it
	{
		printf("nb: %i - index: %i\n", current->data, current->index);
		current = current->next;
		printf("nb: %i - index: %i\n", current->data, current->index);
	}
	else
	{
		while (current->next != stack->head && current->next != current->previous) // traverse till last node in struct, used to print
		{
			printf("nb: %i - index: %i\n", current->data, current->index);
			current = current->next;
		}
		printf("nb: %i - index: %i\n", current->data, current->index);
	}
	printf("--end of stack--\n");
}
