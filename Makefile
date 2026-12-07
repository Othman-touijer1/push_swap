NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -I. -ILIBFT


SRCS = has_duplicates.c\
	   is_valid_num.c\
	   parse_args.c\
	   check_flags.c\
	   main.c



OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
		make -C LIBFT
		$(CC) $(CFLAGS) $(OBJS) LIBFT/libft.a -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	make -C LIBFT clean

fclean: clean
	rm -f $(NAME)
	make -C LIBFT fclean

re: fclean all

.PHONY: all clean fclean re 