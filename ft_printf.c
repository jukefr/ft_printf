/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 19:19:37 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/19 00:15:56 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <stdarg.h>
#include <stdio.h>
#include <unistd.h>

static void	ft_printf_print_string(char *string);

static void	ft_printf_print_pointer(void *pVoid);

static void	ft_printf_print_decimal(double d);

static void	ft_printf_print_integer(int i);

static void	ft_printf_print_unsigned_decimal(double d);

static void	ft_printf_print_lower_hexadecimal(int i);

static void	ft_printf_print_upper_hexadecimal(int i);

static void	ft_printf_handle(va_list args, char next_char)
{
	if (next_char == 'c')
		ft_putchar_fd(va_arg(args, int), STDOUT_FILENO);
	else if (next_char == 's')
		ft_printf_print_string(va_arg(args, char *));
	else if (next_char == 'p')
		ft_printf_print_pointer(va_arg(args, void *));
	else if (next_char == 'd')
		ft_printf_print_decimal(va_arg(args, double));
	else if (next_char == 'i')
		ft_printf_print_integer(va_arg(args, int));
	else if (next_char == 'u')
		ft_printf_print_unsigned_decimal(va_arg(args, double));
	else if (next_char == 'x')
		ft_printf_print_lower_hexadecimal(va_arg(args, int));
	else if (next_char == 'X')
		ft_printf_print_upper_hexadecimal(va_arg(args, int));
	else if (next_char == '%')
		ft_putchar_fd('%', STDOUT_FILENO);
	else
	{
		ft_putchar_fd('%', STDOUT_FILENO);
		ft_putchar_fd(next_char, STDOUT_FILENO);
	}
}

static void	ft_printf_print_upper_hexadecimal(int i)
{
	(void)i;
}

static void	ft_printf_print_lower_hexadecimal(int i)
{
	(void)i;
}

static void	ft_printf_print_unsigned_decimal(double d)
{
	(void)d;
}

static void	ft_printf_print_integer(int i)
{
	(void)i;
}

static void	ft_printf_print_decimal(double d)
{
	(void)d;
}

static void	ft_printf_print_pointer(void *pVoid)
{
	(void)pVoid;
}

static void	ft_printf_print_string(char *string)
{
	size_t	counter;

	counter = 0;
	while (string[counter])
	{
		ft_putchar_fd(string[counter], STDOUT_FILENO);
		counter++;
	}
}

int			ft_printf(const char *msg, ...);

int	ft_printf(const char *msg, ...)
{
	va_list	args;
	size_t	index;

	index = 0;
	va_start(args, msg);
	while (msg[index])
	{
		if (msg[index] == '%')
		{
			index++;
			ft_printf_handle(args, msg[index]);
		}
		else
		{
			ft_putchar_fd(msg[index], STDOUT_FILENO);
		}
		index++;
	}
	va_end(args);
	return (0); // TODO: change this to number of bytes printed
}
