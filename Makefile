NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = main.c \
	algos/chunk_sort.c algos/radix_sort.c \
	helper_func/ft_split.c helper_func/libft.c \
	mange_stack/build_stack.c mange_stack/memory_handle.c \
	options/push.c options/reverse_rotate.c options/rotate.c options/swap.c \
	proces/bench.c proces/disorder.c proces/push_swap.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
.SECONDARY: $(OBJS)
