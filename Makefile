
NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

PARSER = src/parsing
SORTING = src/sorting
STACK = src/stack
UTILS = src/utils
BONUS = bonus

PRINTF_DIR = ft_printf
PRINTF_LIB = $(PRINTF_DIR)/libftprintf.a

INCLUDES = -Iinclude -I$(PRINTF_DIR)
SRC_DIR = src
OBJ_DIR = OBJ

SRC = $(PARSER)/check_duplicates.c \
		$(PARSER)/parse_args.c \
		$(PARSER)/parse_numbers.c \
		$(PARSER)/parse_split.c \
		$(PARSER)/parse_flags.c \
		$(SORTING)/radix_sort.c \
		$(SORTING)/chunk_sort.c \
		$(SORTING)/selection_sort.c \
		$(SORTING)/sort_three.c \
		$(SORTING)/sort_five.c \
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

BONUS_SRC = $(BONUS)/parsing/parse_args_bonus.c \
		$(BONUS)/parsing/check_duplicates_bonus.c \
		$(BONUS)/parsing/parse_numbers_bonus.c \
		$(BONUS)/parsing/parse_split_bonus.c \
		$(BONUS)/parsing/read_instructions_bonus.c \
		$(BONUS)/parsing/validate_instruction_bonus.c \
		$(BONUS)/stack/push_bonus.c \
		$(BONUS)/stack/rotate_bonus.c \
		$(BONUS)/stack/reverse_rotate_bonus.c \
		$(BONUS)/stack/stack_free_bonus.c \
		$(BONUS)/stack/stack_init_bonus.c \
		$(BONUS)/stack/stack_size_bonus.c \
		$(BONUS)/stack/stack_utils_bonus.c \
		$(BONUS)/stack/swap_bonus.c \
		$(BONUS)/utils/ft_split_bonus.c \
		$(BONUS)/utils/ft_isdigit_bonus.c \
		$(BONUS)/utils/ft_strcmp_bonus.c \
		$(BONUS)/utils/ft_strlen_bonus.c \
		$(BONUS)/utils/ft_strdup_bonus.c \
		$(BONUS)/utils/check_sorted_bonus.c \
		$(BONUS)/utils/get_next_line_bonus.c \
		$(BONUS)/utils/get_next_line_utils_bonus.c \
		$(BONUS)/checker_bonus.c

OBJS = $(SRC:src/%.c=$(OBJ_DIR)/src/%.o)
BONUS_OBJS = $(BONUS_SRC:bonus/%.c=$(OBJ_DIR)/bonus/%.o)

all: $(NAME)

$(PRINTF_LIB):
	$(MAKE) -C $(PRINTF_DIR)

$(NAME): $(PRINTF_LIB) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF_LIB) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(PRINTF_LIB) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(PRINTF_LIB) -o $(BONUS_NAME)

$(OBJ_DIR)/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(OBJ_DIR)/bonus/%.o: bonus/%.c bonus/bonus.h
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re bonus
