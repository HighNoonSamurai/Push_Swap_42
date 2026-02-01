/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_handler.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baorabi <baraa.orabi@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 16:05:00 by baorabi           #+#    #+#             */
/*   Updated: 2026/02/01 16:08:37 by baorabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_arg_index(int argc, char **argv)
{
	if (argc > 1 && argv[1][0] == '-' && argv[1][1] == '-')
		return (2);
	return (1);
}

static int	count_split_result(char **split_result)
{
	int	count;

	count = 0;
	while (split_result && split_result[count])
		count++;
	return (count);
}

static void	copy_prefix_argv(char **new_argv, char **argv, int arg_index)
{
	int	i;

	i = 0;
	while (i < arg_index)
	{
		new_argv[i] = argv[i];
		i++;
	}
}

static void	copy_split_strings(char **new_argv, char **split_result,
	int arg_index, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		new_argv[arg_index + i] = split_result[i];
		i++;
	}
	new_argv[arg_index + count] = NULL;
}

char	**split_args(int *argc, char **argv)
{
	char	**split_result;
	char	**new_argv;
	int		arg_index;
	int		count;

	arg_index = get_arg_index(*argc, argv);
	if (*argc <= arg_index || !ft_strchr(argv[arg_index], ' '))
		return (NULL);
	split_result = ft_split(argv[arg_index], ' ');
	count = count_split_result(split_result);
	new_argv = (char **)malloc(sizeof(char *) * (count + arg_index + 1));
	if (!new_argv)
		return (NULL);
	copy_prefix_argv(new_argv, argv, arg_index);
	copy_split_strings(new_argv, split_result, arg_index, count);
	*argc = arg_index + count;
	free(split_result);
	return (new_argv);
}
