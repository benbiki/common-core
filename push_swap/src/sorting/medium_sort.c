/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:59:58 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/20 05:33:17 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_in_chunk(t_stack *a, int min, int max)
{
	t_node	*current;
	int		i;

	current = a->top;
	i = 0;
	while (current)
	{
		if (current->index >= min && current->index <= max)
			i++;
		current = current->next;
	}
	return (i);
}

static int	push_one_chunk(t_stack *a, t_stack *b, int min, int max)
{
	int	count;
	int	scanned;

	scanned = 0;
	count = count_in_chunk(a, min, max);
	while (count > 0 && a->size > 0)
	{
		if (a->top->index >= min && a->top->index <= max)
		{
			pb(a, b);
			count--;
			scanned = 0;
		}
		else
		{
			if (scanned == a->size)
				return (-1);
			ra(a);
			scanned++;
		}
	}
	return (0);
}

int	push_chunks(t_stack *a, t_stack *b, int chunk_size)
{
	int	min;
	int	max;
	int	status;
	int	total_size;

	min = 0;
	max = chunk_size - 1;
	total_size = a->size;
	while (min < total_size)
	{
		status = push_one_chunk(a, b, min, max);
		if (status == -1)
			return (-1);
		min += chunk_size;
		max += chunk_size;
	}
	return (0);
}

int	medium_sort(t_stack *a, t_stack *b)
{
	int	chunk_size;
	int	status;

	chunk_size = get_chunk_size(a->size);
	status = push_chunks(a, b, chunk_size);
	if (status == -1)
		return (-1);
	if (push_back(a, b) == -1)
		return (-1);
	return (0);
}
