# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aasylbye <aasylbye@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/05 18:49:07 by aasylbye          #+#    #+#              #
#    Updated: 2025/10/15 14:50:21 by aasylbye         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a
CFLAGS = -Wall -Werror -Wextra -c
SRCS = ft_tolower.c ft_toupper.c ft_isprint.c ft_isascii.c ft_isalnum.c \
		ft_isdigit.c ft_isalpha.c ft_atoi.c ft_strlen.c ft_strlcat.c \
		ft_strncmp.c ft_strdup.c ft_calloc.c ft_memcpy.c ft_strchr.c \
		ft_strrchr.c ft_strnstr.c ft_bzero.c ft_memchr.c ft_memcmp.c \
		ft_memset.c ft_memmove.c ft_strlcpy.c ft_itoa.c ft_strjoin.c \
		ft_split.c ft_striteri.c ft_strmapi.c ft_substr.c ft_strtrim.c \
		ft_putchar_fd.c ft_putstr_fd.c ft_putendl_fd.c ft_putnbr_fd.c
BONUS_SRC = ft_lstnew.c ft_lstadd_front.c ft_lstadd_back.c ft_lstdelone.c ft_lstclear.c \
		ft_lstiter.c ft_lstmap.c ft_lstsize.c ft_lstlast.c
HEADER = libft.h
OBJS = ${SRCS:.c=.o}
BONUS_OBJ = ${BONUS_SRC:.c=.o}
all: $(NAME)
$(NAME):
	cc $(CFLAGS) $(SRCS) -I $(HEADER)
	ar rcs $(NAME) $(OBJS)
clean:
	rm -rf $(OBJS) $(BONUS_OBJ)
fclean: clean
	rm -f $(NAME)
bonus:
	cc $(CFLAGS) $(SRCS) $(BONUS_SRC) -I $(HEADER)
	ar rcs $(NAME) $(OBJS) $(BONUS_OBJ)
re: fclean all

.PHONY:		all clean fclean re
