/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/12/29 17:47:40 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/21 18:05:20 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "./libft/ft_printf/ft_printf.h"
# include "./libft/libft.h"
# include <stdlib.h>
# include <stdio.h>

# define NOT_YET_SORTED -1

typedef	enum
{
	STACK_A,
	STACK_B
}	e_stack;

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

void	swap_stack(t_stack *stacks, e_stack A_or_B);
void	push_node(t_node *node_to_push, t_node **dst);
t_node	*disconnect_src_head(t_node **src);
void	rotate_stack(t_stack *stacks, e_stack A_or_B);


#endif
