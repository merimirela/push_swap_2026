/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:20:17 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/12 17:12:54 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//checkers
//void	parse_flag(t_data *data, char *arg);

void	parse_numbers(t_data *data, char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		// this function takes an string and search for numbers, skip all spaces and tabs, and if find a number, check for INT_MIN and INT_MAX and insert-it into a node in data->a. If find ++ -- or anything that doesnt belongs to a number (char, special char etc... ) call free_error and exit the program.
	}
	
}

void	parse_args(t_data *data, char **argv)
{
	int	i;

	i = 1;
	while (argv[i])
	{
		if (argv[i][0] == '-' && argv[i][1] == '-')
			bench_flag(data, argv[i]);
		else
			parse_numbers(data, argv[i]);
		i++;
	}
}
