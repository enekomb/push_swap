/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emunoz <emunoz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/25 17:34:33 by emunoz            #+#    #+#             */
/*   Updated: 2026/12/30 15:00:00 by emunoz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdbool.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				number;
	struct s_node	*previous;
	struct s_node	*next;
}	t_node;

/* Each stack is a list whose first node is the top. */
typedef struct s_stacks
{
	t_node	*a;
	t_node	*b;
}	t_stacks;

/* Every action writes its name: that is the output of the program. */
void	swap_a(t_stacks *stacks);
void	push_a(t_stacks *stacks);
void	push_b(t_stacks *stacks);
void	rotate_a(t_stacks *stacks);
void	rotate_b(t_stacks *stacks);
void	reverse_rotate_a(t_stacks *stacks);
void	reverse_rotate_b(t_stacks *stacks);

int		*read_numbers(int count, char **arguments);
void	write_text(int file_descriptor, const char *text);

t_node	*create_stack(const int *numbers, int count);
void	free_stack(t_node *top);
bool	is_sorted(const t_node *top);
int		count_nodes(const t_node *top);
int		find_position(const t_node *top, int number);

void	sort_few_numbers(t_stacks *stacks);
void	sort_many_numbers(t_stacks *stacks, const int *sorted, int count);
void	sort_array(int *numbers, int count);

#endif
