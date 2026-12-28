##
## EPITECH PROJECT, 2022
## Makefile
## File description:
## Makefile
##

SRC = ./my_popup.c \
		./lib/my_strlen.c

OBJ =	$(SRC:.c=.o)

NAME = my_popup

$(NAME):		$(OBJ)
			gcc -lncurses $(OBJ) -o $(NAME)

all:			$(NAME)

clean:
			rm -f $(OBJ)

fclean:			clean
			rm -f $(NAME)

re:			fclean all

z:			fclean
			clear
