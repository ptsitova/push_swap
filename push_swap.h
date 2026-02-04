/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/12/29 17:47:40 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/02/04 22:16:53 by ptsitova      ########   odam.nl         */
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
# define ERROR_MSG "Error\n"
# define ERROR_LEN sizeof(ERROR_MSG) - 1

typedef struct s_stacks	t_stacks;
typedef void			(*t_rotate)(t_stacks *stacks);

typedef struct s_node
{
	int				data;
	int				index;
	struct s_node	*target_node;
	int				cost_to_top;
	int				cost_to_push;
	t_rotate		rotate_function;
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

// REMOVE BEFORE HANDING IN:
//
void		check_stack(t_stack *stack);
#define BREAK_ALLOC_AT 8
void *fail_alloc(size_t s);
//
// REMOVE BEFORE HANDING IN

void		ra(t_stacks *stacks);
void		rb(t_stacks *stacks);
void		rr(t_stacks *stacks);
void		rra(t_stacks *stacks);
void		rrb(t_stacks *stacks);
void		rrr(t_stacks *stacks);
void		sa(t_stacks *stacks);
void		sb(t_stacks *stacks);
void		ss(t_stacks *stacks);
void		pb(t_stacks *stacks);
void		pa(t_stacks *stacks);
void		assign_index_to_node(t_stack *stack);
int			stack_sorted(t_node *stack);
void		sort_data(t_stacks *stacks, int length);
int			min_index(t_stack *stack);
t_rotate	close_to_head(t_node *stack, int target_index, int length);
void		target_node(int src_length, t_node *src, t_stack *dest);
void		cost_to_top(t_stack *stack,
	t_rotate rotate_f, t_rotate reverse_rotate_f);
void		total_operations_cost(t_stack *stack, int stack_length);
void		rotate_and_push(int src_len, t_stack *src, t_stacks *stacks);
void		last_rotate(t_stacks *stacks);
void		free_memory(t_stacks *stacks);
void		check_stack(t_stack *stack);

#endif

// read about ENUM - Enum is short for "enumerations", which means "specifically listed".
// An enum is a special type that represents a group of constants (unchangeable values).
// Always starts with 0, if the values were not changed. When only first value was changed,
// the rest will become +1 after it automatically.

// Swapping data  and indexes is easier, because it is not nesessary to swap pointers and whole nodes
// for this function. Plus swapping pointers will mean that I need to rewrite the head of the stack too.
