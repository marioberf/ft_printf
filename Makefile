NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS =	ft_printf.c \
		output_alphanum.c \
		output_hex.c


OBJS = $(SRCS:.c=.o)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(OBJS)
	ar -rcs $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re