/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 19:19:37 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/19 17:43:08 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <stdarg.h>
#include <stdint.h>
#include <unistd.h>

static int ft_printf_print_pointer(void *pVoid);
static int ft_printf_print_decimal(double d);
static int ft_printf_print_integer(int i);
static int ft_printf_print_unsigned_decimal(double d);
static int ft_printf_print_lower_hexadecimal(int i);
static int ft_printf_print_upper_hexadecimal(int i);
static int ft_printf_print_char(char c);
static int ft_printf_print_str(char *str);
static void ft_printf_handle(va_list args, char next_char, int *counter);
int ft_printf(const char *msg, ...);

static int ft_printf_print_char(char c)
{
	return write(STDOUT_FILENO, &c, 1);
}

static int ft_printf_print_str(char *str)
{
	int counter;

	counter = 0;
	while (str)
	{
		counter += write(STDOUT_FILENO, &str, 1);
		str++;
	}
	return counter;
}

static void ft_printf_handle(va_list args, char next_char, int *counter)
{
	if (next_char == 'c')
		*counter += ft_printf_print_char(va_arg(args, int));
	else if (next_char == 's')
		*counter += ft_printf_print_str(va_arg(args, char *));
	else if (next_char == 'p')
		*counter += ft_printf_print_pointer(va_arg(args, void *));
	else if (next_char == 'd')
		*counter += ft_printf_print_decimal(va_arg(args, double));
	else if (next_char == 'i')
		*counter += ft_printf_print_integer(va_arg(args, int));
	else if (next_char == 'u')
		*counter += ft_printf_print_unsigned_decimal(va_arg(args, double));
	else if (next_char == 'x')
		*counter += ft_printf_print_lower_hexadecimal(va_arg(args, int));
	else if (next_char == 'X')
		*counter += ft_printf_print_upper_hexadecimal(va_arg(args, int));
	else if (next_char == '%')
		*counter += ft_printf_print_char('%');
	else
	{
		*counter += ft_printf_print_char('%');
		*counter += ft_printf_print_char(next_char);
	}
}

static int ft_printf_print_upper_hexadecimal(int i)
{
	(void)i;
}

static int ft_printf_print_lower_hexadecimal(int i)
{
	(void)i;
}

static int ft_printf_print_unsigned_decimal(double d)
{
	(void)d;
}

static int ft_printf_print_integer(int i)
{
	ft_putnbr_fd(i, STDOUT_FILENO);
}

static int ft_printf_print_decimal(double d)
{
	(void)d;
}

static int ft_printf_print_pointer(void *pVoid)
{
	uintptr_t p;

	p = (uintptr_t)pVoid;
}

int ft_printf(const char *msg, ...)
{
	va_list args;
	size_t index;
	int counter;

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
			counter += write(STDOUT_FILENO, msg[index], 1);
		}
		index++;
	}
	va_end(args);
	return (counter);
}
