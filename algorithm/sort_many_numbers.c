/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_many_numbers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emunoz <emunoz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 13:20:46 by emunoz            #+#    #+#             */
/*   Updated: 2026/12/30 15:00:00 by emunoz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* How many of the next numbers, besides the smallest, can go to b. */
#define GROUP_SIZE 12

static bool	is_in_first_half(const t_node *top, int number)
{
	return (find_position(top, number) < count_nodes(top) / 2);
}

/* Moves everything to b, which ends up almost sorted: small ones below. */
static void	push_groups_to_b(t_stacks *stacks, const int *sorted, int count)
{
	int	pushed_count;
	int	group_end;

	pushed_count = 0;
	while (pushed_count < count)
	{
		group_end = pushed_count + GROUP_SIZE;
		if (group_end >= count)
			group_end = count - 1;
		if (stacks->a->number <= sorted[group_end])
		{
			push_b(stacks);
			pushed_count++;
		}
		else if (is_in_first_half(stacks->a, sorted[pushed_count]))
			rotate_a(stacks);
		else
			reverse_rotate_a(stacks);
	}
}

/* Brings the numbers back from the largest to the smallest. */
static void	push_back_in_order(t_stacks *stacks, const int *sorted, int count)
{
	int	largest;

	while (count > 0)
	{
		largest = sorted[count - 1];
		if (stacks->b->number == largest)
		{
			push_a(stacks);
			count--;
		}
		else if (is_in_first_half(stacks->b, largest))
			rotate_b(stacks);
		else
			reverse_rotate_b(stacks);
	}
}

/* `sorted` has the same numbers in their final order. */
void	sort_many_numbers(t_stacks *stacks, const int *sorted, int count)
{
	push_groups_to_b(stacks, sorted, count);
	push_back_in_order(stacks, sorted, count);
}
