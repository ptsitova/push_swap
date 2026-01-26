/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/12/29 17:51:08 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/26 16:28:57 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_if_input_is_valid(char *input)
{
	int			i;
	long		number;
	const bool	valid = true;
	const bool	not_valid = false;

	if (!input || !*input)
		return (not_valid);
	i = 0;
	if (input[i] == '-')
		i++;
	if (!input[i])
		return (not_valid);
	while (input[i])
	{
		if (!ft_isdigit(input[i]))
			return (not_valid);
		i++;
	}
	number = ft_atol(input);
	if (number < INT_MIN || number > INT_MAX)
		return (not_valid);
	return (valid);
}

static t_node	*create_node(int input)
{
	t_node	*node;

	node = malloc(sizeof * node);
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

static int	add_to_list(t_node **stack, t_node *new_node)
{
	t_node	*first_node;
	t_node	*last_node;

	first_node = *stack;
	if (first_node == NULL) // create a 1-node circle.
	{
		*stack = new_node;
		(*stack)->next = new_node;
		(*stack)->previous = new_node;
		return (1);
	}
	while (first_node->next != *stack) // traverse till last node in struct, used to count the length
	{
		if (first_node->data == new_node->data) //check for duplicates
			return (0);
		first_node = first_node->next;
	}
	if (first_node->data == new_node->data)
		return (0);
	last_node = first_node;
	last_node->next = new_node;
	new_node->previous = last_node;
	new_node->next = *stack;
	(*stack)->previous = new_node;
	return (1);
}

static void	create_index(t_node **stack, int length)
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

int	main(int ac, char *av[])
{
	t_stack		stacks;
	const int	length = ac - 1;
	int			i;

	stacks.stack_a = NULL;
	stacks.stack_b = NULL;
	if (ac < 2)
		return (0);
	i = 1;
	while (av[i])
	{
		if (!check_if_input_is_valid(av[i])
			|| !add_to_list(&stacks.stack_a, create_node(ft_atoi(av[i]))))
		{
			write(2, "Error\n", 6);//Error messages must be written to standard error (stderr)
			return (1);//program failed
		}
		i++;
	}
	create_index(&stacks.stack_a, length);
	sort_data(&stacks, length);
	check_stack(&stacks.stack_a, 'A');
	return (0);
}
