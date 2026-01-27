# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/22 09:53:58 by cel-hajj          #+#    #+#              #
#    Updated: 2026/01/27 11:09:10 by cel-hajj         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

SRCS = ./ft_atoi.c ./ft_bzero.c ./ft_calloc.c ./ft_isalnum.c ./ft_isalpha.c ./ft_isascii.c ./ft_isdigit.c \
	./ft_isprint.c ./ft_memcpy.c ./ft_memset.c ./ft_strchr.c ./ft_strdup.c ./ft_strlen.c ./ft_strnstr.c ./ft_strrchr.c \
	./ft_substr.c ./ft_tolower.c ./ft_toupper.c ./ft_itoa.c ./ft_memchr.c ./ft_memmove.c ./ft_putchar_fd.c ./ft_putendl_fd.c \
	./ft_putnbr_fd.c ./ft_putstr_fd.c ./ft_split.c ./ft_striteri.c ./ft_strjoin.c ./ft_strlcpy.c ft_strmapi.c ./ft_strncmp.c \
	./ft_strtrim.c ./ft_memcmp.c ./ft_strlcat.c ./ft_atol_and_error.c ./ft_arraysize.c ./ft_free_array.c ./ft_max.c \
	./get_next_line.c ./get_next_line_utils.c
SRCSB = ./ft_lstnew.c ./ft_lstadd_front.c ./ft_lstsize.c ./ft_lstlast.c ./ft_lstadd_back.c ./ft_lstdelone.c \
		./ft_lstclear.c ./ft_lstiter.c ./ft_lstmap.c
		
OBJS = $(SRCS:.c=.o)
OBJSB = $(SRCSB:.c=.o)
HEADER_DIR = .
HEADERS = libft.h get_next_line.h
CFLAGS = -Wall -Wextra -Werror

CC = cc
RM = rm -f

all: $(NAME)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -I $(HEADER_DIR) -c $< -o $@

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

clean:
	$(RM) $(OBJS) $(OBJSB)

fclean: clean
	$(RM) $(NAME)

re: fclean all

bonus: $(OBJS) $(OBJSB)
	ar rcs $(NAME) $(OBJS) $(OBJSB)

.PHONY: all clean fclean re bonus