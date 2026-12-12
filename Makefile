NAME = push_swap

CC = cc

CFLAGS = -Wall -Wextra -Werror

SRCS = ops_push.c ops_reverse.c ops_rotate.c ops_swap.c init_structs.c utils_a.c \
		utils_b.c flags.c main.c utils_printf_err.c stack.c free_error.c

OBJS = $(SRCS:%.c=%.o)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
