/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:11:53 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/12 17:03:33 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_strategy	flag_strategy(char *arg)
{
	if (ft_strncmp(arg, "--simple", 9) == 0)
		return (SIMPLE);
	if (ft_strncmp(arg, "--medium", 9) == 0)
		return (MEDIUM);
	if (ft_strncmp(arg, "--complex", 10) == 0)
		return (COMPLEX);
	if (ft_strncmp(arg, "--adaptive", 11) == 0)
		return (ADAPTIVE);
	return (INVALID);
}

void	bench_flag(t_data *data, char *arg)
{
	t_strategy	strategy;

	if (ft_strncmp(arg, "--bench", 8) == 0)
	{
		data->is_bench = 1;
		return ;
	}
	strategy = flag_strategy(arg);
	if (strategy == INVALID || data->is_strategy != 0)
		free_error(data);
	data->strategy = strategy;
	data->is_strategy = 1;
}
