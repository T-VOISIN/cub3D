# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: niroched <niroched@student.42lyon.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/08 09:43:50 by tvoisin           #+#    #+#              #
#    Updated: 2025/06/11 12:27:42 by niroched         ###   ########lyon.fr    #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

RM = rm -rf
CC = cc
AR = ar -rsc
CFLAGS = -Wall -Wextra -Werror
OBJS= $(SRCS:.c=.o)
OBJS_B= $(SRCS_B:.c=.o)
OBJS_ALL= $(OBJS) $(OBJS_B)

SRCS			= ft_atoi.c ft_bzero.c ft_calloc.c ft_isalnum.c ft_isalpha.c \
				  ft_isascii.c ft_isdigit.c ft_isprint.c ft_itoa.c \
				  ft_memchr.c ft_memcmp.c ft_memcpy.c ft_memmove.c ft_memset.c \
				  ft_putchar_fd.c ft_putendl_fd.c ft_putnbr_fd.c ft_putstr_fd.c \
				  ft_split.c ft_strchr.c ft_striteri.c ft_strjoin.c \
				  ft_strlcat.c ft_strlcpy.c ft_strlen.c ft_strmapi.c \
				  ft_strncmp.c ft_strnstr.c ft_strrchr.c ft_strtrim.c \
				  ft_substr.c ft_tolower.c ft_toupper.c ft_strdup.c \
				  gnl.c ft_gnl_utils.c
				  
HEADER = libft.h

all: $(NAME)

$(NAME): $(HEADER) $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o : %.c $(HEADER)
	$(CC) $(CFLAGS) -o $@ -c $<

clean:
	$(RM) *.o

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re