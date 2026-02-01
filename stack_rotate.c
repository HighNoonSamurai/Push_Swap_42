/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_rotate.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baorabi <baraa.orabi@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 15:40:00 by baorabi           #+#    #+#             */
/*   Updated: 2026/02/01 15:40:22 by baorabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_to_top(t_data *data, t_stack *stack, int position, char name)
{
	int	moves;
	int	i;

	if (!stack || stack->size <= 1)
		return ;
	if (position <= stack->size / 2)
		moves = position;
	else
		moves = stack->size - position;
	i = -1;
	while (++i < moves)
	{
		if (position <= stack->size / 2)
		{
			if (name == 'a')
				ra(data, 1);
			else
				rb(data, 1);
		}
		else if (name == 'a')
			rra(data, 1);
		else
			rrb(data, 1);
	}
}
