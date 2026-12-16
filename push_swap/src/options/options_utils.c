/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   options_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:13:47 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/16 17:04:37 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_strategy(char **av, int *sort_type, int *start, bool *strategy_set)
{
	int	strategy;

	if (ft_strncmp(av[*start], "--adaptive", ft_strlen("--adaptive") + 1) == 0)
		strategy = ADAPTIVE;
	else if (ft_strncmp(av[*start], "--simple", ft_strlen("--simple") + 1) == 0)
		strategy = SIMPLE;
	else if (ft_strncmp(av[*start], "--medium", ft_strlen("--medium") + 1) == 0)
		strategy = MEDIUM;
	else if (ft_strncmp(av[*start], "--complex", ft_strlen("--complex")
			+ 1) == 0)
		strategy = COMPLEX;
	else
		return (0);
	if (*strategy_set)
		return (-1);
	*sort_type = strategy;
	*strategy_set = true;
	(*start)++;
	return (1);
}
int	parse_bench(char **av, bool *bench, int *start)
{
	if (ft_strncmp(av[*start], "--bench", ft_strlen("--bench") + 1) == 0)
	{
		if (*bench == true)
			return (-1);
		*bench = true;
		(*start)++;
		return (1);
	}
	return (0);
}
