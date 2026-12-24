/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flag.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 17:20:45 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 14:26:06 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	check_flag(t_data *data)
{
	if (data->flag.simple)
	{
		data->bench.strategy = 1;
		ft_simple(&data->stack_a, &data->stack_b, data);
	}
	else if (data->flag.medium)
	{
		data->bench.strategy = 2;
		ft_medium(&data->stack_a, &data->stack_b, data);
	}
	else if (data->flag.complex)
	{
		data->bench.strategy = 3;
		ft_complex(&data->stack_a, data);
	}
	else if (data->flag.adaptive)
	{
		data->bench.strategy = 4;
		ft_adaptive(data);
	}
}
