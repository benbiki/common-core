/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:02:43 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/13 15:39:22 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "ft_printf.h"
# include "libft.h"
# include <limits.h>
# include <stdbool.h>
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

# define SIMPLE   0
# define MEDIUM   1
# define COMPLEX  2
# define ADAPTIVE 3

typedef struct s_node
{
	int				value;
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

int					ft_isspace(int c);
int					parse_sign(char **arg);
int					check_duplicate(t_node *head, int c);
int					parse_numbers(int ac, char **av, t_node **head);
bool				parse_value(char **av, long long *value, int sign);

t_node				*create_node(int value);
void				delete_nodes(t_node **head);
void				add_node(t_node **head, t_node *new_node);

int					error(t_node **head);


// strategy

int	parse_options(int ac, char **av, int *sort_type, bool *bench, int *start);
int	parse_bench(char **av, bool *bench, int *start);
int	parse_strategy(char **av, int *sort_type, int *start);


#endif