/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:42:58 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/16 16:55:20 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static int	check_stack(char *name, t_stack *stack)
{
	t_node	*current;
	t_node	*previous;
	int		count;

	current = stack->top;
	previous = NULL;
	count = 0;
	while (current)
	{
		if (current->prev != previous)
		{
			printf("%s: ERROR in prev link\n", name);
			return (1);
		}
		previous = current;
		current = current->next;
		count++;
	}
	if (count != stack->size)
	{
		printf("%s: ERROR in size\n", name);
		return (1);
	}
	if (previous != stack->bottom)
	{
		printf("%s: ERROR in bottom\n", name);
		return (1);
	}
	if (stack->size == 0 && (stack->top || stack->bottom))
	{
		printf("%s: ERROR empty stack\n", name);
		return (1);
	}
	printf("%s: OK\n", name);
	return (0);
}

static void	print_stack(char *name, t_stack *stack)
{
	t_node	*current;

	printf("%s (size=%d): ", name, stack->size);
	current = stack->top;
	while (current)
	{
		printf("%d ", current->value);
		current = current->next;
	}
	printf("\n");
}

static void	init_stack(t_stack *stack, t_node *n1, t_node *n2, t_node *n3,
		int v1, int v2, int v3)
{
	n1->value = v1;
	n1->prev = NULL;
	n1->next = n2;
	n2->value = v2;
	n2->prev = n1;
	n2->next = n3;
	n3->value = v3;
	n3->prev = n2;
	n3->next = NULL;
	stack->top = n1;
	stack->bottom = n3;
	stack->size = 3;
}

int	main(void)
{
	t_node a1, a2, a3;
	t_node b1, b2, b3;
	t_stack a, b;
	printf("\n=== INITIAL STACKS ===\n");
	init_stack(&a, &a1, &a2, &a3, 10, 20, 30);
	init_stack(&b, &b1, &b2, &b3, 40, 50, 60);
	print_stack("A", &a);
	print_stack("B", &b);
	printf("\n=== SWAP OPERATIONS ===\n");
	sa(&a);
	sb(&b);
	ss(&a, &b);
	print_stack("A", &a);
	print_stack("B", &b);
	check_stack("A", &a);
	check_stack("B", &b);
	printf("\n=== PUSH OPERATIONS ===\n");
	pb(&a, &b);
	print_stack("A", &a);
	print_stack("B", &b);
	check_stack("A", &a);
	check_stack("B", &b);
	pa(&a, &b);
	print_stack("A", &a);
	print_stack("B", &b);
	check_stack("A", &a);
	check_stack("B", &b);
	printf("\n=== ROTATE OPERATIONS ===\n");
	ra(&a);
	rb(&b);
	rr(&a, &b);
	print_stack("A", &a);
	print_stack("B", &b);
	check_stack("A", &a);
	check_stack("B", &b);
	printf("\n=== REVERSE ROTATE OPERATIONS ===\n");
	rra(&a);
	rrb(&b);
	rrr(&a, &b);
	print_stack("A", &a);
	print_stack("B", &b);
	check_stack("A", &a);
	check_stack("B", &b);
	printf("\n=== EMPTY STACK TEST ===\n");
	a.top = NULL;
	a.bottom = NULL;
	a.size = 0;
	sa(&a);
	pa(&b, &a);
	ra(&a);
	rra(&a);
	print_stack("A", &a);
	check_stack("A", &a);
	printf("\n=== ONE ELEMENT TEST ===\n");
	a1.value = 99;
	a1.prev = NULL;
	a1.next = NULL;
	a.top = &a1;
	a.bottom = &a1;
	a.size = 1;
	sa(&a);
	ra(&a);
	rra(&a);
	print_stack("A", &a);
	check_stack("A", &a);
	printf("\n=== TWO ELEMENTS TEST ===\n");
	init_stack(&a, &a1, &a2, &a3, 10, 20, 30);
	a3.prev = NULL;
	a2.next = NULL;
	a.bottom = &a2;
	a.size = 2;
	sa(&a);
	print_stack("A", &a);
	check_stack("A", &a);
	printf("\n=== SS WITH EMPTY B ===\n");
	init_stack(&a, &a1, &a2, &a3, 10, 20, 30);
	b.top = NULL;
	b.bottom = NULL;
	b.size = 0;
	ss(&a, &b);
	print_stack("A", &a);
	print_stack("B", &b);
	check_stack("A", &a);
	check_stack("B", &b);
	printf("\n=== RR WITH EMPTY B ===\n");
	init_stack(&a, &a1, &a2, &a3, 10, 20, 30);
	rr(&a, &b);
	print_stack("A", &a);
	print_stack("B", &b);
	check_stack("A", &a);
	check_stack("B", &b);
	printf("\n=== RRR WITH ONE ELEMENT IN B ===\n");
	b1.value = 99;
	b1.prev = NULL;
	b1.next = NULL;
	b.top = &b1;
	b.bottom = &b1;
	b.size = 1;
	rrr(&a, &b);
	print_stack("A", &a);
	print_stack("B", &b);
	check_stack("A", &a);
	check_stack("B", &b);
	return (0);
}

// swp.c
// static void	print_stack(t_stack *stack)
// {
// 	t_node	*current;

// 	current = stack->top;
// 	printf("SIZE: %d | ", stack->size);
// 	while (current)
// 	{
// 		printf("%d ", current->value);
// 		current = current->next;
// 	}
// 	printf("\n");
// }

// int	main(void)
// {
// 	t_node	n1;
// 	t_node	n2;
// 	t_node	n3;
// 	t_stack	a;

// 	n1.value = 10;
// 	n1.prev = NULL;
// 	n1.next = NULL;
// 	n2.value = 20;
// 	n2.prev = NULL;
// 	n2.next = NULL;
// 	n3.value = 30;
// 	n3.prev = NULL;
// 	n3.next = NULL;
// 	printf("TEST 1: THREE ELEMENTS\n");
// 	n1.next = &n2;
// 	n2.prev = &n1;
// 	n2.next = &n3;
// 	n3.prev = &n2;
// 	a.top = &n1;
// 	a.bottom = &n3;
// 	a.size = 3;
// 	sa(&a);
// 	print_stack(&a);
// 	printf("Expected: 20 10 30\n\n");
// 	printf("TEST 2: TWO ELEMENTS\n");
// 	n1.value = 10;
// 	n2.value = 20;
// 	n1.prev = NULL;
// 	n1.next = &n2;
// 	n2.prev = &n1;
// 	n2.next = NULL;
// 	a.top = &n1;
// 	a.bottom = &n2;
// 	a.size = 2;
// 	sa(&a);
// 	print_stack(&a);
// 	printf("Expected: 20 10\n");
// 	printf("TOP: %d | BOTTOM: %d\n\n", a.top->value, a.bottom->value);
// 	printf("TEST 3: ONE ELEMENT\n");
// 	n1.prev = NULL;
// 	n1.next = NULL;
// 	a.top = &n1;
// 	a.bottom = &n1;
// 	a.size = 1;
// 	sa(&a);
// 	print_stack(&a);
// 	printf("Expected: 10\n\n");
// 	printf("TEST 4: EMPTY STACK\n");
// 	a.top = NULL;
// 	a.bottom = NULL;
// 	a.size = 0;
// 	sa(&a);
// 	print_stack(&a);
// 	printf("Expected: SIZE: 0\n");
// 	return (0);
// }
