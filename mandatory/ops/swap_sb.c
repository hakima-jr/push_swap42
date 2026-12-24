/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_sb.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:54 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:54 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap_b(t_data *data)
{
	t_list	*first;
	t_list	*second;

	if (!data->stack_b || !(*data->stack_b).next)
		return ;
	first = data->stack_b;
	second = first->next;
	first->next = second->next;
	second->next = first;
	data->stack_b = second;
	if (data->flag.bench)
	{
		data->bench.ops[1]++;
		data->bench.total_ops++;
	}
	ft_mini_printf(1, "sb\n");
}
