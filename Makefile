NAME = push_swap

SRC = parse_nb.c parse_flag.c str_to_lst.c node_manipulation.c check_doubles.c \
			swap.c

INCLUDES = includes

PRE = ./srcs/

LIB_DIR = ./lib
PRINTF_DIR = $(LIB_DIR)/ft_printf
LIBFT_DIR = $(LIB_DIR)/libft

LIBFT = $(LIBFT_DIR)/libft.a
PRINTF = $(PRINTF_DIR)/libftprintf.a

INC_PRINTF = $(PRINTF_DIR)/includes

MAIN = main.c
SRCS = $(MAIN) ${addprefix ${PRE}, ${SRC}}
OBJS = ${SRCS:.c=.o}

CC = cc
CFLAGS = -Wall -Wextra -Werror -I$(INCLUDES) -I$(LIBFT_DIR) -I$(PRINTF_DIR) -I$(INC_PRINTF) -g3

all: $(NAME)

$(NAME): $(OBJS) $(PRINTF) $(LIBFT)
	@$(CC) $(OBJS) $(PRINTF) $(LIBFT) -o $(NAME)

$(LIBFT):
	@$(MAKE) -C $(LIBFT_DIR)

$(PRINTF):
	@$(MAKE) -C $(PRINTF_DIR)

%.o: %.c Makefile $(INCLUDES)/push_swap.h
	@$(CC) -c $(CFLAGS) $< -o $@

clean:
	@rm -f $(OBJS)
	@$(MAKE) -C $(LIBFT_DIR) clean
	@$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	@rm -f $(NAME)
	@$(MAKE) -C $(LIBFT_DIR) fclean
	@$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
