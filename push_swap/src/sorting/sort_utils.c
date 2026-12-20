/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 01:44:53 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/20 01:45:30 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_indices(t_stack *a)
{
	t_node *current;
	t_node *compare;

	current = a->top;
	while (current)
	{
		current->index = 0;
		compare = a->top;
		while (compare)
		{
			if (current->value > compare->value)
				current->index++;

			compare = compare->next;
		}
		current = current->next;
	}
}
