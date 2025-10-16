CFLAGS = -Wall -Werror -Wextra
NAME = ft_display_file

all: $(NAME)

$(NAME):
	gcc $(CFLAGS) ft_display_file.c -o ft_display_file
	chmod +x $(NAME)
clean:
	rm -rf *.o
fclean: clean
	rm -f $(NAME)
re: fclean all

