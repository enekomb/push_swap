/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_few_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emunoz <emunoz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/26 22:35:04 by emunoz            #+#    #+#             */
/*   Updated: 2026/12/30 15:00:00 by emunoz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	find_smallest(const t_node *top)
{
	int	smallest;

	smallest = top->number;
	while (top)
	{
		if (top->number < smallest)
			smallest = top->number;
		top = top->next;
	}
	return (smallest);
}

/* Leaves the largest at the bottom and then puts the other two in order. */
static void	sort_three_numbers(t_stacks *stacks)
{
	const int	first = stacks->a->number;
	const int	second = stacks->a->next->number;
	const int	third = stacks->a->next->next->number;

	if (first > second && first > third)
		rotate_a(stacks);
	else if (second > first && second > third)
		reverse_rotate_a(stacks);
	if (stacks->a->number > stacks->a->next->number)
		swap_a(stacks);
}

/* Goes round by the shortest way. */
static void	bring_smallest_to_top(t_stacks *stacks, int count)
{
	const int	smallest = find_smallest(stacks->a);
	const int	position = find_position(stacks->a, smallest);

	while (stacks->a->number != smallest)
	{
		if (position <= count / 2)
			rotate_a(stacks);
		else
			reverse_rotate_a(stacks);
	}
}

/* From four on, sets the smallest aside in b and sorts the others. */
void	sort_few_numbers(t_stacks *stacks)
{
	const int	count = count_nodes(stacks->a);

	if (count == 2)
		swap_a(stacks);
	else if (count == 3)
		sort_three_numbers(stacks);
	else
	{
		bring_smallest_to_top(stacks, count);
		if (is_sorted(stacks->a))
			return ;
		push_b(stacks);
		if (!is_sorted(stacks->a))
			sort_few_numbers(stacks);
		push_a(stacks);
	}
}
