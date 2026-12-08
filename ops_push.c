/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:43:07 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/08 23:12:39 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//push operations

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

void	push_move(t_stack **a, t_stack **b, t_ops_count **op, char *ops_flag)
{
	if (ops_flag[0] == 'p' && ops_flag[1] == 'a')
	{
		push(b, a);
		(*op)->pa++;
		(*op)->total_ops_count++;
	}
	else if (ops_flag[0] == 'p' && ops_flag[1] == 'b')
	{
		push(a, b);
		(*op)->pb++;
		(*op)->total_ops_count++;
	}
	ft_putstr(ops_flag);
	ft_putstr("\n");
}