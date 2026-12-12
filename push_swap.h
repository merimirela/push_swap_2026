/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 21:56:48 by gcampos           #+#    #+#             */
/*   Updated: 2026/12/12 17:11:49 by gcampos          ###   ########.fr       */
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

//Meri: Added disorder
typedef struct s_data
{
	t_stack		*a;
	t_stack		*b;
	t_ops_count	ops;
	t_strategy	strategy;
	double		disorder;
	int			is_bench;
	int			is_strategy;
}	t_data;

//Meri Struct to hold data for simple strategy
typedef struct s_simple_data
{
	int	*rank;
	int	*len;
	int	*prev;
	int	*keep;
	int	size;
}	t_simple_data;

//Meri Rotatoion counts: positive = ra/rb, negative raa/rrb
typedef struct s_move
{
	int	ra;
	int	rb;
}	t_move;

/* Meri: TODOS that may be useful to think and decide
// in disorder.c void	pick_strategy(t_data *data);
void	sort_simple(t_data *data);
void	sort_small(t_data *data);
void	sort_medium(t_data *data);
void	sort_complex(t_data *data);
void	sort_insertion(t_data *data);
t_move	best_move(t_data *data);
void	apply_move(t_data *data, t_move move);
int	position_of(t_stack *stack, int rank);
void	bring_to_top_a(t_data *data, int rank);
void	bring_to_top_b(t_data *data, int rank);
*/

/* Meri bench.c*/
void		print_bench(t_data *data);

/* Meri disorder.c*/
double		compute_disorder(t_stack* stack_a);
void		pick_strategy;

/* flags.c */
t_strategy	flag_strategy(char *arg);
void		bench_flag(t_data *data, char *arg);

/* free_error */
void		free_stack(t_stack **stack);
void		free_data(t_data *data);
void		free_error(t_data *data);

/* init_structs.c */
void		init_data(t_data *data);
t_stack		*new_node(int value);

/* ops funcitons */
void		push(t_stack **from, t_stack **to);
void		push_move(t_data *data, char *ops_flag);
void		reverse(t_stack **stack);
void		reverse_move(t_data *data, char *ops_flag);
void		rotate(t_stack **stack);
void		rotate_move(t_data *data, char *ops_flag);
void		swap(t_stack **stack);
void		swap_move(t_data *data, char *ops_flag);

/* Meri parse */
//void		parse_flag(t_data *data, char *arg);
void		parse_numbers(t_data *data, char *str);
void		parse_args(t_data *data, char **argv);

/* Meri stack */
int			stack_size(t_stack *stack);
int			has_value(t_stack *stack, int value);
int			is_sorted(t_stack *stack);
void		stack_add_back(t_stack **stack, t_stack *new_node);
void		assign_ranks(t_stack *stack);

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
void		ft_print_args(va_list *args, const char type);
void		ft_printf(const char *str, ...);

#endif