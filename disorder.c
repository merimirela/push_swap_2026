/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meivanov <meivanov@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:38:05 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/09 22:15:19 by meivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *stack_a)
{
	t_stack	*current;
	t_stack *next;
	double	mistakes;
	double	total_pairs;

	mistakes = 0;
	total_pairs = 0;
	current = stack_a;
	while (current)
	{
		next = current->next;
		while (next)
		{
			total_pairs++;
			if(current->value > next->value)
				mistakes++;
			next = next->next;
		}
		current = current->next;
	}
	if (total_pairs == 0)
		return(0.0);
	return (mistakes / total_pairs);
}
