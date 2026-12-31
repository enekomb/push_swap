/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emunoz <emunoz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/25 17:38:23 by emunoz            #+#    #+#             */
/*   Updated: 2026/12/30 15:00:00 by emunoz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* Moves the top of one stack to the top of the other. */
static void	push(t_node **source, t_node **destination)
{
	t_node	*node;

	node = *source;
	*source = node->next;
	if (*source)
		(*source)->previous = NULL;
	node->next = *destination;
	if (*destination)
		(*destination)->previous = node;
	*destination = node;
}

void	push_a(t_stacks *stacks)
{
	if (!stacks->b)
		return ;
	push(&stacks->b, &stacks->a);
	write_text(STDOUT_FILENO, "pa\n");
}

void	push_b(t_stacks *stacks)
{
	if (!stacks->a)
		return ;
	push(&stacks->a, &stacks->b);
	write_text(STDOUT_FILENO, "pb\n");
}
