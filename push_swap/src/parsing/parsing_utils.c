/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:41:12 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/10 13:06:53 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isspace(int c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

int	parse_sign(char **arg)
{
	int	sign;

	sign = 1;
	if (**arg && (**arg == '-' || **arg == '+'))
	{
		if (**arg == '-')
			sign = -1;
		++(*arg);
	}
	return (sign);
}

bool	parse_value(char **av, long long *value, int sign)
{
	*value = 0;
	while (**av && !ft_isspace(**av))
	{
		if (!ft_isdigit(**av))
			return (true);
		if (sign == 1 && *value > (INT_MAX - (**av - '0')) / 10)
			return (true);
		if (sign == -1 && *value > (-(long long)INT_MIN - (**av - '0')) / 10)
			return (true);
		*value = *value * 10 + (**av - '0');
		++(*av);
	}
	return (false);
}

int	check_duplicate(t_node *head, int c)
{
	t_node	*curr;

	curr = head;
	while (curr)
	{
		if (curr->value == c)
			return (0);
		curr = curr->next;
	}
	return (1);
}
