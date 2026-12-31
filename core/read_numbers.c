/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_numbers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emunoz <emunoz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/25 18:30:10 by emunoz            #+#    #+#             */
/*   Updated: 2026/12/30 15:00:00 by emunoz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* Accepts an optional sign and only digits, inside the limits of an int. */
static bool	read_number(const char *text, int *number)
{
	const bool	is_negative = *text == '-';
	long long	value;

	value = 0;
	if (*text == '+' || *text == '-')
		text++;
	if (!*text)
		return (false);
	while (*text >= '0' && *text <= '9')
	{
		value = value * 10 + (*text - '0');
		if (value > (long long)INT_MAX + is_negative)
			return (false);
		text++;
	}
	if (is_negative)
		value = -value;
	*number = (int)value;
	return (*text == '\0');
}

static bool	is_repeated(const int *numbers, int position)
{
	int	index;

	index = 0;
	while (index < position)
	{
		if (numbers[index] == numbers[position])
			return (true);
		index++;
	}
	return (false);
}

/* Returns NULL if any argument is not a number or is repeated. */
int	*read_numbers(int count, char **arguments)
{
	int	*numbers;
	int	index;

	numbers = malloc(sizeof(int) * count);
	if (!numbers)
		return (NULL);
	index = 0;
	while (index < count)
	{
		if (!read_number(arguments[index], &numbers[index])
			|| is_repeated(numbers, index))
		{
			free(numbers);
			return (NULL);
		}
		index++;
	}
	return (numbers);
}
