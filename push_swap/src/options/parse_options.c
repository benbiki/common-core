/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_options.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:13:36 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/16 17:19:08 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_options(int ac, char **av, int *sort_type, bool *bench, int *start,
		bool *strategy_set)
{
	int	result;

	*start = 1;
	while (*start < ac)
	{
		result = parse_bench(av, bench, start);
		if (result == -1)
			return (write(2, "Error\n", 6), -1);
		if (result == 1)
			continue ;
		result = parse_strategy(av, sort_type, start, strategy_set);
		if (result == -1)
			return (write(2, "Error\n", 6), -1);
		if (result == 1)
			continue ;
		if (ft_strncmp(av[*start], "--", 2) == 0)
			return (write(2, "Error\n", 6), -1);
		break ;
	}
	return (0);
}
