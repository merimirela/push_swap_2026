/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:15:33 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/08 14:09:09 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	if (argc < 2)
	{
		ft_printf("Kindly provide at least 2 arguments\n");
		ft_printf("Example: ./a.out 5 4 3 2 1\n");
		return (1);
	}
	return (0);
}