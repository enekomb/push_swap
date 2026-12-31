/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emunoz <emunoz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/26 10:21:54 by emunoz            #+#    #+#             */
/*   Updated: 2026/12/30 15:00:00 by emunoz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* The first number is at the top. */
t_node	*create_stack(const int *numbers, int count)
{
	t_node	*top;
	t_node	*node;

	top = NULL;
	while (count > 0)
	{
		node = malloc(sizeof(t_node));
		if (!node)
		{
			free_stack(top);
			return (NULL);
		}
		node->number = numbers[count - 1];
		node->previous = NULL;
		node->next = top;
		if (top)
			top->previous = node;
		top = node;
		count--;
	}
	return (top);
}

void	free_stack(t_node *top)
{
	t_node	*next;

	while (top)
	{
		next = top->next;
		free(top);
		top = next;
	}
}

bool	is_sorted(const t_node *top)
{
	while (top && top->next)
	{
		if (top->number > top->next->number)
			return (false);
		top = top->next;
	}
	return (true);
}

int	count_nodes(const t_node *top)
{
	int	count;

	count = 0;
	while (top)
	{
		count++;
		top = top->next;
	}
	return (count);
}

/* The top is 0. Returns -1 if the number is not in the stack. */
int	find_position(const t_node *top, int number)
{
	int	position;

	position = 0;
	while (top)
	{
		if (top->number == number)
			return (position);
		position++;
		top = top->next;
	}
	return (-1);
}
