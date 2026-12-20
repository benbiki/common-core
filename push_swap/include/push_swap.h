/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:02:43 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/20 05:39:25 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <limits.h>
# include <stdbool.h>
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

# define SIMPLE 0
# define MEDIUM 1
# define COMPLEX 2
# define ADAPTIVE 3

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*prev;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	t_node			*bottom;
	int				size;
}					t_stack;

typedef struct s_stacks
{
	t_stack			*a;
	t_stack			*b;
}					t_stacks;
//! main
int					run_program(int ac, char **av);

//! stack
int					initialize_stacks(t_stack *a, t_stack *b, t_node *head);
void				free_stacks(t_stack *a, t_stack *b);
int					run_program(int ac, char **av);

/*                           sorting                           */
//! simpele
void				simple_sort(t_stack *a, t_stack *b);
void				assign_indices(t_stack *a);

//! meduim
int					get_chunk_size(int size);
// int					count_in_chunk(t_stack *a, int min, int max);
// int					push_one_chunk(t_stack *a, t_stack *b, int min, int max);
int					push_chunks(t_stack *a, t_stack *b, int chunk_size);
// int					find_max_position(t_stack *b);
// void				move_max_to_top(t_stack *b, int position);
int					push_back(t_stack *a, t_stack *b);
int					medium_sort(t_stack *a, t_stack *b);

//! operasion

void				sa(t_stack *a);
void				sb(t_stack *b);
void				ss(t_stack *a, t_stack *b);

void				pa(t_stack *a, t_stack *b);
void				pb(t_stack *a, t_stack *b);

void				ra(t_stack *a);
void				rb(t_stack *b);
void				rr(t_stack *a, t_stack *b);

void				rra(t_stack *a);
void				rrb(t_stack *b);
void				rrr(t_stack *a, t_stack *b);

//! parsing

int					ft_isspace(int c);
int					parse_sign(char **arg);
int					check_duplicate(t_node *head, int c);
int					parse_numbers(int ac, char **av, t_node **head, int start);
bool				parse_value(char **av, long long *value, int sign);

t_node				*create_node(int value);
void				delete_nodes(t_node **head);
void				add_node(t_node **head, t_node *new_node);

int					error(t_node **head);

//! strategy
int					parse_options(int ac, char **av, int *sort_type,
						bool *bench, int *start, bool *strategy_set);
int					parse_strategy(char **av, int *sort_type, int *start,
						bool *strategy_set);
int					parse_bench(char **av, bool *bench, int *start);
int					parse_input(int ac, char **av, t_node **head,
						int *sort_type, bool *bench);

#endif