/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:02:43 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/10 13:31:53 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

// # include "../Libft/libft.h"
// # include "../ft_printf/ft_printf.h"

# include "libft.h"
# include "ft_printf.h"
# include <limits.h>
# include <stdbool.h>
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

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

#endif