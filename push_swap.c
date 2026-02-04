/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/12/29 17:51:08 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/04 16:49:14 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	initialize_structs(t_stacks *stacks)
{
	stacks->a = fail_alloc(sizeof(*(stacks->a)));
	if (stacks->a == NULL)
	{
		write(2, "Error\n", 6); //Error messages must be written to standard error (stderr)
		return (false);
	}
	stacks->a->head = NULL;
	stacks->a->length = 0;
	stacks->a->name = 'A';
	stacks->b = fail_alloc(sizeof(*(stacks->b)));
	if (stacks->b == NULL)
	{
		free(stacks->a);
		write(2, "Error\n", 6); //Error messages must be written to standard error (stderr)
		return (false);
	}
	stacks->b->head = NULL;
	stacks->b->length = 0;
	stacks->b->name = 'B';
	return (true);
}

static int	input_is_valid(char *input)
{
	int		i;
	long	number;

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

	node = fail_alloc(sizeof(*node));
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

static int	check_for_duplicates(int stack_length, t_node *current, t_node *new_node)
{
	while (stack_length > 0)
	{
		if (current->data == new_node->data) //check for duplicates
		{
			return (false);
		}
		current = current->next;
		stack_length--;
	}
	return (true);
}

static int	add_to_list(t_stack *stack, t_node *new_node)
{
	t_node	*last_node;

	if (new_node == NULL)
		return (false);
	if (stack->head == NULL) // create a 1-node circle.
	{
		stack->head = new_node;
		stack->head->next = new_node;
		stack->head->previous = new_node;
		stack->length++;
		return (true);
	}
	if (check_for_duplicates(stack->length, stack->head, new_node) == false)
	{
		free(new_node);
		return (false);
	}
	last_node = stack->head->previous;
	last_node->next = new_node;
	new_node->previous = last_node;
	new_node->next = stack->head;
	stack->head->previous = new_node;
	stack->length++;
	return (true);
}

int	main(int ac, char *av[])
{
	int			i;
	t_stacks	stacks;

	if (ac < 2 || initialize_structs(&stacks) == false)
		return (1);
	i = 1;
	while (av[i])
	{
		if (input_is_valid(av[i]) == false
			|| add_to_list(stacks.a, create_node(ft_atoi(av[i]))) == false)
		{
			free_memory(&stacks);
			write(2, "Error\n", 6); //Error messages must be written to standard error (stderr)
			return (1); //program failed
		}
		i++;
	}
	stacks.a->length = ac - 1;
	assign_index_to_node(stacks.a);
	sort_data(&stacks, stacks.a->length);
	free_memory(&stacks);
	return (0);
}

// make tests && ./a.out 2 1 0 | ./checker_linux 2 1 0
