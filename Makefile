# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: bmichel- <bmichel-@student.42porto.co      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/16 14:47:44 by bmichel-          #+#    #+#              #
#    Updated: 2025/10/16 14:49:29 by bmichel-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #
# **********************************ft_printf********************************* #
NAME        = libftprintf.a

SRC         = ft_printf.c \
              ft_print_format.c \
              ft_putchar.c \
              ft_putnbr.c \
              ft_putnbr_base.c \
              ft_putnbr_hex.c \
              ft_putnbr_u.c \
              ft_putpointer.c \
              ft_putstr.c

INCLUDE	= ft_printf.h
OBJ         = $(SRC:.c=.o)

CC          = cc
CFLAGS      = -Wall -Wextra -Werror
AR          = ar rcs

# Rules
all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c $(INCLUDE)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
