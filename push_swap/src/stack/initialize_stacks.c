/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initialize_stacks.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:35:57 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/16 18:52:00 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

int initialize_stacks(t_stack *a, t_stack *b, t_node *head)
{
    t_node *current;
    if (!a || !b || !head)
        return (-1);
    a->size = 1;
    current = head;
    a->top = head;
    while (current->next != NULL)
    {
        current = current->next;
        a->size++;
    }  
    a->bottom = current;
    b->top = NULL;
    b->bottom = NULL;
    b->size = 0;
    return (0);
}
