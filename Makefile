NAME := libftprintf.a

SRCS := \
	ft_printf.c \
	ft_printf_integer.c \
	ft_printf_unsigned_integer.c \
	ft_printf_hexadecimal.c

OBJS := $(SRCS:.c=.o)

BONUS :=

BONUS_OBJS := $(BONUS:.c=.o)

all: $(NAME)

bonus: all $(BONUS_OBJS)
	ar -r -c -s $(NAME) $(BONUS_OBJS)

$(NAME): $(OBJS)
	ar -r -c -s $(NAME) $(OBJS)

%.o: %.c libftprintf.h
	cc -Wall -Wextra -Werror -I. -c -o $@ $<

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all bonus clean fclean re
