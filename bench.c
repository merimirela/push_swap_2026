/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meivanov <meivanov@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:39:23 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/10 19:59:50 by meivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	void print_disorder(double disorder)
{
	int	value;

	value = (int)(disorder * 10000 + 0.5);
	ft_printf("%d.", value / 100);
	if (value % 100 < 10)
		ft_printf("0");
	ft_printf("%d", value % 100);
	ft_printf("%\n");
}

static	void	print_strategy(t_data data)
{
	//strategy type / complexity class
	//think of adaptive selector
}

// \u221A -unicode for square root
void	print_bench(t_data *data)
{
	ft_printf("[bench] disorder:  ");
	print_disorder(data->disorder);
	ft_printf("[bench] strategy:  ");
	ft_printf("ss"/* bench pickstrategy Adaptive*/);
	ft_printf(" / ");
	ft_printf("aa"/* chosen algorithm O(n@n) */);
	ft_printf("\n");
	ft_printf("[bench] total_ops:  ");
	ft_printf("%d", data->ops);
	ft_printf("\n", 2);
	ft_printf("[bench] ");
	
}
/*
int	main(void)
{
	print_disorder(0.666667);
	ft_printf("\n");
	print_disorder(0.0001);
	return 0;
}
*/