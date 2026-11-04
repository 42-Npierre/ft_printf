NAME= libftprintf.a
CC= gcc
CFLAGS= -Wall -Werror -Wextra
DEBUGFLAG = -g
AR= ar
ARFLAGS= rcs
SRCS=	ft_printf.c \
		mini_libft.c \
		ft_put_chars.c \
		main.c \

OBJS= $(SRCS:.c=$(OBJDIR).o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CCFLAGS) $^ -o $@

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
