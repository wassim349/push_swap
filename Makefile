NAME = libpushswap.a

CC = cc -Wall -Wextra -Werror
CFLAGS = -Wall -Wextra -Werror

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

INCLUDES = -I . -I $(LIBFT_DIR)
SRCS = push_swap.c create_stack.c check_input.c utils.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	ar rcs $@ $^

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c push_swap.h Makefile
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	@rm -f $(OBJS)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
