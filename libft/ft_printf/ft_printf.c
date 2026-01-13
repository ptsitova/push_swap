/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/06 13:45:29 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/11/13 08:30:11 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

#define BASE_10 10
#define BASE_16 16
#define FORMAT_LOWERCASE 0
#define FORMAT_UPPERCASE 1

static int	figure_out_format_specifier(const char *format, va_list *args)
{
	if (*format == 'c')
		return (write_character((char)va_arg(*args, int)));
	if (*format == '%')
		return (write_character('%'));
	if (*format == 's')
		return (write_string(va_arg(*args, char *)));
	if (*format == 'd' || *format == 'i')
		return (write_number(va_arg(*args, int), BASE_10, FORMAT_LOWERCASE));
	if (*format == 'p')
		return (write_pointer(
				va_arg(*args, void *), BASE_16, FORMAT_LOWERCASE
			));
	if (*format == 'u')
		return (write_unsigned_integer(
				va_arg(*args, unsigned int), BASE_10, FORMAT_LOWERCASE
			));
	if (*format == 'x')
		return (write_unsigned_integer(
				va_arg(*args, unsigned int), BASE_16, FORMAT_LOWERCASE
			));
	if (*format == 'X')
		return (write_unsigned_integer(
				va_arg(*args, unsigned int), BASE_16, FORMAT_UPPERCASE
			));
	return (write_character('%'), 1);
}

static int	write_down_string(const char *s, int len, va_list *args, int count)
{
	int		return_count;

	write(1, s - len + 1, len - 1);
	return_count = figure_out_format_specifier(s + 1, args);
	count += return_count + len - 1;
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	int		word_len;

	if (!format)
		return (-1);
	count = 0;
	word_len = 0;
	va_start(args, format);
	while (*format != '\0')
	{
		word_len++;
		if (*format == '%')
		{
			count = write_down_string(format, word_len, &args, count);
			word_len = 0;
			format++;
		}
		format++;
	}
	write(1, format - word_len, word_len);
	va_end(args);
	return (count + word_len);
}
