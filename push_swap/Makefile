
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -Iinclude -Ilibft -Ilibft/ft_printf -Ilibft/get_next_line

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

SRCS = \
	src/main.c \
	src/run_program.c \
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
	src/sorting/simple_sort.c \
	src/sorting/medium_sort.c \
	src/sorting/medium_sort_utils.c \
	src/sorting/sort_utils.c \
	src/sorting/adaptive_sort.c \
	src/sorting/complex_sort.c \
	src/sorting/sort_stacks.c  \
	src/benchmark/benchmark_utils.c \
	src/benchmark/benchmark.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) libft
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

libft:
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean:
	rm -f $(OBJS) $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re libft
