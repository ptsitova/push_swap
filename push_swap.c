/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/12/29 17:51:08 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/20 14:52:54 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*ft_create_node(int input)
{
	t_node	*node;
	
	node = malloc(sizeof * (node));
	if (node == NULL)
	{
		return (NULL);
	}
	node->data = input;
	node->next = NULL;
	node->previous = NULL;
	return (node);	
}

static void	ft_add_to_list(t_node **stack, t_node *new)
{
	t_node *current;
	
	if(*stack == NULL) // create a 1-node circle.
	{
		*stack = new;
		new->next = new;
		new->previous = new;
		return ;
	}
	current = (*stack)->previous;
	current->next = new;
	new->previous = current;
	new->next = *stack;
	(*stack)->previous = new;
}

// a - AA - B - c - d

void	create_index(t_node **stack, int length)
{
	t_node	*current;
	int		i;
	
	current = *stack;
	i = 0;
	while (length > 0)
	{
		current->index = i;
		
		current = current->next;
		length--;
		i++;
	}
}

void	check_stack(t_stack *stacks, int length)
{
	t_node *current;
	
	current = stacks->stack_a;
	if(current == NULL)
	{
		printf("List is empty\n");
		return ;
	}
	// // traverse till last node in LL
	// while (current->next != stacks->stack_a)
	// 	{
	// 	printf("input: %i - index: %i\n", current->data, current->index);
	// 	current = current->next;
	// 	length--;
	// 	}
	while (length > 0)
	{
		printf("input: %i - index: %i\n", current->data, current->index);
		current = current->next;
		length--;
	}
	if(length == 0)
	{
		printf("end of stack\n");
	}
}

int	main(int ac, char *av[])
{
	t_node	*stack_a;
	t_node	*stack_b;
	t_stack	stacks;
	int		nb_el;
	int length;
	
	stack_a = NULL;
	stack_b = NULL;
	nb_el = 1;
	if(ac < 2)
	{
		printf("wrong!");
	}
	while(nb_el < ac)
	{
		ft_add_to_list(&stack_a, ft_create_node(ft_atoi(av[nb_el])));
		nb_el++;
	}
	length = nb_el - 1;
	stacks.stack_a = stack_a;
	stacks.stack_b = stack_b;//point to NULL. Does it point to null already?
	create_index(&stack_a, length);
	swap_stack(&stacks, STACK_A);
	check_stack(&stacks, length);
	return (0);	
}
