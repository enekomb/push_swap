/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emunoz <emunoz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 12:23:41 by emunoz            #+#    #+#             */
/*   Updated: 2026/12/30 15:00:00 by emunoz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#define MAX_FEW_NUMBERS 5

static void	sort_numbers(int *numbers, int count)
{
	t_stacks	stacks;

	stacks.a = create_stack(numbers, count);
	stacks.b = NULL;
	if (stacks.a && !is_sorted(stacks.a))
	{
		if (count <= MAX_FEW_NUMBERS)
			sort_few_numbers(&stacks);
		else
		{
			sort_array(numbers, count);
			sort_many_numbers(&stacks, numbers, count);
		}
	}
	free_stack(stacks.a);
}

int	main(int argc, char **argv)
{
	const int	count = argc - 1;
	int			*numbers;

	if (count < 1)
		return (EXIT_SUCCESS);
	numbers = read_numbers(count, argv + 1);
	if (!numbers)
	{
		write_text(STDERR_FILENO, "Error\n");
		return (EXIT_FAILURE);
	}
	sort_numbers(numbers, count);
	free(numbers);
	return (EXIT_SUCCESS);
}
