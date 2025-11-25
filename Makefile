# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/06 19:31:12 by olchacou          #+#    #+#              #
#    Updated: 2025/11/24 15:39:17 by olchacou         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

CC = cc
AR = ar
CFLAGS = -Wall -Wextra -Werror -MMD -MP -I $(INC)

SRCS = ft_bzero.c \
	ft_isalnum.c \
	ft_isalpha.c \
	ft_strlen.c \
	ft_isascii.c \
	ft_isprint.c \
	ft_isdigit.c \
	ft_memset.c \
	ft_memcpy.c \
	ft_memmove.c \
	ft_strlcpy.c \
	ft_strlcat.c \
	ft_toupper.c \
	ft_tolower.c \
	ft_strchr.c \
	ft_strrchr.c \
	ft_strncmp.c \
	ft_memchr.c \
	ft_memcmp.c \
	ft_atoi.c \
	ft_strnstr.c \
	ft_strdup.c \
	ft_strjoin.c \
	ft_calloc.c \
	ft_split.c \
	ft_itoa.c \
	ft_substr.c \
	ft_strtrim.c \
	ft_putchar_fd.c \
	ft_putstr_fd.c \
	ft_putendl_fd.c \
	ft_putnbr_fd.c \
	ft_strmapi.c \
	ft_striteri.c
BONUS = ft_lstnew_bonus.c \
	ft_lstadd_front_bonus.c \
	ft_lstsize_bonus.c \
	ft_lstlast_bonus.c \
	ft_lstadd_back_bonus.c \
	ft_lstdelone_bonus.c \
	ft_lstclear_bonus.c \
	ft_lstiter_bonus.c \
	ft_lstmap_bonus.c
INC = libft.h

all: $(NAME)

OBJS = $(SRCS:.c=.o)
BONUSC = $(BONUS:.c=.o)

# OBJSD = $(OBJS:.o=.d)
# BONUSD = $(BONUSC:.o=.d)

$(NAME): $(OBJS)
	$(AR) rcs $(NAME) $(OBJS)
	
bonus: $(OBJS) $(BONUSC)
	$(AR) rcs $(NAME) $(OBJS) $(BONUSC)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS) $(BONUSC)
fclean:	clean
	rm -rf $(NAME)
re:	fclean all

.PHONY:	all bonus clean fclean re