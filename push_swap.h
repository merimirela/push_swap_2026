/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 21:56:48 by gcampos           #+#    #+#             */
/*   Updated: 2026/12/09 22:01:12 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <limits.h>

//structs

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE,
	INVALID
}	t_strategy;

typedef struct s_operators_counter
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total_ops_count;
}	t_ops_count;

typedef struct s_stack_node
{
	int						value;
	int						rank;
	struct s_stack_node		*next;
}	t_stack;

typedef struct s_data
{
	t_stack		*a;
	t_stack		*b;
	t_ops_count	ops;
	t_strategy	strategy;
	int			is_bench;
}	t_data;

//functions

/* flags.c */
t_strategy	flag_strategy(char *arg);

/* ops funcitons */
void		push(t_stack **from, t_stack **to);
void		push_move(t_data *data, char *ops_flag);
void		reverse(t_stack **stack);
void		reverse_move(t_data *data, char *ops_flag);
void		rotate(t_stack **stack);
void		rotate_move(t_data *data, char *ops_flag);
void		swap(t_stack **stack);
void		swap_move(t_data *data, char *ops_flag);

/* init_structs.c */
void		init_data(t_data *data);
t_stack		*new_node(int value);

/* utils_printf.c */
void		ft_print_args(va_list *args, const char type);
void		ft_printf(const char *str, ...);

/* utils_a.c */
size_t		ft_strlen(const char *s);
void		ft_putchar_fd(int c, int fd);
void		ft_putstr_fd(char *s, int fd);
void		ft_putnbr_fd(int n, int fd);
void		ft_bzero(void *s, size_t n);

/* utils_b.c */
int			ft_strncmp(const char *s1, const char *s2, size_t n);

/* utils_printf_err.c */
void	ft_print_args(va_list *args, const char type);
void	ft_printf(const char *str, ...);

#endif