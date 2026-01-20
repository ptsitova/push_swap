/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_stack.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/20 10:24:20 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/20 14:56:07 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_when_dest_is_empty(t_stack *stacks, Stack A_or_B)
{
	t_node	*src_head;
	t_node	*dst_head;
	
	if (A_or_B == STACK_B)
	{
		src_head = stacks->stack_b;
		dst_head = stacks->stack_a;
	}
	else
	{
		src_head = stacks->stack_a;
		dst_head = stacks->stack_b;
	}
	if (dst_head == NULL)// Add node to destination if dest was empty
	{
		src_head->next->previous = src_head->previous;
		src_head->previous->next = src_head->next;
		src_head->next = src_head;
		src_head->previous = src_head;
		if (A_or_B == STACK_B)
			stacks->stack_a = src_head;
		else
			stacks->stack_b = src_head;
		return ;
	}
}

static void	handle_one_el_in_src_stack(t_stack *stacks, t_node *src, t_node *dst, Stack A_or_B)
{
	t_node	*src_head;
	t_node	*second_node;
	t_node	*dst_head;
	
	if(dst == NULL)// Add node to destination if dest was empty
	{
		push_when_dest_is_empty(stacks, A_or_B);
		return ;
	}
	src_head = src;
	dst_head = dst;
	// move src_head to dest_stack
	dst_head->previous->next = src_head;//			Y -> A
	src_head->previous = dst_head->previous;//		Y <- A
	src_head->next = dst_head;//					A -> C
	dst_head->previous = src_head;//				C -> A
	// if(A_or_B == STACK_B)// update stack head pointers
	// {
	// 	stacks->stack_b = NULL;
	// 	stacks->stack_a = src_head;
	// }
	// else
	// {
	// 	stacks->stack_a = NULL;
	// 	stacks->stack_b = src_head;
	// }
}

void	push_stack(t_node **src, t_node **dst)
{
	t_node	*src_head;
	t_node	*second_node;
	t_node	*dst_head;
	
	src_head = *src;
	dst_head = dst;
	second_node = src_head->next;//		   Z - A - B  ||  Y - C - D
	// disconnect src_head from the src_stack
	src_head->previous->next = second_node;//		Z -> B
	second_node->previous = src_head->previous;//	Z <- B
	if(dst_head == NULL)// Add node to destination if dest was empty
	{
		push_when_dest_is_empty(src, dst);
		return ;
	}
	// move src_head to dest_stack
	dst_head->previous->next = src_head;//			Y -> A
	src_head->previous = dst_head->previous;//		Y <- A
	src_head->next = dst_head;//					A -> C
	dst_head->previous = src_head;//				C -> A
	// if(A_or_B == STACK_B)// update stack head pointers
	// {
	// 	stacks->stack_b = second_node;
	// 	stacks->stack_a = src_head;
	// }
	// else
	// {
	// 	stacks->stack_a = second_node;
	// 	stacks->stack_b = src_head;
	// }
}

void	pb(t_stack *stacks)
{
	if(stacks->stack_a == NULL)// Nothing to push if source is empty
	{
		return ;
	}
	if(stacks->stack_a->next == stacks->stack_a)
	{
		handle_one_el_in_src_stack(&stacks->stack_a, &stacks->stack_b);
	}
	else
	{
		push_stack(&stacks->stack_a, &stacks->stack_b);
	}	
}

