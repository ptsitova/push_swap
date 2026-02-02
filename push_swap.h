/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/12/29 17:47:40 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/02 16:13:08 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "./libft/ft_printf/ft_printf.h"
# include "./libft/libft.h"
# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>
# include <stdbool.h>
# include <limits.h>

# define NOT_YET_SORTED -1

typedef struct s_stacks t_stacks;

typedef struct s_node
{
	int				data;
	int				index;
	struct s_node	*target_node;
	int				cost_to_top;
	int				cost_to_push;
	void			(*rotate_function)(t_stacks *stacks);
	struct s_node	*previous; // pointer of the current node to the previous node
	struct s_node	*next; // pointer of the current node to the next node
}					t_node;

typedef struct s_stack
{
	t_node	*head;
	int		length;
	char	name;
}				t_stack;

typedef struct s_stacks
{
	t_stack *a;
	t_stack *b;
}				t_stacks;

void	ra(t_stacks *stacks);
void	rb(t_stacks *stacks);
void	rr(t_stacks *stacks);
void	rra(t_stacks *stacks);
void	rrb(t_stacks *stacks);
void	rrr(t_stacks *stacks);
void	sa(t_stacks *stacks);
void	sb(t_stacks *stacks);
void	ss(t_stacks *stacks);
void	pb(t_stacks *stacks);
void	pa(t_stacks *stacks);
void	sort_data(t_stacks *stacks, int length);
int		min_index(t_node *stack);
void	*close_to_head(t_node *stack, int target_index, int length);
int		stack_sorted(t_node *stack);
void	cost_to_top_a(t_stack *stack);
void	cost_to_top_b(t_stack *stack);
void	target_node(int source_length, t_node *a, t_stack *stack_b);
// void	total_operations_cost(t_stack *stack);
void	check_and_push(t_stacks *stacks);

void	target_node_for_b(t_stacks *stacks);
void	push_back_to_a(t_stacks *stacks);
void	cost_to_top_back(t_stack *stack);
void	last_rotate(t_stacks *stacks);
void	check_stack(t_stack *stack);

#endif

// read about ENUM - Enum is short for "enumerations", which means "specifically listed".
// An enum is a special type that represents a group of constants (unchangeable values).
// Always starts with 0, if the values were not changed. When only first value was changed,
// the rest will become +1 after it automatically.

// Swapping data  and indexes is easier, because it is not nesessary to swap pointers and whole nodes
// for this function. Plus swapping pointers will mean that I need to rewrite the head of the stack too.
