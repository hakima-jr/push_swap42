/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:57:39 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 13:47:25 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_strategy(t_data *data)
{
	if (data->bench.strategy == 1)
	{
		ft_mini_printf(2, "Simple / O(n^2)\n");
		return ;
	}
	else if (data->bench.strategy == 2)
	{
		ft_mini_printf(2, "Medium / O(n√n)\n");
		return ;
	}
	else if (data->bench.strategy == 3)
	{
		ft_mini_printf(2, "Complex / O(n log n)\n");
		return ;
	}
	else if (data->bench.strategy == 4)
		ft_mini_printf(2, "Adaptive / ");
	if (data->bench.disorder < 0.2)
		ft_mini_printf(2, "O(n^2)\n");
	else if (data->bench.disorder < 0.5)
		ft_mini_printf(2, "O(n√n)\n");
	else
		ft_mini_printf(2, "O(n log n)\n");
}

void	ft_bench(t_data *data)
{
	int	nb;

	if (!&data->flag || !&data->bench)
		return ;
	nb = (int)((data->bench.disorder * 10000));
	ft_mini_printf(2, "[bench] disorder: %d.", nb / 100);
	if (nb % 100 < 10)
		write(2, "0", 1);
	ft_mini_printf(2, "%d%%\n", nb % 100);
	ft_mini_printf(2, "[bench] strategy: ");
	ft_strategy(data);
	ft_mini_printf(2, "[bench] total_ops: %d\n", data->bench.total_ops);
	ft_mini_printf(2, "[bench] sa: %d ", data->bench.ops[3]);
	ft_mini_printf(2, "sb: %d ", data->bench.ops[1]);
	ft_mini_printf(2, "ss: %d ", data->bench.ops[2]);
	ft_mini_printf(2, "pa: %d ", data->bench.ops[0]);
	ft_mini_printf(2, "pb: %d \n", data->bench.ops[10]);
	ft_mini_printf(2, "[bench] ra: %d ", data->bench.ops[9]);
	ft_mini_printf(2, "rb: %d ", data->bench.ops[8]);
	ft_mini_printf(2, "rr: %d ", data->bench.ops[7]);
	ft_mini_printf(2, "rra: %d ", data->bench.ops[6]);
	ft_mini_printf(2, "rrb: %d ", data->bench.ops[5]);
	ft_mini_printf(2, "rrr: %d\n", data->bench.ops[4]);
}
