/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meivanov <meivanov@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:38:05 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/09 19:57:20 by meivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *stack_a)
{
	t_stack	*current;
	double	mistakes;
	double	total_pairs;

	mistakes = 0;
	total_pairs = 0;
	current = stack_a;
	while (current->next)
	{
		total_pairs++;
		if (current->value > current->next->value)
			mistakes++;
		current = current->next;
	}
	return (mistakes / total_pairs);
}
