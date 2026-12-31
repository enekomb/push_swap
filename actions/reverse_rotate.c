/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emunoz <emunoz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/25 17:38:25 by emunoz            #+#    #+#             */
/*   Updated: 2026/12/30 15:00:00 by emunoz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* The bottom goes to the top. */
static void	reverse_rotate(t_node **stack)
{
	t_node	*bottom;

	bottom = *stack;
	if (!bottom || !bottom->next)
		return ;
	while (bottom->next)
		bottom = bottom->next;
	bottom->previous->next = NULL;
	bottom->previous = NULL;
	bottom->next = *stack;
	(*stack)->previous = bottom;
	*stack = bottom;
}

void	reverse_rotate_a(t_stacks *stacks)
{
	reverse_rotate(&stacks->a);
	write_text(STDOUT_FILENO, "rra\n");
}

void	reverse_rotate_b(t_stacks *stacks)
{
	reverse_rotate(&stacks->b);
	write_text(STDOUT_FILENO, "rrb\n");
}
