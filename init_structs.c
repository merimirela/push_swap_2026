/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_structs.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:45:15 by gcampos           #+#    #+#             */
/*   Updated: 2026/12/12 13:59:43 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_data(t_data *data)
{
	data->a = NULL;
	data->b = NULL;
	data->is_bench = 0;
	data->strategy = ADAPTIVE; // Call funct (choose_strategy() or something like that)
	ft_bzero(&data->ops, sizeof(t_ops_count));
}

t_stack	*new_node(int value)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->value = value;
	new->rank = -1;
	new->next = NULL;
	return (new);
}
