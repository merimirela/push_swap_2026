/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_reverse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:46:55 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/09 20:48:41 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse(t_stack **stack)
{
	t_stack	*hold_bottom;
	t_stack	*hold_last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	hold_bottom = *stack;
	hold_last = NULL;
	while (hold_bottom->next->next)
		hold_bottom = hold_bottom->next;
	hold_last = hold_bottom->next;
	hold_bottom->next = NULL;
	hold_last->next = *stack;
	*stack = hold_last;
}

void	reverse_move(t_data *data, char *ops_flag)
{
	if (ops_flag[0] == 'r' && ops_flag[1] == 'r' && ops_flag[2] == 'a')
	{
		reverse(&data->a);
		data->ops.rra++;
		data->ops.total_ops_count++;
	}
	else if (ops_flag[0] == 'r' && ops_flag[1] == 'r' && ops_flag[2] == 'b')
	{
		reverse(&data->b);
		data->ops.rrb++;
		data->ops.total_ops_count++;
	}
	else if (ops_flag[0] == 'r' && ops_flag[1] == 'r' && ops_flag[2] == 'r')
	{
		reverse(&data->a);
		reverse(&data->b);
		data->ops.rrr++;
		data->ops.total_ops_count++;
	}
	ft_putstr_fd(ops_flag, 1);
	ft_putstr_fd("\n", 1);
}
