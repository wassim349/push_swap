NAME = libpushswap.a

CC = cc -Wall -Wextra -Werror
SRCS = push_swap.c create_stack.c check_input.c utils.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $@ $^

%.o: %.c push_swap.h Makefile
	$(CC) -c $< -o $@

clean:
	@rm -f $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
