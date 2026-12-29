NAME    = libasm.a
SRCS    = ft_strlen.s ft_strcpy.s ft_strcmp.s ft_strdup.s ft_write.s ft_read.s
OBJS    = $(SRCS:.s=.o)
TESTS	= test_strlen test_strcpy test_strcmp test_strdup test_write test_read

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

test_strdup: $(NAME) main_strdup.c libasm.h
	$(CC) $(CFLAGS) main_strdup.c -L. -lasm -o $@
	./$@

test_write: $(NAME) main_write.c libasm.h
	$(CC) $(CFLAGS) main_write.c -L. -lasm -o $@
	./$@

test_read: $(NAME) main_read.c libasm.h
	$(CC) $(CFLAGS) main_read.c -L. -lasm -o $@
	./$@

test: test_strlen test_strcpy test_strcmp test_strdup test_write test_read

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME) $(TESTS)

re: fclean all

.PHONY: all clean fclean re test test_strlen test_strcpy test_strcmp test_strdup test_write test_read