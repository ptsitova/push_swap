# **************************************************************************** #
#                                                                              #
#                                                         ::::::::             #
#    Makefile                                           :+:    :+:             #
#                                                      +:+                     #
#    By: ptsitova <ptsitova@student.codam.nl>         +#+                      #
#                                                    +#+                       #
#    Created: 2025/12/29 17:08:50 by ptsitova      #+#    #+#                  #
#    Updated: 2026/02/04 16:21:25 by ptsitova      ########   odam.nl          #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Werror -Wextra
RM = rm -f
NAME = push_swap
LIBFT_DIR = ./libft/ft_printf
LIBFT = $(LIBFT_DIR)/libftprintf.a
# LIBS = -I.  -L.
SRC = push_swap.c \
	sort_data.c \
	helper_functions.c \
	target_node.c \
	cost_to_push.c \
	op_push_node.c \
	op_reverse_rotate_stack.c \
	op_rotate_stack.c \
	op_swap_nodes.c \
	check_stack.c \
	smalloc.c



OBJ = $(addprefix objects/, $(SRC:.c=.o))
DEPS = $(OBJ:.o=.d)

all: $(LIBFT) $(NAME)

$(LIBFT):
	@make -C $(LIBFT_DIR)

$(NAME): $(OBJ)
	@$(CC) $(CFLAGS) $^ $(LIBFT_DIR)/libftprintf.a -o $@

$(OBJ): | objects/

objects/:
	mkdir -p $@

objects/%.o : %.c
	@$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

-include $(DEPS)

# generates all .o files in a new directory objects/ (created lower)
# -MMD	- Generate a .d dependency file alongside each .o file (e.g., objects/file1.d)
# -MP	- Add phony targets for each header to avoid errors if a header is deleted

clean:
	$(RM) $(OBJ)
	$(RM) $(DEPS)
	$(RM) -r objects/
	make -C $(LIBFT_DIR) clean

fclean: clean
	$(RM) $(NAME)
	make -C $(LIBFT_DIR) fclean

re: fclean
	$(MAKE) all

.PHONY: clean fclean re all
