/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/12/29 17:51:08 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/13 14:17:15 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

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
	return (node);	
}

static void	ft_add_to_list(t_node **stack, t_node *new)
{
	t_node *current;
	
	if(*stack == NULL)
	{
		*stack = new;
		return ;
	}
	current = *stack;
	while (current->next)
	{
		current = current->next;
	}
	current->next = new;
}

void	create_index(t_node **stack)
{
	t_node	*current;
	int		i;
	
	current = *stack;
	i = 0;
	while (current)
	{
		current->index = i;
		i++;
		current = current->next;
	}
}

void	check_stack(t_node **stack)
{
	t_node *current;
	
	current = *stack;
	while (current)
	{
		printf("input: %i - index: %i\n", current->data, current->index);
		current = current->next;
	}
	if(current == NULL)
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
	
	stack_a = NULL;
	stack_b = NULL;
	nb_el = 1;
	stacks.stack_a = stack_a;
	stacks.stack_b = stack_b; //point to NULL. Does it point to null already?
	
	if(ac < 2)
	{
		printf("wrong!");
	}
	while(nb_el < ac)
	{
		ft_add_to_list(&stack_a, ft_create_node(ft_atoi(av[nb_el])));
		nb_el++;
	}
	create_index(&stack_a);
	check_stack(&stack_a);
	return (0);	
}
