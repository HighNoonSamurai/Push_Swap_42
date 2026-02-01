/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rotate.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baorabi <baraa.orabi@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 18:05:03 by baorabi           #+#    #+#             */
/*   Updated: 2026/02/01 15:16:57 by baorabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack *stack)
{
	t_node	*first;

	if (!stack || stack->size < 2)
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
	rotate(data->a);
	if (print)
	{
		write(1, "ra\n", 3);
	}
	data->bench.ra++;
	data->bench.total++;
}

void	rb(t_data *data, int print)
{
	rotate(data->b);
	if (print)
	{
		write(1, "rb\n", 3);
	}
	data->bench.rb++;
	data->bench.total++;
}

void	rr(t_data *data, int print)
{
	ra(data, 0);
	rb(data, 0);
	if (print)
	{
		write(1, "rr\n", 3);
	}
	data->bench.rr++;
	data->bench.total++;
}
