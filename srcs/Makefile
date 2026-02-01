NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -Ilibft -Imain

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

SRCS = main/push_swap.c \
	parsing/parse.c \
	stack/disorder.c stack/stack_info.c stack/stack_minmax.c stack/stack_utility.c \
	utils/push_swap_utils.c \
	operations/operation_push.c operations/operation_reverse.c operations/operation_rotate.c operations/operation_swap.c \
	sort/sort_adaptive.c sort/sort_complex.c sort/sort_medium.c sort/sort_simple.c sort/sort_small.c

OBJS = $(SRCS:.c=.o)

HEADER = main/push_swap.h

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
