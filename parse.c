/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baorabi <baraa.orabi@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 00:00:00 by baorabi           #+#    #+#             */
/*   Updated: 2026/02/01 15:28:39 by baorabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	stack_push_bottom(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	if (stack->size == 0)
	{
		stack->top = node;
		stack->bottom = node;
		node->next = NULL;
		node->prev = NULL;
	}
	else
	{
		node->prev = stack->bottom;
		node->next = NULL;
		stack->bottom->next = node;
		stack->bottom = node;
	}
	stack->size++;
}

static int	is_flag(char *arg)
{
	if (arg[0] != '-' || arg[1] != '-')
		return (0);
	if (ft_strncmp(arg, "--simple", 9) == 0
		|| ft_strncmp(arg, "--medium", 9) == 0
		|| ft_strncmp(arg, "--complex", 10) == 0
		|| ft_strncmp(arg, "--adaptive", 11) == 0
		|| ft_strncmp(arg, "--bench", 8) == 0)
		return (1);
	return (0);
}

static int	add_number_to_stack(char *arg, t_data *data)
{
	long	num;
	t_node	*node;

	if (!is_valid_num(arg))
		return (0);
	num = ft_atoi_safe(arg);
	if (num > INT_MAX || num < INT_MIN)
		return (0);
	node = new_node((int)num);
	if (!node)
		return (0);
	stack_push_bottom(data->a, node);
	return (1);
}

int	parse_args(int argc, char **argv, t_data *data)
{
	int	i;

	i = 0;
	while (i < argc)
	{
		if (is_flag(argv[i]))
		{
			i++;
			continue ;
		}
		if (!add_number_to_stack(argv[i], data))
			return (0);
		i++;
	}
	if (has_duplicate(data->a))
		return (0);
	return (1);
}
