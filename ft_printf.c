/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 19:19:37 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/20 14:15:02 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <limits.h>
#include <stdarg.h>
#include <stdint.h>
#include <unistd.h>

static void	ft_printf_print_pointer(void *pVoid, int *counter);
static void	ft_printf_print_decimal(double d, int *counter);
static void	ft_printf_print_unsigned_decimal(double d, int *counter);
static void	ft_printf_print_lower_hexadecimal(int i, int *counter);
static void	ft_printf_print_upper_hexadecimal(int i, int *counter);
static void	ft_printf_print_integer(int n, int *counter);
static void	ft_printf_print_char(char c, int *counter);
static void	ft_printf_print_str(char *str, int *counter);
static void	ft_printf_handle(va_list args, char next_char, int *counter);
int			ft_printf(const char *msg, ...);


static void	ft_printf_print_char(char c, int *counter)
{
	*counter += write(STDOUT_FILENO, &c, 1);
}

static void	ft_printf_print_str(char *str, int *counter)
{
	while (*str)
	{
		*counter += write(STDOUT_FILENO, str, 1);
		str++;
	}
}

static void	ft_printf_handle(va_list args, char next_char, int *counter)
{
	if (next_char == 'c')
		ft_printf_print_char(va_arg(args, int), counter);
	else if (next_char == 's')
		ft_printf_print_str(va_arg(args, char *), counter);
	else if (next_char == 'p')
		ft_printf_print_pointer(va_arg(args, void *), counter);
	else if (next_char == 'd')
		ft_printf_print_decimal(va_arg(args, double), counter);
	else if (next_char == 'i')
		ft_printf_print_integer(va_arg(args, int), counter);
	else if (next_char == 'u')
		ft_printf_print_unsigned_decimal(va_arg(args, double), counter);
	else if (next_char == 'x')
		ft_printf_print_lower_hexadecimal(va_arg(args, int), counter);
	else if (next_char == 'X')
		ft_printf_print_upper_hexadecimal(va_arg(args, int), counter);
	else if (next_char == '%')
		ft_printf_print_char('%', counter);
	else
	{
		ft_printf_print_char('%', counter);
		ft_printf_print_char(next_char, counter);
	}
}

static void	ft_printf_print_upper_hexadecimal(int i, int *counter)
{
	(void)i;
	(void)counter;
}

static void	ft_printf_print_lower_hexadecimal(int i, int *counter)
{
	(void)i;
	(void)counter;
}

static void	ft_printf_print_unsigned_decimal(double d, int *counter)
{
	(void)d;
	(void)counter;
}

static void	ft_printf_print_decimal(double d, int *counter)
{
	(void)d;
	(void)counter;
}

static void	ft_printf_print_pointer(void *pVoid, int *counter)
{
	uintptr_t	p;

	(void)counter;
	p = (uintptr_t)pVoid;
	(void)p;
}

int	ft_printf(const char *msg, ...)
{
	va_list	args;
	size_t	index;
	int		counter;

	counter = 0;
	index = 0;
	va_start(args, msg);
	while (msg[index])
	{
		if (msg[index] == '%')
		{
			index++;
			ft_printf_handle(args, msg[index], &counter);
		}
		else
		{
			counter += write(STDOUT_FILENO, &msg[index], 1);
		}
		index++;
	}
	va_end(args);
	return (counter);
}
