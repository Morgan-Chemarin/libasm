NAME    = libasm.a
SRCS    = ft_strlen.s ft_strcpy.s ft_strcmp.s
OBJS    = $(SRCS:.s=.o)
TESTS	= test_strlen test_strcpy test_strcmp

AS	= nasm
ASFLAGS	= -f elf64
CC	= gcc
CFLAGS	= -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.s
	$(AS) $(ASFLAGS) $< -o $@

test_strlen: $(NAME) main_strlen.c libasm.h
	$(CC) $(CFLAGS) main_strlen.c -L. -lasm -o $@
	./$@

test_strcpy: $(NAME) main_strcpy.c libasm.h
	$(CC) $(CFLAGS) main_strcpy.c -L. -lasm -o $@
	./$@

test_strcmp: $(NAME) main_strcmp.c libasm.h
	$(CC) $(CFLAGS) main_strcmp.c -L. -lasm -o $@
	./$@

test: test_strlen test_strcpy test_strcmp

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME) $(TESTS)

re: fclean all

.PHONY: all clean fclean re test test_strlen test_strcpy test_strcmp