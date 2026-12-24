/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:41 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:41 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_reverse_rotate(t_list **stack)
{
	t_list	*before_last;
	t_list	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	before_last = *stack;
	while (before_last->next->next)
		before_last = before_last->next;
	last = before_last->next;
	before_last->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	ft_rrr(t_data *data)
{
	if ((!data->stack_a || !data->stack_a->next)
		&& (!data->stack_b || !data->stack_b->next))
		return ;
	ft_reverse_rotate(&data->stack_a);
	ft_reverse_rotate(&data->stack_b);
	if (data->flag.bench)
	{
		data->bench.ops[4]++;
		data->bench.total_ops++;
	}
	ft_mini_printf(1, "rrr\n");
}
