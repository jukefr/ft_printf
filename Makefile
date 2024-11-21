NAME := libftprintf.a

SRCS := \
	ft_printf.c \
	ft_printf_integer.c \
	ft_printf_unsigned_integer.c \
	ft_printf_hexadecimal.c

OBJS := $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar -r -c -s $(NAME) $(OBJS)

%.o: %.c libftprintf.h
	cc -Wall -Wextra -Werror -I. -c -o $@ $<

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
