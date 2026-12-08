
NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

PARSER = src/parsing
SORTING = src/sorting
STACK = src/stack
UTILS = src/utils
BONUS = src/bonus

PRINTF_DIR = ft_printf
PRINTF_LIB = $(PRINTF_DIR)/libftprintf.a

INCLUDES = -Iinclude -I$(PRINTF_DIR)

SRC = $(PARSER)/check_duplicates.c \
		$(PARSER)/parse_args.c \
		$(PARSER)/parse_numbers.c \
		$(PARSER)/parse_split.c \
		$(PARSER)/parse_flags.c \
		$(SORTING)/radix_sort.c \
		$(SORTING)/selection_sort.c \
		$(STACK)/push.c \
		$(STACK)/rotate.c \
		$(STACK)/reverse_rotate.c \
		$(STACK)/stack_free.c \
		$(STACK)/stack_init.c \
		$(STACK)/stack_size.c \
		$(STACK)/stack_utils.c \
		$(STACK)/swap.c \
		$(STACK)/get_rank.c \
		$(UTILS)/is_sorted.c \
		$(UTILS)/compute_disorder.c \
		$(UTILS)/error_exit.c \
		$(UTILS)/ft_isdigit.c \
		$(UTILS)/ft_split.c \
		$(UTILS)/ft_strcmp.c \
		$(UTILS)/ft_strlen.c \
		$(UTILS)/bench.c \
		$(UTILS)/ft_strdup.c \
		src/main.c

BONUS_SRC = $(PARSER)/check_duplicates_bonus.c \
	$(PARSER)/parse_args_bonus.c \
	$(PARSER)/parse_numbers_bonus.c \
	$(PARSER)/parse_split_bonus.c \
	$(PARSER)/parse_flags_bonus.c \
	$(STACK)/push_bonus.c \
	$(STACK)/rotate_bonus.c \
	$(STACK)/stack_free_bonus.c \
	$(STACK)/stack_init_bonus.c \
	$(STACK)/stack_size_bonus.c \
	$(STACK)/stack_utils_bonus.c \
	$(STACK)/swap_bonus.c \
	$(UTILS)/ft_isdigit_bonus.c \
	$(UTILS)/ft_split_bonus.c \
	$(UTILS)/ft_strcmp_bonus.c \
	$(UTILS)/ft_strlen_bonus.c \
	$(UTILS)/ft_strdup_bonus.c \
	$(BONUS)/checker_bonus.c

OBJS = $(SRC:.c=.o)
BONUS_OBJS = $(BONUS_SRC:.c=.o)

all: $(NAME)

$(PRINTF_LIB):
	$(MAKE) -C $(PRINTF_DIR)

$(NAME): $(PRINTF_LIB) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF_LIB) -o $(NAME)

bonus: $(PRINTF_LIB) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(PRINTF_LIB) -o $(BONUS_NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re bonus
