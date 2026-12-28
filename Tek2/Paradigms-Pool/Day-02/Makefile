##
## EPITECH PROJECT, 2024
## DOOP
## File description:
## Makefile
##

NAME = doop

SRC = ./DoOp.hs

FLAG = -Wall -W

all: name

name:
	ghc -o $(NAME) $(SRC)

clean:
	rm -f $(NAME)

fclean:	clean
	rm -f vgcore.*
	rm -f ./*.o
	rm -f ./*.hi

re: fclean all

.PHONY:	all clean fclean re name test