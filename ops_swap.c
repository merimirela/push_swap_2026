/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:41:02 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/08 23:07:25 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//swap operations

void	swap(t_stack **stack)
{
	int	temp;

	if (!*stack || !(*stack)->next)
		return ;
	temp = (*stack)->value;
	(*stack)->value = (*stack)->next->value;
	(*stack)->next->value = temp;
	temp = (*stack)->rank;
	(*stack)->rank = (*stack)->next->rank;
	(*stack)->next->rank = temp;
}

void	swap_move(t_stack **a, t_stack **b, t_ops_count **op, char *ops_flag)
{
	if (ops_flag[0] == 's' && ops_flag[1] == 'a')
	{
		swap(a);
		(*op)->sa++;
		(*op)->total_ops_count++;
	}
	else if (ops_flag[0] == 's' && ops_flag[1] == 'b')
	{
		swap(b);
		(*op)->sb++;
		(*op)->total_ops_count++;
	}
	else if (ops_flag[0] == 's' && ops_flag[1] == 's')
	{
		swap(a);
		swap(b);
		(*op)->ss++;
		(*op)->total_ops_count++;
	}
	ft_putstr(ops_flag);
	ft_putstr("\n");
}
