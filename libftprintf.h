/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libftprintf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 19:26:35 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/20 17:30:06 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFTPRINTF_H
# define LIBFTPRINTF_H

int		ft_printf(const char *msg, ...);
void	ft_printf_print_integer(int n, int *counter);
void	ft_printf_pint_unsigned_integer(unsigned int n, int *counter);

#endif // LIBFTPRINTF_H
