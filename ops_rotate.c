/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:45:15 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/08 23:04:34 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//rotate ops

t_stack	*ft_lstlast(t_stack *stack)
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

void	rotate_move(t_stack **a, t_stack **b, t_ops_count **op, char *ops_flag)
{
	if (ops_flag[0] == 'r' && ops_flag[1] == 'a')
	{
		rotate(a);
		(*op)->ra++;
		(*op)->total_ops_count++;
	}
	else if (ops_flag[0] == 'r' && ops_flag[1] == 'b')
	{
		rotate(b);
		(*op)->rb++;
		(*op)->total_ops_count++;
	}
	else if (ops_flag[0] == 'r' && ops_flag[1] == 'r' && ops_flag[2] == '\0')
	{
		rotate(a);
		rotate(b);
		(*op)->rr++;
		(*op)->total_ops_count++;
	}
	ft_putstr_fd(ops_flag, 1);
	ft_putstr_fd("\n", 1);
}
