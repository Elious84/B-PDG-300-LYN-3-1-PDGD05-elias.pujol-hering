##
## EPITECH PROJECT, 2023
## B-CPE-100-LYN-1-1-cpoolday10-marin.lagie
## File description:
## Makefile
##

SRC	=  string_destroy.c \
		string_init.c \
		assign_c.c \
		assign_s.c \
		append_c.c \
		append_s.c \
		at.c \
		length.c \
		clear.c \
		compare_s.c \
		compare_c.c \
		copy.c \
		c_str.c \
		empty.c \
		find_c.c \
		find_s.c \
		insert_c.c \
		insert_s.c \
		to_int.c \
		split_c.c \
		print.c \
		split_s.c \
		join_c.c \
		join_s.c \
		sub_string.c \

INC_DIR = ./
CFLAGS = -Wall -I ${INC_DIR}
OBJ = ${SRC:.c=.o}
NAME = libstring.a

all: $(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)

clean:
	rm -f ${OBJ}
fclean: clean
	rm -f ${NAME}
re: fclean all
