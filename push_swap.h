/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/12/29 17:47:40 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/30 13:02:25 by ptsitova      ########   odam.nl         */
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

// typedef	enum A_or_B
// {
// 	STACK_A,
// 	STACK_B
// }	e_stack;

typedef struct s_stack t_stack;

typedef struct s_node
{
	int				data;
	int				index;
	struct s_node	*target_node;
	int				cost_to_top;
	int				move_up;
	void			(*f)(t_stack *stacks);
	struct s_node	*previous; // pointer of the current node to the previous node
	struct s_node	*next; // pointer of the current node to the next node
}					t_node;

typedef struct s_stack
{
	t_node	*stack_a;
	t_node	*stack_b;
}			t_stack;

void	ra(t_stack *stacks);
void	rb(t_stack *stacks);
void	rr(t_stack *stacks);
void	rra(t_stack *stacks);
void	rrb(t_stack *stacks);
void	rrr(t_stack *stacks);
void	sa(t_stack *stacks);
void	sb(t_stack *stacks);
void	ss(t_stack *stacks);
void	pb(t_stack *stacks);
void	pa(t_stack *stacks);
void	sort_data(t_stack *stacks, int length);
int		min_index(t_node *stack);
void	*close_to_head(t_node *stack, int target_index, int length);
int		stack_sorted(t_node *stack);

void	check_stack(t_node **stack, char A_or_B);

#endif

// read about ENUM - Enum is short for "enumerations", which means "specifically listed".
// An enum is a special type that represents a group of constants (unchangeable values).
// Always starts with 0, if the values were not changed. When only first value was changed,
// the rest will become +1 after it automatically.

// Swapping data  and indexes is easier, because it is not nesessary to swap pointers and whole nodes
// for this function. Plus swapping pointers will mean that I need to rewrite the head of the stack too.
