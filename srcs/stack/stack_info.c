/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_info.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mewaysi <mewaysi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 22:06:23 by mewaysi           #+#    #+#             */
/*   Updated: 2026/01/30 22:06:24 by mewaysi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int stack_is_sorted(t_stack *stack)
{
    t_node *current;
    
    if (!stack || stack->size < 2)
        return (1);
    
    current = stack->top;
    while (current->next)
    {
        if (current->index > current->next->index)
            return (0);
        current = current->next;
    }
    return (1);
}

void index_stack(t_stack *stack)
{
    t_node *current;
    t_node *compare;
    int index;
    
    if (!stack || stack->size == 0)
        return;
    
    current = stack->top;
    while (current)
    {
        index = 0;
        compare = stack->top;
        while (compare)
        {
            if (compare->value < current->value)
                index++;
            compare = compare->next;
        }
        current->index = index;
        current = current->next;
    }
}