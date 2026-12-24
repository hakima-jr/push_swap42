/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:28 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:28 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_r_b(t_data *data)
{
	t_list	*first;

	if (!data->stack_b || !data->stack_b || !((*data->stack_b).next))
		return ;
	first = data->stack_b;
	data->stack_b = first->next;
	first->next = NULL;
	ft_lstadd_back(&data->stack_b, first);
	if (data->flag.bench)
	{
		data->bench.ops[8]++;
		data->bench.total_ops++;
	}
	ft_mini_printf(1, "rb\n");
}
