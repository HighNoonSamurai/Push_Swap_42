NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -Ilibft

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

SRCS = push_swap.c push_swap_main.c split_handler.c \
	parse.c parse_utils.c \
	disorder.c stack_info.c stack_minmax.c stack_utility.c stack_rotate.c \
	push_swap_utils.c \
	operation_push.c operation_reverse.c operation_rotate.c operation_swap.c \
	sort_adaptive.c sort_complex.c sort_medium.c sort_simple.c sort_small.c

OBJS = $(SRCS:.c=.o)

HEADER = push_swap.h

all: $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	make -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	make -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
