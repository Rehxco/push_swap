NAME = push_swap

HEADER = push_swap.h 

SOURCES = push_swap.c \
		ft_split.c \
		manag_index.c \
		move_push.c \
		move_rev_rotate.c \
		move_rotate.c \
		move_swap.c \
		parsing_1.c \
		parsing.c \
		sort_utils.c \
		sort.c \
		sort_radix.c \
		main.c \
		ft_split_utils.c


OBJECTS = $(SOURCES:.c=.o)

CC = cc

CFLAGS = -Wall -Wextra -Werror

RM = rm -f

all: $(NAME)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJECTS)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean: 
	$(RM) $(OBJECTS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
