/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baorabi <baraa.orabi@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 00:00:00 by baorabi           #+#    #+#             */
/*   Updated: 2026/02/01 16:07:48 by baorabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_split_array(char **split_arr)
{
	int	i;
	int	start;

	if (!split_arr)
		return ;
	start = 1;
	if (split_arr[1] && split_arr[1][0] == '-' && split_arr[1][1] == '-')
		start = 2;
	i = start;
	while (split_arr[i])
	{
		free(split_arr[i]);
		i++;
	}
	free(split_arr);
}

static int	process_input(int argc, char **argv, t_data *data)
{
	int	start_index;

	start_index = parse_flags(argc, argv, data);
	if (argc <= start_index)
		return (0);
	if (!parse_args(argc - start_index, argv + start_index, data))
		return (0);
	if (data->a->size == 0)
		return (0);
	return (1);
}

int	main(int argc, char **argv)
{
	t_data	data;
	char	**split_arr;

	if (argc < 2)
		return (0);
	init_data(&data);
	if (!data.a || !data.b)
		error_exit(&data);
	split_arr = split_args(&argc, argv);
	if (split_arr)
		argv = split_arr;
	if (!process_input(argc, argv, &data))
		error_exit(&data);
	index_stack(data.a);
	if (data.bench_mode)
		data.disorder = compute_disorder(data.a);
	if (!stack_is_sorted(data.a))
		sort_by_strategy(&data);
	if (data.bench_mode)
		print_benchmark(&data);
	free_all(&data);
	free_split_array(split_arr);
	return (0);
}
