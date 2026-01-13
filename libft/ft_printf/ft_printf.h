/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/10 10:44:51 by ptsitova      #+#    #+#                 */
/*   Updated: 2026/01/12 12:19:46 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "../libft.h"
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	write_character(char source);
int	write_string(char *source);
int	write_number(int source, int base, int base_format);
int	write_pointer(void *source, int base, int base_format);
int	ft_putnbr_base(unsigned long nb, int base, int base_format);
int	write_unsigned_integer(unsigned int source, int base, int base_format);

#endif
