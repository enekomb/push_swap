/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emunoz <emunoz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/25 17:38:30 by emunoz            #+#    #+#             */
/*   Updated: 2026/12/30 15:00:00 by emunoz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* Swaps the two numbers at the top. */
void	swap_a(t_stacks *stacks)
{
	int	number;

	if (!stacks->a || !stacks->a->next)
		return ;
	number = stacks->a->number;
	stacks->a->number = stacks->a->next->number;
	stacks->a->next->number = number;
	write_text(STDOUT_FILENO, "sa\n");
}
