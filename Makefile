# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/05 14:47:03 by lmateus-          #+#    #+#              #
#    Updated: 2025/11/11 12:30:28 by lmateus-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a
SCRS = 	ft_printf.c \
		ft_putchar.c \
		ft_putstr.c \
		ft_putnbr_base.c \
		ft_putnbr.c \
		ft_putptr.c \
		ft_putunsnbr.c

CC = cc
CFLAGS = -Wall -Wextra -Werror
OBJS = $(SCRS:.c=.o)
RM = rm -f

.c.o:
	$(CC) $(CFLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re