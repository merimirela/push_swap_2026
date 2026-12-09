/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:45:15 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/09 20:52:20 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*ft_lstlast(t_stack *stack)
{
	while (stack)
	{
		if (stack->next == NULL)
			return (stack);
		stack = stack->next;
	}
	return (NULL);
}

void	rotate(t_stack **stack)
{
	t_stack	*temp_first;
	t_stack	*temp_last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	temp_first = *stack;
	temp_last = ft_lstlast(*stack);
	*stack = (*stack)->next;
	temp_first->next = NULL;
	temp_last->next = temp_first;
}

void	rotate_move(t_data *data, char *ops_flag)
{
	if (ops_flag[0] == 'r' && ops_flag[1] == 'a')
	{
		rotate(&data->a);
		data->ops.ra++;
		data->ops.total_ops_count++;
	}
	else if (ops_flag[0] == 'r' && ops_flag[1] == 'b')
	{
		rotate(&data->b);
		data->ops.rb++;
		data->ops.total_ops_count++;
	}
	else if (ops_flag[0] == 'r' && ops_flag[1] == 'r' && ops_flag[2] == '\0')
	{
		rotate(&data->a);
		rotate(&data->b);
		data->ops.rr++;
		data->ops.total_ops_count++;
	}
	ft_putstr_fd(ops_flag, 1);
	ft_putstr_fd("\n", 1);
}
