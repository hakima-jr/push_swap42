/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:22 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:22 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pb(t_data *data)
{
	t_list	*first_a;

	if (!data->stack_a)
		return ;
	first_a = data->stack_a;
	data->stack_a = first_a->next;
	first_a->next = data->stack_b;
	data->stack_b = first_a;
	if (data->flag.bench)
	{
		data->bench.ops[10]++;
		data->bench.total_ops++;
	}
	ft_mini_printf(1, "pb\n");
}
