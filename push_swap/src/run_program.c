/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run_program.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 21:08:45 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/21 06:33:17 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_stack(t_stack *stack, char *name)
{
	t_node	*current;

	current = stack->top;
	printf("%s: TOP -> ", name);
	while (current)
	{
		printf("[%d ->> index = %d] --> ", current->value, current->index);
		current = current->next;
	}
	printf("NULL\n");
}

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
	print_stack(&a, "BEFORE A"); //! PRINT BEFORE
	if (sort_type == SIMPLE)
		simple_sort(&a, &b);
	if (medium_sort(&a, &b) == -1)
	{
		free_stacks(&a, &b);
		return (-1);
	}
	if (sort_type == COMPLEX)
		radix_sort(&a, &b);
	print_stack(&a, "A"); //! PRINT AFTER
	print_stack(&b, "B");
	free_stacks(&a, &b);
	return (0);
}

// static void	print_stack(t_stack *stack, char *name)
// {
// 	t_node	*current;

// 	current = stack->top;
// 	printf("%s: ", name);
// 	while (current)
// 	{
// 		printf("%d(index:%d) ", current->value, current->index);
// 		current = current->next;
// 	}
// 	printf("\n");
// }