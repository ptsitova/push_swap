# **************************************************************************** #
#                                                                              #
#                                                         ::::::::             #
#    Makefile                                           :+:    :+:             #
#                                                      +:+                     #
#    By: ptsitova <ptsitova@student.codam.nl>         +#+                      #
#                                                    +#+                       #
#    Created: 2025/10/14 08:30:18 by ptsitova      #+#    #+#                  #
#    Updated: 2026/01/26 11:52:27 by ptsitova      ########   odam.nl          #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Werror -Wextra
RM = rm -f
NAME = libft.a
LIBS = -I. -lft -L.

SRC = ft_atoi.c ft_atol.c ft_bzero.c ft_calloc.c ft_isalnum.c ft_isalpha.c ft_isascii.c ft_isdigit.c ft_isprint.c ft_itoa.c \
ft_memchr.c ft_memcmp.c ft_memcpy.c ft_memmove.c ft_memset.c \
ft_putchar_fd.c ft_putendl_fd.c ft_putnbr_fd.c ft_putstr_fd.c \
ft_split.c ft_strchr.c ft_strdup.c ft_striteri.c ft_strjoin.c ft_strlcat.c ft_strlcpy.c \
ft_strlen.c ft_strmapi.c ft_strncmp.c ft_strnstr.c ft_strrchr.c ft_strtrim.c ft_substr.c \
ft_tolower.c ft_toupper.c

OBJ = $(addprefix objects/, $(SRC:.c=.o))
DEPS = $(OBJ:.o=.d)

SRC_B = ft_lstnew_bonus.c ft_lstadd_front_bonus.c ft_lstlast_bonus.c ft_lstsize_bonus.c \
ft_lstadd_back_bonus.c ft_lstdelone_bonus.c ft_lstclear_bonus.c ft_lstiter_bonus.c ft_lstmap_bonus.c

OBJ_B = $(addprefix objects/, $(SRC_B:.c=.o))
DEPS_B = $(OBJ_B:.o=.d)

all: $(NAME)

-include $(DEPS)

objects/%.o : %.c
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

$(OBJ): | objects/
$(OBJ_B): | objects/

objects/:
	mkdir -p $@

$(NAME): $(OBJ)
	ar -rcsv $@ $^

bonus: $(OBJ_B) | $(NAME)
	touch bonus
	ar -rcsv $(NAME) $^

clean:
	$(RM) $(OBJ)
	$(RM) $(DEPS)
	$(RM) $(OBJ_B)
	$(RM) $(DEPS_B)
	$(RM) -r objects/
	$(RM) bonus

fclean: clean
	$(RM) $(NAME)

re: fclean
	$(MAKE) all

TEST_FILES = $(addprefix tests/, $(SRC:.c=_test.c)) tests/main.c

UNAME_S := $(shell uname -s)
ifeq ($(UNAME_S),Linux)
	LIBS += -lbsd
endif

test: $(NAME)
	$(CC) $(CFLAGS) $(TEST_FILES) $(LIBS)

.PHONY: clean fclean re all
