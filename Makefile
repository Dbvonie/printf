# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: meel-bar <meel-bar@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/22 16:28:14 by meel-bar          #+#    #+#              #
#    Updated: 2026/12/27 16:37:13 by meel-bar         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= ft_printf.a

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
AR			= ar rcs
RM			= rm -f
HEADER		= ft_printf.h

SRC			= ft_putchar.c \
				ft_putstr.c \
				ft_putnbr.c \
				ft_putunsignednbr.c \
				ft_puthexXa.c \
				ft_putptr.c \
				ft_printf.c


OBJ			= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
