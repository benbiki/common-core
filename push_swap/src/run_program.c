/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run_program.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 21:08:45 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/20 05:37:32 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	run_program(int ac, char **av)
{
	t_node	*head;
	t_stack	a;
	t_stack	b;
	int		sort_type;
	bool	bench;

	head = NULL;
	if (parse_input(ac, av, &head, &sort_type, &bench) == -1)
		return (0);
	if (initialize_stacks(&a, &b, head) == -1)
		return (error(&head));
	assign_indices(&a);
	if (sort_type == SIMPLE)
		simple_sort(&a, &b);
	if (medium_sort(&a, &b) == -1)
	{
		free_stacks(&a, &b);
		return (-1);
	}
	free_stacks(&a, &b);
	return (0);
}
