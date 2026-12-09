#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <limits.h>

//structs
typedef struct s_operators_counter
{
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	sa;
	int	sb;
	int	ss;
	int	total_ops_count;
}	t_ops_count;

typedef struct s_stack_node
{
	int						value;
	int						rank;
	struct s_stack_node		*next;
}	t_stack;


//functions

/* utils_printf.c */
void	ft_print_args(va_list *args, const char type);
void	ft_printf(const char *str, ...);

/* utils.c */
size_t	ft_strlen(const char *s);
void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);

#endif