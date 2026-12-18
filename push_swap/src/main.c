/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:20:35 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/16 17:26:45 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "../ft_printf/ft_printf.h"
// #include "../include/push_swap.h"
#include "push_swap.h"

// int	main(int ac, char **av)
// {
// 	t_node	*head;
// 	t_stack a;
// 	t_stack b;
// 	int		sort_type;
// 	int		start;
// 	int		result;
// 	bool	bench;
// 	bool	strategy_set;

// 	if (ac < 2)
// 		return (0);
// 	sort_type = ADAPTIVE;
// 	bench = false;
// 	strategy_set = false;
// 	start = 1;
// 	head = NULL;
// 	result = parse_options(ac, av, &sort_type, &bench, &start, &strategy_set);
// 	if (result == -1)
// 		return (0);
// 	if (start >= ac)
// 		return (error(&head));
// 	result = parse_numbers(ac, av, &head, start);
// 	if (result == -1)
// 		return (0);
// 	result = initialize_stacks(&a, &b, head);
// 	if (result == -1)
//     	return (error(&head));
// 	delete_nodes(&head);
// 	return (0);
// }

int	main(int ac, char **av)
{
	if (ac < 2)
		return (0);
	return (run_program(ac, av));
}
// int	main(int ac, char **av)
// {
// 	int		sort_type;

// 	t_node	*head;
// 	t_node	*curr;
// 	int		tcheck;

// 	sort_type = ADAPTIVE;
// 	head = NULL;
// 	tcheck = parse_numbers(ac, av, &head);
// 	if (tcheck == -1)
// 		return (0);
// 	if (tcheck == 1)
// 		return (0);
// 	curr = head;
// 	while (curr)
// 	{
// 		ft_printf("%d \n", curr->value);
// 		curr = curr->next;
// 	}
// 	curr = head;
// 	delete_nodes(&head);
// }
