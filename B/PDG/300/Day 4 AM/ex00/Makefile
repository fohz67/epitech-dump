##
## EPITECH PROJECT, 2022
## Makefile
## File description:
## Makefile
##

SRC =			z.c

OBJ =			$(SRC:.c=.o)

NAME = 			z

CFLAGS = 		-std=gnu17 -W -Wall -Wextra

$(NAME):		$(OBJ)
				gcc $(OBJ) -o $(NAME)

all:			$(NAME)

clean:
				rm -f $(OBJ)
				find . \( -name "#*#" -o -name "*~" \) -delete

fclean:			clean
				rm -f $(NAME)

re:				fclean all

zem:			fclean
				clear

debug: 			CFLAGS += -g3
debug:			re
