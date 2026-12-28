##
## EPITECH PROJECT, 2022
## Makefile
## File description:
## Makefile
##

SRC =			StupidUnitConverter.cpp

OBJ =			$(SRC:.cpp=.o)

NAME = 			StupidUnitConverter

CFLAGS = 		-std=c++20 -Wall -Wextra -Werror

$(NAME):		$(OBJ)
				g++ $(OBJ) -o $(NAME)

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
