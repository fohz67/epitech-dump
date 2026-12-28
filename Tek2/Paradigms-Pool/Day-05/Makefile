##
## EPITECH PROJECT, 2022
## Makefile
## File description:
## Makefile
##

SRC =			string.c \
				assign.c \
				append.c \
				at.c \
				clear.c \
				length.c \
				compare.c \
				copy.c \
				c_str.c \
				empty.c \
				find.c \
				insert.c \
				to_int.c

OBJ =			$(SRC:.c=.o)

NAME =			libstring.a

CFLAGS = 		-std=gnu17 -W -Wall -Wextra

all: $(NAME)

$(NAME): $(OBJ)
				ar rc $(NAME) $(OBJ)

clean:
				rm -f $(OBJ)
				find . \( -name "#*#" -o -name "*~" \) -delete

fclean:			clean
				rm -f $(NAME)

re:				fclean all

debug: 			CFLAGS += -g3
debug:			re
