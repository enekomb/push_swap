/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emunoz <emunoz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/25 17:38:28 by emunoz            #+#    #+#             */
/*   Updated: 2026/12/30 15:00:00 by emunoz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* The top goes to the bottom. */
static void	rotate(t_node **stack)
{
	t_node	*old_top;
	t_node	*bottom;

	old_top = *stack;
	if (!old_top || !old_top->next)
		return ;
	bottom = old_top;
	while (bottom->next)
		bottom = bottom->next;
	*stack = old_top->next;
	(*stack)->previous = NULL;
	bottom->next = old_top;
	old_top->previous = bottom;
	old_top->next = NULL;
}

void	rotate_a(t_stacks *stacks)
{
	rotate(&stacks->a);
	write_text(STDOUT_FILENO, "ra\n");
}

void	rotate_b(t_stacks *stacks)
{
	rotate(&stacks->b);
	write_text(STDOUT_FILENO, "rb\n");
}
