/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mewaysi <mewaysi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/10 15:43:29 by baorabi           #+#    #+#             */
/*   Updated: 2026/01/30 19:42:59 by mewaysi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double  compute_disorder(t_stack *stack)
{
	t_node  *i;
	t_node  *j;
	int mistake;
	int total_paris;

	if(!stack || stack->size < 2)
		return (0.0);
	mistake = 0;
	total_paris = 0;
	i = stack->top;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_paris++;
			if(i->index > j ->index)
				mistake++;
			j = j->next;
		}
		i = i->next;
	}
	if (total_paris == 0)
		return (0.0);
	return ((double)mistake / (double)total_paris);
}
