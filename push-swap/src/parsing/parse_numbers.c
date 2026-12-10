/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:14:21 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/10 12:39:25 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	append_value(t_node **head, int value)
{
	t_node	*new_node;

	if (!check_duplicate(*head, value))
		return (error(head));
	new_node = create_node(value);
	if (!new_node)
		return (error(head));
	add_node(head, new_node);
	return (0);
}

static int	parse_token(char **arg, t_node **head)
{
	int			sign;
	int			result;
	long long	value;

	sign = parse_sign(arg);
	if (!ft_isdigit(**arg))
		return (error(head));
	result = parse_value(arg, &value, sign);
	if (result)
		return (error(head));
	return (append_value(head, value * sign));
}

static void	skip_spaces(char **arg)
{
	while (**arg && ft_isspace(**arg))
		++(*arg);
}

static int	parse_argument(char *arg, t_node **head)
{
	bool	has_number;
	int		result;

	has_number = false;
	if (!*arg)
		return (error(head));
	while (*arg)
	{
		skip_spaces(&arg);
		if (!*arg)
			break ;
		result = parse_token(&arg, head);
		if (result == -1)
			return (-1);
		has_number = true;
	}
	if (!has_number)
		return (error(head));
	return (0);
}

int	parse_numbers(int ac, char **av, t_node **head)
{
	int	i;

	if (ac < 2)
		return (1);
	i = 1;
	while (i < ac)
	{
		if (parse_argument(av[i], head) == -1)
			return (-1);
		i++;
	}
	return (0);
}
