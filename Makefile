
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -Iincludes

SRC = push_swap.c \
      src/parsing/check_args.c \
      src/parsing/check_numbers.c \
      src/parsing/read_multi_args.c \
      src/parsing/stack_init.c \
      src/stack/build_stack.c \
      src/stack/manage_memory.c

LIBFT_SRC = libft/ft_atoi.c \
            libft/ft_lstadd_front.c \
            libft/ft_lstclear.c \
            libft/ft_lstdelone.c \
            libft/ft_lstnew.c \
            libft/ft_putstr_fd.c \
            libft/ft_split.c \
            libft/ft_strdup.c \
            libft/ft_strlcpy.c \
            libft/ft_strlen.c \
            libft/strcmp.c

OBJ = $(SRC:.c=.o)
LIBFT_OBJ = $(LIBFT_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) $(LIBFT_OBJ)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT_OBJ) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJ) $(LIBFT_OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
.SECONDARY: $(OBJ) $(LIBFT_OBJ)
