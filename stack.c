/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:25:47 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/12 14:37:25 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//stack a and b related malloc
//stack a and b free
//stack is sorted

int	stack_size(t_stack *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

int	has_value(t_stack *stack, int value)
{
	while (stack)
	{
		if (stack->value == value)
			return (1);
		stack = stack->next;
	}
	return (0);
}

int	is_sorted(t_stack *stack)
{
	if (!stack)
		return (1);
	while (stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	stack_add_back(t_stack **stack, t_stack *new_node)
{
	t_stack	*node;

	if (!*stack)
		*stack = new_node;
	else
	{
		node = *stack;
		while (node->next)
			node = node->next;
		node->next = new_node;
	}
}

void	assign_ranks(t_stack *stack)
{
	int		rank;
	t_stack	*temp;
	t_stack	*head;

	head = stack;
	while (stack)
	{
		temp = head;
		rank = 0;
		while (temp)
		{
			if (stack->value > temp->value)
				rank++;
			temp = temp->next;
		}
		stack->rank = rank;
		stack = stack->next;
	}
}
