/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meivanov <meivanov@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:15:33 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/10 18:35:36 by meivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_data	data;

	init_data(&data);
	
	if (argc < 2)
	{
		ft_printf("%s\n", argv[1]);
		ft_printf("Kindly provide at least 2 arguments\n");
		ft_printf("Example: ./a.out 5 4 3 2 1\n");
		return (1);
	}
//	free_data();
	return (0);
}