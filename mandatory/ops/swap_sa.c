/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_sa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:44 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:44 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap_a(t_data *data)
{
	t_list	*first;
	t_list	*second;

	if (!data->stack_a ||!((*data->stack_a).next))
		return ;
	first = data->stack_a;
	second = first->next;
	first->next = second-> next;
	second->next = first;
	data->stack_a = second;
	if (data->flag.bench)
	{
		data->bench.ops[3]++;
		data->bench.total_ops++;
	}
	ft_mini_printf(1, "sa\n");
}
