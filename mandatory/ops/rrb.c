/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrb.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:37 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:37 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rrb(t_data *data)
{
	t_list	*before_last;
	t_list	*last;

	if (!data->stack_b || !data->stack_b->next)
		return ;
	before_last = data->stack_b;
	while (before_last->next->next)
		before_last = before_last->next;
	last = before_last->next;
	before_last->next = NULL;
	last->next = data->stack_b;
	data->stack_b = last;
	if (data->flag.bench)
	{
		data->bench.ops[5]++;
		data->bench.total_ops++;
	}
	ft_mini_printf(1, "rrb\n");
}
