/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 03:15:35 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/22 03:59:37 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_strategy(int sort_type)
{
	if (sort_type == SIMPLE)
		ft_putstr_fd("[bench] strategy: Simple / O(n^2)\n", 2);
	else if (sort_type == MEDIUM)
		ft_putstr_fd("[bench] strategy: Medium / O(n√n)\n", 2);
	else if (sort_type == COMPLEX)
		ft_putstr_fd("[bench] strategy: Complex / O(n log n)\n", 2);
	else if (sort_type == ADAPTIVE)
		ft_putstr_fd("[bench] strategy: Adaptive / O(n√n)\n", 2);
}

static void	print_disorder(t_stack *a)
{
	int	disorder;

	disorder = (int)(a->bench->disorder * 100 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(disorder / 100, 2);
	ft_putchar_fd('.', 2);
	if (disorder % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(disorder % 100, 2);
	ft_putstr_fd("%\n", 2);
}

static void	print_operation(char *name, int count)
{
	ft_putstr_fd(name, 2);
	ft_putstr_fd(": ", 2);
	ft_putnbr_fd(count, 2);
}

static void	print_operations(t_bench *bench)
{
	ft_putstr_fd("[bench] ", 2);
	print_operation("sa", bench->sa);
	print_operation("sb", bench->sb);
	print_operation("ss", bench->ss);
	print_operation("pa", bench->pa);
	print_operation("pb", bench->pb);
	ft_putchar_fd('\n', 2);
	ft_putstr_fd("[bench] ", 2);
	print_operation("ra", bench->ra);
	print_operation("rb", bench->rb);
	print_operation("rr", bench->rr);
	print_operation("rra", bench->rra);
	print_operation("rrb", bench->rrb);
	print_operation("rrr", bench->rrr);
	ft_putchar_fd('\n', 2);
}

void	print_benchmark(t_stack *a, int sort_type)
{
	print_disorder(a);
	print_strategy(sort_type);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(count_operations(a), 2);
	ft_putchar_fd('\n', 2);
	print_operations(a->bench);
}
