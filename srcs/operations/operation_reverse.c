/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_reverse.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mewaysi <mewaysi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 09:09:24 by baorabi           #+#    #+#             */
/*   Updated: 2026/01/31 00:00:00 by mewaysi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate_stack(t_stack *stack)
{
	t_node	*last;

	if (!stack || stack->size < 2)
		return ;
	last = stack->bottom;
	stack->bottom = last->prev;
	stack->bottom->next = NULL;
	last->prev = NULL;
	last->next = stack->top;
	stack->top->prev = last;
	stack->top = last;
}

void	rra(t_data *data, int print)
{
	ssize_t	ret;

	reverse_rotate_stack(data->a);
	if (print)
	{
		ret = write(1, "rra\n", 4);
		(void)ret;
	}
	data->bench.rra++;
	data->bench.total++;
}

void	rrb(t_data *data, int print)
{
	ssize_t	ret;

	reverse_rotate_stack(data->b);
	if (print)
	{
		ret = write(1, "rrb\n", 4);
		(void)ret;
	}
	data->bench.rrb++;
	data->bench.total++;
}

void	rrr(t_data *data, int print)
{
	ssize_t	ret;

	reverse_rotate_stack(data->a);
	reverse_rotate_stack(data->b);
	if (print)
	{
		ret = write(1, "rrr\n", 4);
		(void)ret;
	}
	data->bench.rrr++;
	data->bench.total++;
}
