/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/12/29 17:47:40 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/20 10:25:20 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "./libft/ft_printf/ft_printf.h"
# include "./libft/libft.h"
# include <stdlib.h>
# include <stdio.h>

typedef	enum
{
	STACK_A,
	STACK_B
}	Stack;

typedef struct s_node
{
	int				data;
	int				index;
	struct s_node	*previous; // pointer of the current node to the previous node
	struct s_node	*next; // pointer of the current node to the next node
}					t_node;

typedef struct s_stack
{
	t_node	*stack_a;
	t_node	*stack_b;
}			t_stack;

void	swap_stack(t_stack *stacks, Stack A_or_B);
void	push_stack(t_stack *stacks, Stack A_or_B);


#endif
