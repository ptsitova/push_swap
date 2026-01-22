/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/12/29 17:51:08 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/21 18:07:01 by ptsitova      ########   odam.nl         */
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
	const t_node	*first_node = *stack;
	t_node			*last_node;
	
	if (first_node == NULL) // create a 1-node circle.
	{
		first_node = new_node; // check if first_node works here or if you need *stack instead
		first_node->next = new_node;
		first_node->previous = new_node;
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
	int		i     = 0;
	int		index = 0;
	
	min = *stack;
	current = min->next;
	while (index < length)
	{
		i = 0;
		while (i < length)
		{
			if (current->index == -1 && current->data < min->data) {
				min = current;
			}
			current = current->next;
			i++;
		}
		min->index = index;
		index++;
	}
}

void	check_stack(t_stack *stacks)
{
	t_node	*current;
	int		length = 1;
	
	current = stacks->stack_a;
	if(current == NULL)
	{
		printf("List is empty\n");
		return ;
	}
	while (current->next != stacks->stack_a)// traverse till last node in struct, used to count the length
	{
		current = current->next;
		length++;
	}
	current = current->next;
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

static void	pb(t_stack *stacks)
{
	if(stacks->stack_a == NULL)// Nothing to push if source is empty
	{
		return ;
	}
	push_node(&stacks->stack_a, &stacks->stack_b);
	ft_printf("pb\n");
}

// static void	pa(t_stack *stacks)
// {
// 	t_node *disconnected_src_head;
	
// 	if(stacks->stack_b == NULL)// Nothing to push if source is empty
// 	{
// 		return ;
// 	}
// 	disconnected_src_head = disconnect_src_head(&stacks->stack_b);//removes the head from source
// 	push_node(disconnected_src_head, &stacks->stack_a);
// 	ft_printf("pa\n");
// }

// static void	sa(t_stack *stacks)
// {
// 	swap_stack(stacks, STACK_A);
// 	ft_printf("sa\n");
// }

// static void	sb(t_stack *stacks)
// {
// 	swap_stack(stacks, STACK_B);
// 	ft_printf("sb\n");
// }

// static void	ss(t_stack *stacks)
// {
// 	swap_stack(stacks, STACK_A);
// 	swap_stack(stacks, STACK_B);
// 	ft_printf("ss\n");
// }

// static void	ra(t_stack *stacks)
// {
// 	rotate_stack(stacks, STACK_A);
// 	ft_printf("ra\n");
// }

// static void	rb(t_stack *stacks)
// {
// 	rotate_stack(stacks, STACK_B);
// 	ft_printf("rb\n");
// }

// static void rr(t_stack *stacks)
// {
// 	rotate_stack(stacks, STACK_A);
// 	rotate_stack(stacks, STACK_B);
// 	ft_printf("rr\n");
// }

// static void	rra(t_stack *stacks)
// {
// 	reverse_rotate_stack(stacks, STACK_A);
// 	ft_printf("rra\n");
// }

// static void	rrb(t_stack *stacks)
// {
// 	reverse_rotate_stack(stacks, STACK_B);
// 	ft_printf("rrb\n");
// }

// static void rrr(t_stack *stacks)
// {
// 	reverse_rotate_stack(stacks, STACK_A);
// 	reverse_rotate_stack(stacks, STACK_B);
// 	ft_printf("rrr\n");
// }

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
	// sa(&stacks);
	check_stack(&stacks);
	// pb(&stacks);
	// pb(&stacks);
	// pb(&stacks);
	// check_stack(&stacks);
	// sb(&stacks);
	// check_stack(&stacks);
	// pa(&stacks);
	// check_stack(&stacks);
	// ra(&stacks);
	// check_stack(&stacks);
	return (0);	
}
