/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_minmax.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mewaysi <mewaysi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 00:00:00 by mewaysi           #+#    #+#             */
/*   Updated: 2026/01/31 00:00:00 by mewaysi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int stack_min(t_stack *stack)
{
    t_node *current;
    int min;
    
    if (!stack || !stack->top)
        return (0);
    
    current = stack->top;
    min = current->value;
    
    while (current)
    {
        if (current->value < min)
            min = current->value;
        current = current->next;
    }
    return (min);
}

int stack_max(t_stack *stack)
{
    t_node *current;
    int max;
    
    if (!stack || !stack->top)
        return (0);
    
    current = stack->top;
    max = current->value;
    
    while (current)
    {
        if (current->value > max)
            max = current->value;
        current = current->next;
    }
    return (max);
}

int stack_min_index(t_stack *stack)
{
    t_node *current;
    int min_index;
    int min_value;
    
    if (!stack || !stack->top)
        return (0);
    
    current = stack->top;
    min_value = current->value;
    min_index = current->index;
    
    while (current)
    {
        if (current->value < min_value)
        {
            min_value = current->value;
            min_index = current->index;
        }
        current = current->next;
    }
    return (min_index);
}

int stack_max_index(t_stack *stack)
{
    t_node *current;
    int max_index;
    int max_value;
    
    if (!stack || !stack->top)
        return (0);
    
    current = stack->top;
    max_value = current->value;
    max_index = current->index;
    
    while (current)
    {
        if (current->value > max_value)
        {
            max_value = current->value;
            max_index = current->index;
        }
        current = current->next;
    }
    return (max_index);
}

int ft_sqrt(int n)
{
    int i;
    
    if (n <= 0)
        return (0);
    
    i = 1;
    while (i * i < n)
        i++;
    
    if (i * i > n)
        i--;
    
    return (i);
}

int get_max_bits(t_stack *stack)
{
    t_node *current;
    int max;
    int bits;
    
    if (!stack || !stack->top)
        return (0);
    
    current = stack->top;
    max = current->index;
    
    while (current)
    {
        if (current->index > max)
            max = current->index;
        current = current->next;
    }
    
    bits = 0;
    while ((max >> bits) != 0)
        bits++;
    
    return (bits);
}
