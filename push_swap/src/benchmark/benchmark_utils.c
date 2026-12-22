/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 01:45:43 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/22 03:15:58 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_operations(t_stack *a)
{
	t_bench	*sum;
	int		total;

	sum = a->bench;
	total = 0;
	total += sum->sa;
	total += sum->sb;
	total += sum->ss;
	total += sum->pa;
	total += sum->pb;
	total += sum->ra;
	total += sum->rb;
	total += sum->rr;
	total += sum->rra;
	total += sum->rrb;
	total += sum->rrr;
	return (total);
}

double	calculate_disorder(t_stack *a)
{
	t_node	*current;
	t_node	*next;
	double	total_pairs;
	double	inversions;

	if (a->size < 2)
		return (0);
	inversions = 0;
	current = a->top;
	while (current)
	{
		next = current->next;
		while (next)
		{
			if (current->value > next->value)
				inversions++;
			next = next->next;
		}
		current = current->next;
	}
	total_pairs = ((double)a->size * (a->size - 1)) / 2;
	return ((inversions / total_pairs) * 100);
}


