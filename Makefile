NAME = push_swap

SRC = parse_nb.c str_to_lst.c check_doubles.c node_manipulation.c \
			node_clear.c print.c move_utils.c math.c \
			push.c reverse.c rotate.c swap.c \
			simple.c medium.c complex.c rank.c disorder.c bench.c 

INCLUDES = .

LIBFT_DIR = ./libft
LIBFT = $(LIBFT_DIR)/libft.a

MAIN = main.c options.c
SRCS = $(MAIN) $(SRC)
OBJS = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror -I$(INCLUDES) -I$(LIBFT_DIR)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	@echo "Compiling push_swap"
	@$(CC) $(OBJS) $(LIBFT) -o $@

$(LIBFT):
	@echo "Compiling LIBFT"
	@$(MAKE) -C $(LIBFT_DIR) --no-print-directory

%.o: %.c Makefile $(INCLUDES)/push_swap.h
	@echo "Compiling $@" 
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS)
	@echo "Removing binary files"
	@$(MAKE) -C $(LIBFT_DIR) clean --no-print-directory

fclean: clean
	@rm -f $(NAME)
	@echo "Removing executable"
	@$(MAKE) -C $(LIBFT_DIR) fclean --no-print-directory

re: fclean all

.PHONY: all clean fclean re
