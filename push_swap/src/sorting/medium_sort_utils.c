/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 05:24:58 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/20 05:33:46 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_chunk_size(int size)
{
	int	i;

	i = 1;
	while (i * i < size)
		i++;
	return (i);
}

static int	find_max_position(t_stack *b)
{
	t_node	*current;
	int		max_index;
	int		max_position;
	int		position;

	if (!b || !b->top)
		return (-1);
	current = b->top;
	max_index = current->index;
	max_position = 0;
	position = 0;
	while (current)
	{
		if (current->index > max_index)
		{
			max_index = current->index;
			max_position = position;
		}
		current = current->next;
		position++;
	}
	return (max_position);
}

static void	move_max_to_top(t_stack *b, int position)
{
	int	i;

	i = 0;
	if (position > b->size / 2)
	{
		while (i < b->size - position)
		{
			rrb(b);
			i++;
		}
	}
	else
	{
		while (i < position)
		{
			rb(b);
			i++;
		}
	}
}

int	push_back(t_stack *a, t_stack *b)
{
	int	position;

	while (b->size > 0)
	{
		position = find_max_position(b);
		if (position == -1)
			return (-1);
		move_max_to_top(b, position);
		pa(a, b);
	}
	return (0);
}
