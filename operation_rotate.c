/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rotate.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mewaysi <mewaysi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 18:05:03 by baorabi           #+#    #+#             */
/*   Updated: 2026/01/31 00:00:00 by mewaysi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void rotate(t_stack *stack)
{
    t_node  *first;

    if(!stack || stack->size < 2)
        return ;
    first = stack->top;
    stack->top = first->next;
    stack->top->prev = NULL;
    first->next = NULL;
    first->prev = stack->bottom;
    stack->bottom->next = first;
    stack->bottom = first;
}

void	ra(t_data *data, int print)
{
	ssize_t	ret;

	rotate(data->a);
	if (print)
	{
		ret = write(1,"ra\n", 3);
		(void)ret;
	}
	data->bench.ra++;
	data->bench.total++;
}

void    rb(t_data *data, int print)
{
	ssize_t	ret;

    rotate(data->b);
    if (print)
	{
		ret = write(1, "rb\n", 3);
		(void)ret;
	}
    data->bench.rb++;
    data->bench.total++;
}

void    rr(t_data *data, int print)
{
	ssize_t	ret;

    ra(data, 0);
    rb(data, 0);
    if (print)
	{
		ret = write(1, "rr\n", 3);
		(void)ret;
	}
    data->bench.rr++;
    data->bench.total++;
}
