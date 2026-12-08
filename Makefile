NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -g

SRCS = main.c \
       array_utils.c \
       atoi_utils.c \
       flags.c \
       ft_split.c \
       list_maker.c \
       list_utils.c \
       parcer.c \
       polishing.c \
       str_utils.c \
       disorder.c \
       operations/operations.c \
       operations/operations2.c \
       operations/selection_sort.c \

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
