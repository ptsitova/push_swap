/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/12/29 17:51:08 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/30 13:09:16 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	input_is_valid(char *input)
{
	int			i;
	long		number;

	if (!input || !*input)
		return (false);
	i = 0;
	if (input[i] == '-')
		i++;
	if (!input[i])
		return (false);
	while (input[i])
	{
		if (!ft_isdigit(input[i]))
			return (false);
		i++;
	}
	number = ft_atol(input);
	if (number < INT_MIN || number > INT_MAX)
		return (false);
	return (true);
}

static t_node	*create_node(int input)
{
	t_node	*node;

	node = malloc(sizeof(*node));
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
		return (true);
	}
	while (first_node->next != *stack) // traverse till last node in struct, used to count the length
	{
		if (first_node->data == new_node->data) //check for duplicates
			return (false);
		first_node = first_node->next;
	}
	if (first_node->data == new_node->data)
		return (false);
	last_node = first_node;
	last_node->next = new_node;
	new_node->previous = last_node;
	new_node->next = *stack;
	(*stack)->previous = new_node;
	return (true);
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
	t_stacks		stacks;
	const int	length = ac - 1;
	int			i;

	stacks.a = malloc(sizeof(stacks.a));
	stacks.a->head = NULL;
	stacks.b = malloc(sizeof(stacks.b));
	stacks.b->head = NULL;
	if (ac < 2)
		return (0);
	i = 1;
	while (av[i])
	{
		if (input_is_valid(av[i]) == false
			|| add_to_list(&stacks.a->head, create_node(ft_atoi(av[i]))) == false)
		{
			write(2, "Error\n", 6);//Error messages must be written to standard error (stderr)
			return (1);//program failed
		}
		i++;
	}
	create_index(&stacks.a->head, length);
	sort_data(&stacks, length);
	check_stack(&stacks.a->head, 'A');
	return (0);
}

// make tests && ./a.out 2 1 0 | ./checker_linux 2 1 0
