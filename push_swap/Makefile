CC = cc
NAME = push_swap

CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -Iinclude -ILibft -Ift_printf

SRCS = \
	src/main.c \
	src/parsing/parse_numbers.c \
	src/parsing/parsing_utils.c \
	src/stack/stack_utils.c \
	src/error/error.c \
	src/sorting/sort_chunk.c \
	src/sorting/sort_small.c \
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