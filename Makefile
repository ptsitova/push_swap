# **************************************************************************** #
#                                                                              #
#                                                         ::::::::             #
#    Makefile                                           :+:    :+:             #
#                                                      +:+                     #
#    By: ptsitova <ptsitova@student.codam.nl>         +#+                      #
#                                                    +#+                       #
#    Created: 2025/12/29 17:08:50 by ptsitova      #+#    #+#                  #
#    Updated: 2026/02/02 14:14:53 by ptsitova      ########   odam.nl          #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Werror -Wextra

# REMOVE BEFORE HANDING IN:
CFLAGS = -Wall -Werror -Wextra -g

RM = rm -f
NAME = libft_push_swap.a
LIBFTPRINTF = libft/ft_printf/libftprintf.a
LIBS = -I. -lft_push_swap -L.
SRC = push_swap.c \
	sort_data.c \
	helper_functions.c \
	swap_stack.c \
	push_node.c \
	rotate_stack.c \
	reverse_rotate_stack.c \
	check_stack.c \
	helper_b.c
OBJ = $(addprefix objects/, $(SRC:.c=.o))
DEPS = $(OBJ:.o=.d)

all: $(NAME)

$(LIBFTPRINTF):
	make -C ./libft/ft_printf

-include $(DEPS)

# generates all .o files in a new directory objects/ (created lower)
# -MMD	- Generate a .d dependency file alongside each .o file (e.g., objects/file1.d)
# -MP	- Add phony targets for each header to avoid errors if a header is deleted
objects/%.o : %.c
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

$(OBJ): | objects/

objects/:
	mkdir -p $@

$(NAME): $(OBJ) | $(LIBFTPRINTF)
	cp $(LIBFTPRINTF) $(NAME)
	ar -rcsv $@ $^

clean:
	$(RM) $(OBJ)
	$(RM) $(DEPS)
	$(RM) -r objects/
	make -C ./libft/ft_printf clean

fclean: clean
	$(RM) $(NAME)
	make -C ./libft/ft_printf fclean

re: fclean
	$(MAKE) all

TEST_FILES = push_swap.c

tests: $(NAME)
	$(CC) $(CFLAGS) $(TEST_FILES) $(LIBS)

.PHONY: clean fclean re all
