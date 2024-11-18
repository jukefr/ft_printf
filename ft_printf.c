/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 19:19:37 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/18 22:09:40 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <stdarg.h>
#include <stdio.h>

static char	*ft_strtrunc_from(const char *str, size_t start, size_t len)
{
	char	*res;
	size_t	counter;

	res = ft_calloc(len + 1, sizeof(char));
	if (!res)
		return (NULL); // TODO: handle failure
	counter = 0;
	while (counter < len)
	{
		res[counter] = str[start];
		counter++;
		start++;
	}
	res[counter] = '\0';
	return (res);
}

static void	ft_handle_replacement(va_list args, const char *msg,
		const char replacement, const size_t index)
{
	char	*start;
	char	*end;

	start = ft_strtrunc_from(msg, 0, index);
	end = ft_strtrunc_from(msg, index + 2, ft_strlen(msg) - 2 - index);
	printf("'%s'\n", start);
	printf("'%s'\n", end);
	(void)args;
	(void)msg;
	(void)replacement;
	(void)index;
}

static int	ft_get_args_count(va_list args, const char *msg)
{
	int		counter;
	size_t	index;
	size_t	index_supported;
	char	*supported;

	supported = "cspdiuxX";
	counter = 0;
	index = 0;
	while (msg[index])
	{
		if (msg[index] == '%')
		{
			index_supported = 0;
			while (supported[index_supported])
			{
				if (msg[index + 1] == supported[index_supported])
				{
					counter++;
					ft_handle_replacement(args, msg, supported[index_supported],
						index);
					index++;
					break ;
				}
				index_supported++;
			}
		}
		index++;
	}
	return (counter);
}

int			ft_printf(const char *msg, ...);

int	ft_printf(const char *msg, ...)
{
	int		args_count;
	va_list	args;

	va_start(args, msg);
	args_count = ft_get_args_count(args, msg);
	va_end(args);
	printf("%s", msg);
	return (args_count); // TODO: change this to number of bytes printed
}
