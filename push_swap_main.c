/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baorabi <baraa.orabi@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 16:00:00 by baorabi           #+#    #+#             */
/*   Updated: 2026/02/01 16:09:22 by baorabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_flags(int argc, char **argv, t_data *data)
{
	int	start_index;

	start_index = 1;
	if (argc > 1 && argv[1][0] == '-' && argv[1][1] == '-')
	{
		if (ft_strncmp(argv[1], "--simple", 9) == 0)
			data->strategy = SIMPLE;
		else if (ft_strncmp(argv[1], "--medium", 9) == 0)
			data->strategy = MEDIUM;
		else if (ft_strncmp(argv[1], "--complex", 10) == 0)
			data->strategy = COMPLEX;
		else if (ft_strncmp(argv[1], "--adaptive", 11) == 0)
			data->strategy = ADAPTIVE;
		else if (ft_strncmp(argv[1], "--bench", 8) == 0)
			data->bench_mode = 1;
		start_index = 2;
	}
	return (start_index);
}

void	sort_by_strategy(t_data *data)
{
	if (data->strategy == SIMPLE)
		sort_simple(data);
	else if (data->strategy == MEDIUM)
		sort_medium(data);
	else if (data->strategy == COMPLEX)
		sort_complex(data);
	else if (data->strategy == ADAPTIVE)
		sort_adaptive(data);
	else
		sort_adaptive(data);
}

void	init_data(t_data *data)
{
	ft_memset(data, 0, sizeof(t_data));
	data->a = new_stack();
	data->b = new_stack();
	data->strategy = ADAPTIVE;
}
