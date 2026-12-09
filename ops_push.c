/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:43:07 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/09 20:48:45 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_stack **from, t_stack **to)
{
	t_stack	*temp;

	if (!*from)
		return ;
	temp = (*from)->next;
	(*from)->next = *to;
	*to = *from;
	*from = temp;
}

void	push_move(t_data *data, char *ops_flag)
{
	if (ops_flag[0] == 'p' && ops_flag[1] == 'a')
	{
		push(&data->b, &data->a);
		data->ops.pa++;
		data->ops.total_ops_count++;
	}
	else if (ops_flag[0] == 'p' && ops_flag[1] == 'b')
	{
		push(&data->a, &data->b);
		data->ops.pb++;
		data->ops.total_ops_count++;
	}
	ft_putstr_fd(ops_flag, 1);
	ft_putstr_fd("\n", 1);
}
