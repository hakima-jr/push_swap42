/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:31 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:31 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rr(t_data *data)
{
	t_list	*tmp;

	if (data->stack_a && &data->stack_a && (data->stack_a)->next)
	{
		tmp = data->stack_a;
		data->stack_a = tmp->next;
		tmp->next = NULL;
		ft_lstadd_back(&data->stack_a, tmp);
	}
	if (data->stack_b && data->stack_b && (data->stack_b)->next)
	{
		tmp = data->stack_b;
		data->stack_b = tmp->next;
		tmp->next = NULL;
		ft_lstadd_back(&data->stack_b, tmp);
	}
	if (data->flag.bench)
	{
		data->bench.ops[7]++;
		data->bench.total_ops++;
	}
	ft_mini_printf(1, "rr\n");
}
