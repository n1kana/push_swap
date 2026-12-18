NAME = push_swap

SRC = parse_nb.c parse_flag.c str_to_lst.c check_doubles.c node_manipulation.c \
			node_clear.c print_op.c move_utils.c math.c \
			push.c reverse.c rotate.c swap.c \
			simple.c medium.c complex.c rank.c disorder.c bench.c 

INCLUDES = .

LIBFT_DIR = ./libft
LIBFT = $(LIBFT_DIR)/libft.a

MAIN = main.c options.c
SRCS = $(MAIN) $(SRC)
OBJS = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror -I$(INCLUDES) -I$(LIBFT_DIR) -g3

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	@$(CC) $(OBJS) $(LIBFT) -o $@

$(LIBFT):
	@$(MAKE) -C $(LIBFT_DIR)

%.o: %.c Makefile $(INCLUDES)/push_swap.h
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS)
	@$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	@rm -f $(NAME)
	@$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
