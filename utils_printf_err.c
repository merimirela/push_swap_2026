/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_printf_err.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:54:49 by gcampos           #+#    #+#             */
/*   Updated: 2026/12/09 17:45:44 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_print_args(va_list *args, const char type)
{
	if (type == 'c')
		ft_putchar_fd(va_arg(*args, int), 2);
	else if (type == 's')
		ft_putstr_fd(va_arg(*args, char *), 2);
	else if (type == 'd' || type == 'i')
		ft_putnbr_fd(va_arg(*args, int), 2);
}

void	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		len;

	va_start(args, str);
	i = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			i++;
			ft_print_args(&args, str[i]);
		}
		else
			ft_pfputchar(str[i]);
		i++;
	}
	va_end(args);
}
