/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mewaysi <mewaysi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 22:06:53 by mewaysi           #+#    #+#             */
/*   Updated: 2026/01/31 07:23:11 by mewaysi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    sort_complex(t_data *data)
{
    int max_bits;
    int i;
    int j;
    int size;
    
    if (!data || !data->a || stack_is_sorted(data->a))
        return;
    
    max_bits = get_max_bits(data->a);
    i = 0;
    
    while (i < max_bits)
    {
        j = 0;
        size = data->a->size;
        while (j < size)
        {
            if (((data->a->top->index >> i) & 1) == 1)
                ra(data, 1);
            else
                pb(data, 1);
            j++;
        }
        while (data->b->size > 0)
            pa(data, 1);
        i++;
    }
}