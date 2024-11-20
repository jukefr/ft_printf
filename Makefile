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

$(NAME): libft $(OBJS)
	ar -r -c -s $(NAME) $(OBJS)

libft: libft/libft.a
	cp libft/libft.a libftprintf.a

libft/libft.a:
	make -C libft

%.o: %.c libftprintf.h
	cc -Wall -Wextra -Werror -I. -c -o $@ $<

clean:
	rm -f $(OBJS) $(BONUS_OBJS)
	make -C libft clean

fclean: clean
	rm -f $(NAME)
	rm -f libft/libft.a

re: fclean all

.PHONY: all bonus clean fclean re
