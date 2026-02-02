/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_node.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/20 10:24:20 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/02 10:40:29 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*disconnect_src_head(t_node **src)
{
	t_node	*src_head;
	t_node	*second_node;
								//		   Z - A - B  ||  Y - C - D
	src_head = *src;
	if (src_head->next == src_head) // handle one element in source stack
	{
		*src = NULL;
		return (src_head);
	}
	second_node = src_head->next;// handle multiple elements in source stack
	src_head->previous->next = second_node;//		Z -> B
	second_node->previous = src_head->previous;//	Z <- B
	*src = second_node;
	return (src_head);
}

static void	push_node(t_node **src, t_node **dst)
{
	t_node	*node_to_push;
	t_node	*dst_head;

	node_to_push = disconnect_src_head(src); //removes the head from source
	dst_head = *dst;
	if (dst_head == NULL) //	 Add node to destination if dest was empty
	{
		node_to_push->next = node_to_push;
		node_to_push->previous = node_to_push;
		*dst = node_to_push;
		return ;
	}
	dst_head->previous->next = node_to_push;//		Y -> A   // move src_head to dest_stack
	node_to_push->previous = dst_head->previous;//	Y <- A
	node_to_push->next = dst_head;//				A -> C
	dst_head->previous = node_to_push;//			C -> A
	*dst = node_to_push;
}

void	pb(t_stacks *stacks)
{
	if (stacks->a->head == NULL) // Nothing to push if source is empty
	{
		return ;
	}
	push_node(&stacks->a->head, &stacks->b->head);
	stacks->a->length--;
	stacks->b->length++;
	ft_printf("pb\n");
}

void	pa(t_stacks *stacks)
{
	if (stacks->b->head == NULL) // Nothing to push if source is empty
	{
		return ;
	}
	push_node(&stacks->b->head, &stacks->a->head);
	stacks->b->length--;
	stacks->a->length++;
	ft_printf("pa\n");
}
