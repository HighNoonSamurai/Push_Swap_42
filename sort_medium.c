/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baorabi <baraa.orabi@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 06:56:04 by mewaysi           #+#    #+#             */
/*   Updated: 2026/02/01 15:30:54 by baorabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	calculate_chunk_size(int size)
{
	if (size <= 50)
		return (5);
	else if (size <= 100)
		return (10);
	else if (size <= 200)
		return (20);
	else if (size <= 500)
		return (30);
	else
		return (50);
}

static void	push_chunks_to_b(t_data *data, int chunk_size)
{
	int	i;

	i = 0;
	while (data->a->size > 0)
	{
		if (data->a->top->index <= i)
		{
			pb(data, 1);
			i++;
		}
		else if (data->a->top->index <= i + chunk_size)
		{
			pb(data, 1);
			rb(data, 1);
			i++;
		}
		else
			ra(data, 1);
	}
}

static void	push_back_to_a(t_data *data)
{
	int	pos;

	while (data->b->size > 0)
	{
		pos = get_position(data->b, data->b->size - 1);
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

void	sort_medium(t_data *data)
{
	int	size;
	int	chunk_size;

	if (!data || !data->a || stack_is_sorted(data->a))
		return ;
	size = data->a->size;
	chunk_size = calculate_chunk_size(size);
	push_chunks_to_b(data, chunk_size);
	push_back_to_a(data);
}
