/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:03:39 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 14:26:37 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_stacks(t_data *data)
{
	data->stack_a = NULL;
	data->stack_b = NULL;
	data->flag = (t_flags){0};
	data->bench = (t_bench){0};
	data->bench.strategy = 4;
	data->flag.adaptive = 1;
}

static int	parse_args(int argc, char **argv, t_data *data)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (ft_parse(&data->stack_a,argv[i], data))
		{
			ft_lstclear(&data->stack_a);
			return (1);
		}
		i++;
	}
	return (0);
}

static int	check_sorted(t_data *data)
{
	if (is_sorted(data->stack_a))
	{
		if (data->flag.bench)
			ft_bench(data);
		ft_lstclear(&data->stack_a);
		ft_lstclear(&data->stack_b);
		return (1);
	}
	return (0);
}

static void	sort_stack(t_data *data)
{
	int	size;

	size = ft_lstsize(data->stack_a);
	if (size <= 3)
		ft_sort_tree(&data->stack_a, data);
	else if (size <= 5)
		ft_sort_five(&data->stack_a, data);
	check_flag(data);
}

int	main(int argc, char **argv)
{
	t_data	*data;

	if (argc < 2)
		return (0);
	data = malloc(sizeof(t_data));
	if (!data)
		return (1);
	init_stacks(data);
	if (parse_args(argc, argv, data))
	{
		free(data); // <-------------==
		return (1);
	}
	assign_index(data->stack_a);
	data->bench.disorder = ft_disorder(data->stack_a);
	if (check_sorted(data)) // <--------------==
	{
		free(data);
		return (0);
	}
	sort_stack(data);
	if (data->flag.bench && data->stack_a)
		ft_bench(data);
	ft_lstclear(&data->stack_a);
	ft_lstclear(&data->stack_b);
	free(data); // < -------------==
	return (0);
}
