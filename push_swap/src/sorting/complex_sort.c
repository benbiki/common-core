/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:59:56 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/21 06:17:08 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(int size)
{
	int	i;
	int	index_size;

	index_size = size - 1;
	i = 0;
	while (index_size != 0)
	{
		index_size = index_size / 2;
		i++;
	}
	return (i);
}

static void	radix_pass(t_stack *a, t_stack *b, int bit)
{
	int	count;

	count = a->size;
	while (count > 0)
	{
		if ((a->top->index >> bit) & 1)
			ra(a);
		else
			pb(a, b);
		count--;
	}
	while (b->size > 0)
		pa(a, b);
}

void	radix_sort(t_stack *a, t_stack *b)
{
	int	size;
	int	i;

	size = get_max_bits(a->size);
	i = 0;
	while (i < size)
	{
		radix_pass(a, b, i);
		i++;
	}
}
