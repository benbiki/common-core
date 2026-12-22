/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initialize_stacks.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:35:57 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/22 01:46:09 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	initialize_stacks(t_stack *a, t_stack *b, t_node *head, t_bench *bench)
{
	t_node	*current;

	if (!a || !b || !head || !bench)
		return (-1);
	a->bench = bench;
	b->bench = bench;
	a->size = 1;
	a->top = head;
	current = head;
	while (current->next)
	{
		current = current->next;
		a->size++;
	}
	a->bottom = current;
	b->top = NULL;
	b->bottom = NULL;
	b->size = 0;
	return (0);
}
