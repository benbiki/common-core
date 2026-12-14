/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:20:35 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/12 14:01:29 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf/ft_printf.h"
#include "../include/push_swap.h"

int	main(int ac, char **av)
{
	int sort_type;

    sort_type = ADAPTIVE;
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
}
