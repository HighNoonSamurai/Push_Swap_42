/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_push.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mewaysi <mewaysi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 17:48:51 by baorabi           #+#    #+#             */
/*   Updated: 2026/01/31 07:12:05 by mewaysi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_to(t_stack *src , t_stack *dst)
{
	t_node	*node;

	if (!src || src->size == 0)
		return ;
	node = stack_pop(src);
	stack_push(dst, node);
	
}

void	pa(t_data *data, int print)
{
	push_to(data->b, data->a);
	if (print)
	{
		if (write(1, "pa\n", 3) == -1)
			return ;
	}
	data->bench.pa++;
	data->bench.total++;
}

void	pb(t_data *data, int print)
{
	push_to(data->a, data->b);
	if (print)
	{
		if (write(1, "pb\n", 3) == -1)
			return ;
	}
	data->bench.pb++;
	data->bench.total++;
}