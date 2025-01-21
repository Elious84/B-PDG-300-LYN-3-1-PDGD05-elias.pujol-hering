##
## EPITECH PROJECT, 2023
## B-CPE-100-LYN-1-1-cpoolday10-marin.lagie
## File description:
## Makefile
##

SRC	=  my/string_destroy.c \
		my/string_init.c \
		my/assign_c.c \
		my/assign_s.c \
		my/append_c.c \
		my/append_s.c \
		my/at.c \
		my/clear.c \

INC_DIR = ./include
CFLAGS = -Wall -I ${INC_DIR}
OBJ = ${SRC:.c=.o}
NAME = libmy.a

all: $(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)

clean:
	rm -f ${OBJ}
fclean: clean
	rm -f ${NAME}
re: fclean all
