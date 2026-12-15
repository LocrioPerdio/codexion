NAME = codexion
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = \
	main.c \
	list_utils.c \
	parser_utils.c \
	parser.c \

	
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c 
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re