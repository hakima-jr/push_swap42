/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:34 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:34 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_rra_bonus(t_list **stack_a)
{
	t_list	*befor_last;
	t_list	*last;

	if (!(stack_a) || !(*stack_a) || !((**stack_a).next))
	{
		return ;
	}
	befor_last = *stack_a;
	while (befor_last->next->next)
	{
		befor_last = befor_last->next;
	}
	last = befor_last->next;
	befor_last->next = NULL;
	last->next = *stack_a;
	*stack_a = last;
}
