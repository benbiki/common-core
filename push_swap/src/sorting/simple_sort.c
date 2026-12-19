/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:59:27 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/19 03:28:57 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_position(t_stack *a)
{
	t_node	*current;
	int		min_value;
	int		min_position;
	int		position;

	if (!a || !a->top)
		return (-1);
	current = a->top;
	min_value = current->value;
	min_position = 0;
	position = 0;
	while (current)
	{
		if (current->value < min_value)
		{
			min_value = current->value;
			min_position = position;
		}
		current = current->next;
		position++;
	}
	return (min_position);
}

static void	move_min_to_top(t_stack *a, int min_position)
{
	int	rotations;

	if (min_position <= a->size / 2)
	{
		while (min_position > 0)
		{
			ra(a);
			min_position--;
		}
	}
	else
	{
		rotations = a->size - min_position;
		while (rotations > 0)
		{
			rra(a);
			rotations--;
		}
	}
}

void	simple_sort(t_stack *a, t_stack *b)
{
	int	min_position;

	while (a->size > 1)
	{
		min_position = find_min_position(a);
		move_min_to_top(a, min_position);
		pb(a, b);
	}
	while (b->size > 0)
		pa(a, b);
}
