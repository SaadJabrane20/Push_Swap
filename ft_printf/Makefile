NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar
ARFLAGS = rcs

SRC = utils/ft_checkbase.c \
		utils/print_float.c \
		utils/ft_putchar.c \
		utils/ft_puthex.c \
		utils/ft_putnbr.c \
		utils/ft_putpointer.c \
		utils/ft_putstr.c \
		utils/ft_putunsigned.c \
		utils/parser.c \
		utils/ft_checkfailure.c \
		ft_printf.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(ARFLAGS) $(NAME) $(OBJ)

%.o:%.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY : clean
