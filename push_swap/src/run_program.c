/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run_program.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 21:08:45 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/22 03:38:34 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// static void	print_stack(t_stack *stack, char *name)
// {
// 	t_node	*current;

// 	current = stack->top;
// 	printf("%s: TOP -> ", name);
// 	while (current)
// 	{
// 		printf("[%d ->> index = %d] --> ", current->value, current->index);
// 		current = current->next;
// 	}
// 	printf("NULL\n");
// }

static int	execute_strategy(t_stack *a, t_stack *b, int sort_type)
{
	if (sort_type == SIMPLE)
		simple_sort(a, b);
	else if (sort_type == MEDIUM)
	{
		if (medium_sort(a, b) == -1)
			return (-1);
	}
	else if (sort_type == COMPLEX)
		radix_sort(a, b);
	return (0);
}

static int	init_program(t_stack *a, t_stack *b, t_node *head,
		t_bench *benchmark)
{
	if (initialize_stacks(a, b, head, benchmark) == -1)
		return (-1);
	benchmark->disorder = calculate_disorder(a);
	return (0);
}

int	run_program(int ac, char **av)
{
	t_node	*head;
	t_bench	benchmark;
	t_stack	a;
	t_stack	b;
	int		sort_type;

	benchmark = (t_bench){0};
	head = NULL;
	if (parse_input(ac, av, &head, &sort_type, &benchmark.bench_enabled) == -1)
		return (0);
	if (init_program(&a, &b, head, &benchmark) == -1)
		return (error(&head));
	assign_indices(&a);
	// print_stack(&a, "BEFORE A"); //! befor sorting
	if (execute_strategy(&a, &b, sort_type) == -1)
	{
		free_stacks(&a, &b);
		return (-1);
	}
	// print_stack(&a, "A"); //! after sorting
	// print_stack(&b, "B");
	if (benchmark.bench_enabled)
    	print_benchmark(&a, sort_type);
	free_stacks(&a, &b);
	return (0);
}
