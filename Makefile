# **************************************************************************** #
#                                                                              #
#                                                         ::::::::             #
#    Makefile                                           :+:    :+:             #
#                                                      +:+                     #
#    By: ptsitova <ptsitova@student.codam.nl>         +#+                      #
#                                                    +#+                       #
#    Created: 2025/12/29 17:08:50 by ptsitova      #+#    #+#                  #
#    Updated: 2025/12/29 17:27:35 by ptsitova      ########   odam.nl          #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Werror -Wextra
RM = rm -f
NAME = libft_push_swap.a
LIBFTPRINTF = ft_printf/libftprintf.a
LIBS = -I. -lftprintf -L.
SRC = ft_printf.c write_character.c write_string.c write_number.c write_pointer.c \
ft_putnbr_base.c write_unsigned_integer.c
OBJ = $(addprefix objects/, $(SRC:.c=.o))
DEPS = $(OBJ:.o=.d)

all: $(NAME)

$(LIBFTPRINTF):
	make -C ./libft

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
	make -C ./libft clean

fclean: clean
	$(RM) $(NAME)
	make -C ./libft fclean

re: fclean
	$(MAKE) all

TEST_FILES = main.c

tests: $(NAME)
	$(CC) $(CFLAGS) $(TEST_FILES) $(LIBS)

.PHONY: clean fclean re all
