/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:14:21 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/10 12:32:19 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_numbers(int ac, char **av, t_node **head)
{
	int i;
	int result;
	int sign;
	char *arg;
	long long value;
	bool has_number;
	t_node *new_node;

	sign = 1;
	i = 1;
	if (ac < 2)
		return (1);
	while (i < ac)
	{
		arg = av[i];
		has_number = false;
		if (!*arg)
			return (error(head));
		while (*arg)
		{
			while (*arg && ft_isspace(*arg))
				++arg;
			if (!*arg)
				break ;
			sign = parse_sign(&arg);
			if (!ft_isdigit(*arg))
				return (error(head));
			result = parse_value(&arg, &value, sign);
			if (result)
				return (error(head));
			has_number = true;
			result = check_duplicate(*head, value * sign);
			if (result == 0)
				return (error(head));
			new_node = create_node(value * sign);
			if (!new_node)
				return (error(head));
			add_node(head, new_node);
		}
		if (!has_number)
			return (error(head));
		++i;
	}
	return (0);
}
