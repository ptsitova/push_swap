/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   write_character.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/06 14:53:43 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/12 12:22:43 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

int	write_character(char source)
{
	ft_putchar_fd(source, 1);
	return (1);
}
