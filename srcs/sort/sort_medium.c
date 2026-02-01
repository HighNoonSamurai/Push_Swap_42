/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mewaysi <mewaysi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 06:56:04 by mewaysi           #+#    #+#             */
/*   Updated: 2026/01/31 07:24:08 by mewaysi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int calculate_chunk_size(int size)
{
    if (size <= 50)
        return 5;
    else if (size <= 100)
        return 10;
    else if (size <= 200)
        return 20;
    else if (size <= 500)
        return 30;
    else
        return 50;
}

void sort_medium(t_data *data)
{
    int size;
    int chunk_size;
    int i;
    int pushed;
    
    if (!data || !data->a || stack_is_sorted(data->a))
        return;
    
    size = data->a->size;
    chunk_size = calculate_chunk_size(size);
    i = 0;
    pushed = 0;
    
    while (data->a->size > 0)
    {
        if (data->a->top->index <= i)
        {
            pb(data, 1);
            pushed++;
            i++;
        }
        else if (data->a->top->index <= i + chunk_size)
        {
            pb(data, 1);
            rb(data, 1);
            pushed++;
            i++;
        }
        else
            ra(data, 1);
    }
    
    while (data->b->size > 0)
    {
        int pos = get_position(data->b, data->b->size - 1);
        if (pos <= data->b->size / 2)
        {
            while (pos-- > 0)
                rb(data, 1);
        }
        else
        {
            pos = data->b->size - pos;
            while (pos-- > 0)
                rrb(data, 1);
        }
        pa(data, 1);
    }
}