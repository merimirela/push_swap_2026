/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_error.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:09:09 by gcampos           #+#    #+#             */
/*   Updated: 2026/12/09 22:51:56 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack **stack)
{
	t_stack	*temp;

	if (!stack || !(*stack))
		return ;
	while (*stack)
	{
		temp = (*stack)->next;
		free(*stack);
		*stack = temp;
	}
	*stack = NULL;
}

void	free_data(t_data *data)
{
	free_stack(&data->a);
	free_stack(&data->b);
}

void	free_error(t_data *data)
{
	free_data(data);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}
