NAME= libftprintf.a
CC= gcc
CFLAGS= -Wall -Werror -Wextra
DEBUGFLAG = -g
AR= ar
ARFLAGS= rcs
SRCS=	ft_printf.c \
		mini_libft.c \
		ft_put_chars.c \
		ft_put_nbrs.c \

OBJS= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(ARFLAGS) $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

debug: $(NAME)
	$(CC) $(CFLAGS) $(DEBUGFLAG) $^ -o $@

clean:
	rm -f $(OBJS)

fclean:	clean
	rm -f $(NAME)

re: fclean all

.PHONY: all debug clean fclean re
