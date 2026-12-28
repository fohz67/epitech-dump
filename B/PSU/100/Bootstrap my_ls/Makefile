##
## EPITECH PROJECT, 2022
## Makefile
## File description:
## Makefile
##

SRC =	./my_put_char.c \
	./my_put_long.c \
	./my_put_str.c \
	./my_str_len.c \
	./my_rev_str.c \
	./info_file.c

OBJ =		$(SRC:.c=.o)
NAME = info_file
NAME_MYH =	my.h
GO_LIB = -L ./ -lmy

$(NAME):	$(OBJ)
		gcc $(OBJ) -o $(NAME)

all:	$(NAME)

clean:
	rm -f $(OBJ)

fclean:	clean
	rm -f $(NAME)

re:	fclean all
