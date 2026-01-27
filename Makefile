# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/25 21:23:42 by cel-hajj          #+#    #+#              #
#    Updated: 2026/01/27 12:35:46 by cel-hajj         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS_NAME = checker

SRCS = ./argument_parsing.c ./memory_management.c ./push_swap_utils.c \
    ./push_swap.c ./push_wrappers.c ./rotate_wrappers.c ./rrotate_wrappers.c \
    ./stack_operations.c ./stack_utils.c ./swap_wrappers.c ./push_swap_utils2.c \
    ./stack_utils2.c

SRCS_MAIN = ./main.c
SRCSB = ./checker_bonus.c ./checker_utils_bonus.c

INCLUDES = .

OBJS = ${SRCS:.c=.o}
OBJSB = ${SRCSB:.c=.o}

OBJS_MAIN = ${SRCS_MAIN:.c=.o}

LIBFTDIR = libft
LIBFT = $(LIBFTDIR)/libft.a

LIBFT_SRCS = $(LIBFTDIR)/ft_atoi.c $(LIBFTDIR)/ft_bzero.c $(LIBFTDIR)/ft_calloc.c \
    $(LIBFTDIR)/ft_isalnum.c $(LIBFTDIR)/ft_isalpha.c $(LIBFTDIR)/ft_isascii.c \
    $(LIBFTDIR)/ft_isdigit.c $(LIBFTDIR)/ft_isprint.c $(LIBFTDIR)/ft_memcpy.c \
    $(LIBFTDIR)/ft_memset.c $(LIBFTDIR)/ft_strchr.c $(LIBFTDIR)/ft_strdup.c \
    $(LIBFTDIR)/ft_strlen.c $(LIBFTDIR)/ft_strnstr.c $(LIBFTDIR)/ft_strrchr.c \
    $(LIBFTDIR)/ft_substr.c $(LIBFTDIR)/ft_tolower.c $(LIBFTDIR)/ft_toupper.c \
    $(LIBFTDIR)/ft_itoa.c $(LIBFTDIR)/ft_memchr.c $(LIBFTDIR)/ft_memmove.c \
    $(LIBFTDIR)/ft_putchar_fd.c $(LIBFTDIR)/ft_putendl_fd.c $(LIBFTDIR)/ft_putnbr_fd.c \
    $(LIBFTDIR)/ft_putstr_fd.c $(LIBFTDIR)/ft_split.c $(LIBFTDIR)/ft_striteri.c \
    $(LIBFTDIR)/ft_strjoin.c $(LIBFTDIR)/ft_strlcpy.c $(LIBFTDIR)/ft_strmapi.c \
    $(LIBFTDIR)/ft_strncmp.c $(LIBFTDIR)/ft_strtrim.c $(LIBFTDIR)/ft_memcmp.c \
    $(LIBFTDIR)/ft_strlcat.c $(LIBFTDIR)/ft_lstnew.c $(LIBFTDIR)/ft_lstadd_front.c $(LIBFTDIR)/ft_lstsize.c \
    $(LIBFTDIR)/ft_lstlast.c $(LIBFTDIR)/ft_lstadd_back.c $(LIBFTDIR)/ft_lstdelone.c \
    $(LIBFTDIR)/ft_lstclear.c $(LIBFTDIR)/ft_lstiter.c $(LIBFTDIR)/ft_lstmap.c \
	$(LIBFTDIR)/ft_atol_and_error.c $(LIBFTDIR)/ft_arraysize.c $(LIBFTDIR)/ft_free_array.c \
    $(LIBFTDIR)/ft_max.c $(LIBFTDIR)/get_next_line.c $(LIBFTDIR)/get_next_line_utils.c

LIBFT_HEADERS = $(LIBFTDIR)/libft.h $(LIBFTDIR)/get_next_line.h
HEADERS = push_swap.h $(LIBFT_HEADERS)
BONUS_HEADERS = push_swap.h checker_bonus.h $(LIBFT_HEADERS)

CFLAGS = -Wall -Wextra -Werror
CC = cc
RM = rm -f

all: $(NAME)

$(LIBFT): $(LIBFT_SRCS) $(LIBFT_HEADERS)
	$(MAKE) -C $(LIBFTDIR) bonus

$(OBJS): $(HEADERS)
$(OBJSB): $(BONUS_HEADERS)
$(OBJS_MAIN): $(HEADERS)

$(NAME): $(OBJS) $(LIBFT) $(OBJS_MAIN)
	$(CC) $(CFLAGS) $(OBJS) $(OBJS_MAIN) $(LIBFT) -o $(NAME)

$(BONUS_NAME): $(OBJS) $(OBJSB) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(OBJSB) $(LIBFT) -o $(BONUS_NAME)

%.o: %.c
	$(CC) $(CFLAGS) -I $(INCLUDES) -I $(LIBFTDIR) -c $< -o $@

bonus: $(BONUS_NAME)

clean:
	$(RM) $(OBJS) $(OBJSB) $(OBJS_MAIN)
	$(MAKE) -C $(LIBFTDIR) clean

fclean: clean
	$(RM) $(NAME) $(BONUS_NAME)
	$(MAKE) -C $(LIBFTDIR) fclean

re: fclean all

.PHONY: all clean fclean re