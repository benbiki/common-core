CC = cc
NAME = push_swap

CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -Iinclude -ILibft -Ift_printf

SRCS = \
	src/run_program.c \
	src/main.c \
	src/options/options_utils.c \
	src/options/parse_options.c \
	src/operations/push.c \
	src/operations/reverse_rotate.c \
	src/operations/rotate.c \
	src/operations/swap.c \
	src/parsing/parse_input.c \
	src/parsing/parse_numbers.c \
	src/parsing/parsing_utils.c \
	src/stack/free_stacks.c \
	src/stack/stack_utils.c \
	src/stack/initialize_stacks.c \
	src/error/error.c \
	src/sorting/adaptive_sort.c \
	src/sorting/complex_sort.c \
	src/sorting/medium_sort.c \
	src/sorting/simple_sort.c \
	src/sorting/sort_stacks.c \
	$(wildcard Libft/*.c) \
	$(wildcard ft_printf/*.c)

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re