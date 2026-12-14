/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:20:35 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/10 12:20:36 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isspace(int c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

// !keep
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

// ! KEEP
t_node	*create_node(int value)
{
	t_node	*new_node;

	new_node = malloc(sizeof(t_node));
	if (!new_node)
		return (NULL);
	new_node->value = value;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (new_node);
}

void	add_node(t_node **head, t_node *new_node)
{
	t_node	*curr;

	if (!head || !new_node)
		return ;
	if (!*head)
	{
		*head = new_node;
		return ;
	}
	curr = *head;
	while (curr->next)
		curr = curr->next;
	curr->next = new_node;
	new_node->prev = curr;
}

void	delete_nodes(t_node **head)
{
	t_node	*old_node;

	while (*head)
	{
		old_node = *head;
		*head = (*head)->next;
		free(old_node);
	}
}
int	error(t_node **head)
{
	delete_nodes(head);
	write(2, "Error\n", 6);
	return (-1);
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
int	parse_numbers(int ac, char **av, t_node **head)
{
	int			i;
	int			result;
	int			sign;
	char		*arg;
	long long	value;
	bool		has_number;
	t_node		*new_node;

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

int	main(int ac, char **av)
{
	t_node	*head;
	t_node	*curr;
	int		tcheck;

	head = NULL;
	tcheck = parse_numbers(ac, av, &head);
	if (tcheck == -1)
		return (0);
	if (tcheck == 1)
		return (0);
	curr = head;
	while (curr)
	{
		ft_printf("%d \n", curr->value);
		curr = curr->next;
	}
	curr = head;
	delete_nodes(&head);
	// free(head);
}
