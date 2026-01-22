/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/12/29 17:51:08 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/22 17:53:12 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*ft_create_node(int input)
{
	t_node	*node;
	
	node = malloc(sizeof *node);
	if (node == NULL)
	{
		return (NULL);
	}
	node->data = input;
	node->index = NOT_YET_SORTED;
	node->next = NULL;
	node->previous = NULL;
	return (node);	
}

static void	ft_add_to_list(t_node **stack, t_node *new_node)
{
	t_node	*first_node;
	t_node	*last_node;
	
	first_node = *stack;
	if (first_node == NULL) // create a 1-node circle.
	{
		*stack = new_node;
		(*stack)->next = new_node;
		(*stack)->previous = new_node;
		return ;
	}
	last_node = first_node->previous;
	last_node->next = new_node;
	new_node->previous = last_node;
	new_node->next = first_node;
	first_node->previous = new_node;
}

void	create_index(t_node **stack, int length)
{
	t_node	*min;
	t_node	*current;
	int		i;
	int		index;
	
	index = 0;
	current = (*stack)->next;
	while (index < length)
	{
		i = 0;
		min = current->previous;
		while (min->index != -1)
			min = min->next;
		while (i < length)
		{
			if (current->index == -1 && current->data < min->data)
				min = current;
			current = current->next;
			i++;
		}
		min->index = index;
		index++;
	}
}

void	check_stack(t_stack *stacks, e_stack A_or_B)
{
	t_node	*current;
	int		length = 1;
	
	if (A_or_B == STACK_B)
	{
		current = stacks->stack_b;
		printf("------- B -------\n");
	}
	else
	{
		current = stacks->stack_a;
		printf("------- A -------\n");
	}
	if(current == NULL)
	{
		printf("--Stack is empty--\n");
		return ;
	}
	if (A_or_B == STACK_B)
	{
		while (current->next != stacks->stack_b)// traverse till last node in struct, used to count the length
		{
			current = current->next;
			length++;
		}
	}
	else
	{
		while (current->next != stacks->stack_a)// traverse till last node in struct, used to count the length
		{
			current = current->next;
			length++;
		}
	}
	current = current->next;
	while (length > 0)
	{
		printf("nb: %i - index: %i\n", current->data, current->index);
		current = current->next;
		length--;
	}
	if(length == 0)
	{
		printf("--end of stack--\n");
	}
}

int	main(int ac, char *av[])
{
	t_stack		stacks;
	const int	length = ac - 1;
	int			i;
	
	stacks.stack_a = NULL;
	stacks.stack_b = NULL;
	if(ac < 2)
	{
		printf("wrong!");
	}
	i = 1;
	while(av[i])
	{
		ft_add_to_list(&stacks.stack_a, ft_create_node(ft_atoi(av[i])));
		i++;
	}
	create_index(&stacks.stack_a, length);
	sa(&stacks);
	check_stack(&stacks, STACK_A);
	pb(&stacks);
	pb(&stacks);
	pb(&stacks);
	check_stack(&stacks, STACK_B);
	sb(&stacks);
	ss(&stacks);
	rb(&stacks);
	rrb(&stacks);
	check_stack(&stacks, STACK_B);
	rrr(&stacks);
	rra(&stacks);
	check_stack(&stacks, STACK_A);
	pa(&stacks);
	check_stack(&stacks, STACK_A);
	rr(&stacks);
	ra(&stacks);
	check_stack(&stacks, STACK_A);
	return (0);	
}
