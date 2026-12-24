/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_sab.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:49 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:49 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_swap(t_list **stack)
{
	t_list	*tmp;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	tmp = *stack;
	*stack = tmp->next;
	tmp->next = (*stack)->next;
	(*stack)->next = tmp;
}

void	ft_swap_a_b(t_data *data)
{
	if ((!data->stack_a || !(data->stack_a)->next)
		&& (!data->stack_b || !(data->stack_b)->next))
		return ;
	ft_swap(&data->stack_a);
	ft_swap(&data->stack_b);
	if (data->flag.bench)
	{
		data->bench.ops[2]++;
		data->bench.total_ops++;
	}
	ft_mini_printf(1, "ss\n");
}
