##
## EPITECH PROJECT, 2024
## wolfram
## File description:
## Makefile
##

NAME = wolfram

all: $(NAME)

$(NAME):
	stack build
	stack install --local-bin-path .

clean:
	stack clean

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
