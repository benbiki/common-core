/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:14:21 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/16 17:25:15 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_input(int ac, char **av, t_node **head, int *sort_type, bool *bench)
{
	int		start;
	bool	strategy_set;

	start = 1;
	strategy_set = false;
	*sort_type = ADAPTIVE;
	*bench = false;
	if (parse_options(ac, av, sort_type, bench, &start, &strategy_set) == -1)
		return (-1);
	if (start >= ac)
		return (error(head));
	return (parse_numbers(ac, av, head, start));
}
