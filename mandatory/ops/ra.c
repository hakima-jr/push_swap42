/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:25 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:25 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_r_a(t_data *data)
{
	t_list	*first;

	if (!data->stack_a || !data->stack_a->next)
		return ;
	first = data->stack_a;
	data->stack_a = first->next;
	first->next = NULL;

	ft_lstadd_back(&data->stack_a, first);
	if (data->flag.bench)
	{
		data->bench.ops[9]++;
		data->bench.total_ops++;
	}
	ft_mini_printf(1, "ra\n");
}
