/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mewaysi <mewaysi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 22:06:44 by mewaysi           #+#    #+#             */
/*   Updated: 2026/01/31 07:46:28 by mewaysi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void sort_simple(t_data *data)
{
    int i;
    int j;
    int size;
    
    if (!data || !data->a || stack_is_sorted(data->a))
        return;
    
    size = data->a->size;
    i = 0;
    
    while (i < size - 1)
    {
        j = 0;
        while (j < size - i - 1)
        {
            if (data->a->top->value > data->a->top->next->value)
                sa(data, 1);
            if (j < size - i - 2)
                ra(data, 1);
            j++;
        }
        
        j = 0;
        while (j < size - i - 2)
        {
            rra(data, 1);
            j++;
        }
        i++;
    }
}