/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meivanov <meivanov@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:15:33 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/07 17:37:31 by meivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <push_swap.h>

int	main(int argc, char **argv)
{
	if (argc < 2)
	{
		ft_printf("Kindly provide at least 2 arguments\n");
		ft_printf("Example: ./a.out 5 4 3 2 1\n");
		return (1);
	}
	return (0);
}