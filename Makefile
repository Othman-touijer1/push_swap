NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror


COMMON_SRCS = has_duplicates.c\
	   is_valid_num.c\
	   parse_args.c\
	   add_back.c\
	   do_stack.c\
	   free_all.c\
	   new_node.c\
	   op_swap.c\
	   op_push.c\
	   op_rotate.c\
	   op_reverse_rotate.c\
	   ft_atoi.c\
	   ft_strcmp.c\
	   ft_memcpy.c \
	   simple_algo.c \
	   rank.c

SRCS = check_flags.c\
			 disorder.c\
			 get_mode.c\
			 medium_algo.c\
			 complex_algo.c\
			 main.c
		
BONUS_SRC = checker_bonus.c\
			checker_exec_bonus.c\
			checker_run_bonus.c\
			get_next_line.c\
			get_next_line_utils.c

OBJS = $(SRCS:.c=.o) $(COMMON_SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRC:.c=.o) $(COMMON_SRCS:.c=.o)


all: $(NAME)

$(NAME): $(OBJS)
		$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)
			$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@


clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all clean fclean re bonus 