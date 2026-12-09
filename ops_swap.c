/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:41:02 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/09 20:54:37 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack **stack)
{
	int	temp;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	temp = (*stack)->value;
	(*stack)->value = (*stack)->next->value;
	(*stack)->next->value = temp;
	temp = (*stack)->rank;
	(*stack)->rank = (*stack)->next->rank;
	(*stack)->next->rank = temp;
}

void	swap_move(t_data *data, char *ops_flag)
{
	if (ops_flag[0] == 's' && ops_flag[1] == 'a')
	{
		swap(&data->a);
		data->ops.sa++;
		data->ops.total_ops_count++;
	}
	else if (ops_flag[0] == 's' && ops_flag[1] == 'b')
	{
		swap(&data->b);
		data->ops.sb++;
		data->ops.total_ops_count++;
	}
	else if (ops_flag[0] == 's' && ops_flag[1] == 's')
	{
		swap(&data->a);
		swap(&data->b);
		data->ops.ss++;
		data->ops.total_ops_count++;
	}
	ft_putstr_fd(ops_flag, 1);
	ft_putstr_fd("\n", 1);
}
