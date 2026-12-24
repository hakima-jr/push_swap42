/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:18 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 12:51:16 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_data *data)
{
	t_list	*first_b;

	if (!data->stack_b)
		return ;
	first_b = data->stack_b;
	data->stack_b = first_b->next;
	first_b->next = data->stack_a;
	data->stack_a = first_b;
	if (data->flag.bench)
	{
		data->bench.ops[0]++;
		data->bench.total_ops++;
	}
	ft_mini_printf(1, "pa\n");
}
