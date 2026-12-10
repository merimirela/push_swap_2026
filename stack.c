/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meivanov <meivanov@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:25:47 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/10 14:46:24 by meivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//stack a and b related malloc
//stack a and b free
//stack is sorted

int		stack_size(t_stack *stack);
int		add_back(t_stack **stack, int value);
int		has_value(t_stack *stack, int value);
int		is_sorted(t_stack *stack);
void		assign_ranks(t_stack *stack);