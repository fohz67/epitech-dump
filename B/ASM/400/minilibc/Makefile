
NAME	=	libasm.so

SRC		=	memcpy.asm \
			memmove.asm \
			memset.asm \
			strcasecmp.asm \
			strchr.asm \
			strcmp.asm \
			strcspn.asm \
			strlen.asm \
			strncmp.asm \
			strpbrk.asm \
			strrchr.asm \
			strstr.asm \

TESTSRC	=	./tests/test_memcpy.c \
			./tests/test_memmove.c \
			./tests/test_memset.c \
			./tests/test_strcasecmp.c \
			./tests/test_strchr.c \
			./tests/test_strcmp.c \
			./tests/test_strcspn.c \
			./tests/test_strlen.c \
			./tests/test_strncmp.c \
			./tests/test_strpbrk.c \
			./tests/test_strrchr.c \
			./tests/test_strstr.c \

OBJ		=	$(SRC:.asm=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ld -fPIC -shared -o $(NAME) $(OBJ)

%.o: %.asm
	nasm -f elf64 -o $@ $<

clean:
	rm -rf $(OBJ) *.gcno *.gcda test

fclean: clean
	rm -rf $(NAME)

re:	fclean all

tests_run:	re
	gcc $(TESTSRC) -ldl -o unit_tests -lcriterion --coverage
	./unit_tests


.PHONY: all $(NAME) clean fclean re tests_run