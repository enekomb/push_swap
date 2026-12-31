# **************************************************************************** #
#                                                                              #
#                                                          :::      ::::::::   #
#   Makefile                                             :+:      :+:    :+:   #
#                                                      +:+ +:+         +:+     #
#   By: emunoz <emunoz@student.42.fr>                +#+  +:+       +#+        #
#                                                  +#+#+#+#+#+   +#+           #
#   Created: 2023/04/25 17:34:26 by emunoz              #+#    #+#             #
#   Updated: 2026/12/30 15:00:00 by emunoz             ###   ########.fr       #
#                                                                              #
# **************************************************************************** #

NAME		= push_swap
CC			= cc
CFLAGS		= -Wall -Wextra -Werror
BUILD		= build
SOURCES		= main.c \
			  actions/push.c \
			  actions/reverse_rotate.c \
			  actions/rotate.c \
			  actions/swap.c \
			  algorithm/sort_array.c \
			  algorithm/sort_few_numbers.c \
			  algorithm/sort_many_numbers.c \
			  core/read_numbers.c \
			  core/stack.c \
			  core/write_text.c
OBJECTS		= $(SOURCES:%.c=$(BUILD)/%.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) $^ -o $@

$(BUILD)/%.o: %.c push_swap.h
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -c $< -o $@

test: $(NAME)
	python3 test/test_push_swap.py

clean:
	rm -rf $(BUILD)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all

.PHONY: all test clean fclean re
