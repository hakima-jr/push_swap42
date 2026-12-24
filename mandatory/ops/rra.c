/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:34 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:34 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra(t_data *data)
{
	t_list	*befor_last;
	t_list	*last;

	if (!data->stack_a || !((*data->stack_a).next))
	{
		return ;
	}
	befor_last = data->stack_a;
	while (befor_last->next->next)
	{
		befor_last = befor_last->next;
	}
	last = befor_last->next;
	befor_last->next = NULL;
	last->next = data->stack_a;
	data->stack_a = last;
	if (data->flag.bench)
	{
		data->bench.ops[6]++;
		data->bench.total_ops++;
	}
	ft_mini_printf(1, "rra\n");
}
