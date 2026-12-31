/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   write_text.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emunoz <emunoz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/03 18:42:35 by emunoz            #+#    #+#             */
/*   Updated: 2026/12/30 15:00:00 by emunoz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	write_text(int file_descriptor, const char *text)
{
	size_t	length;

	length = 0;
	while (text[length])
		length++;
	if (write(file_descriptor, text, length) < 0)
		return ;
}
