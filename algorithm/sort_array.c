/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_array.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emunoz <emunoz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/23 08:59:20 by emunoz            #+#    #+#             */
/*   Updated: 2026/12/30 15:00:00 by emunoz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	swap_numbers(int *first, int *second)
{
	const int	number = *first;

	*first = *second;
	*second = number;
}

/* Leaves the numbers smaller than the last one before it, the rest after. */
static int	split_by_last_number(int *numbers, int count)
{
	const int	pivot = numbers[count - 1];
	int			smaller_count;
	int			index;

	smaller_count = 0;
	index = 0;
	while (index < count - 1)
	{
		if (numbers[index] < pivot)
		{
			swap_numbers(&numbers[smaller_count], &numbers[index]);
			smaller_count++;
		}
		index++;
	}
	swap_numbers(&numbers[smaller_count], &numbers[count - 1]);
	return (smaller_count);
}

/* Quicksort. */
void	sort_array(int *numbers, int count)
{
	int	pivot_position;

	if (count < 2)
		return ;
	pivot_position = split_by_last_number(numbers, count);
	sort_array(numbers, pivot_position);
	sort_array(numbers + pivot_position + 1, count - pivot_position - 1);
}
