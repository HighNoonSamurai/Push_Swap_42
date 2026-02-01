/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baorabi <baraa.orabi@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 22:06:44 by mewaysi           #+#    #+#             */
/*   Updated: 2026/02/01 15:32:09 by baorabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	bubble_pass(t_data *data, int size, int i)
{
	int	j;

	j = 0;
	while (j < size - i - 1)
	{
		if (data->a->top->value > data->a->top->next->value)
			sa(data, 1);
		if (j < size - i - 2)
			ra(data, 1);
		j++;
	}
}

static void	rotate_back(t_data *data, int size, int i)
{
	int	j;

	j = 0;
	while (j < size - i - 2)
	{
		rra(data, 1);
		j++;
	}
}

void	sort_simple(t_data *data)
{
	int	i;
	int	size;

	if (!data || !data->a || stack_is_sorted(data->a))
		return ;
	size = data->a->size;
	i = 0;
	while (i < size - 1)
	{
		bubble_pass(data, size, i);
		rotate_back(data, size, i);
		i++;
	}
}
