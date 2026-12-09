/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meivanov <meivanov@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:39:23 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/09 19:51:11 by meivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	void put_disorder(/*t_struct *bench */)
{
	//this shall print the disorder digit by digit with . and % to fd 2
}

// \u221A -unicode for square root
void	print_bench(t_stack *bench, t_ops_count *ops)
{
	ft_putstr_fd("[bench] disorder:  ", 2);
	put_disorder(/* bench */);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] strategy:  ", 2);
	ft_putstr_fd("ss"/* bench pickstrategy Adaptive*/, 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd("aa"/* chosen algorithm O(n@n) */, 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] total_ops:  ", 2);
	ft_printf("%d", ops->total_ops_count);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] ", 2);
	
}
