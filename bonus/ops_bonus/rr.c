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

#include "push_swap_bonus.h"

void	ft_rr_bonus(t_list **stack_a, t_list **stack_b)
{
	t_list	*tmp;

	if (stack_a && *stack_a && (*stack_a)->next)
	{
		tmp = *stack_a;
		*stack_a = tmp->next;
		tmp->next = NULL;
		ft_lstadd_back_bonus(stack_a, tmp);
	}
	if (stack_b && *stack_b && (*stack_b)->next)
	{
		tmp = *stack_b;
		*stack_b = tmp->next;
		tmp->next = NULL;
		ft_lstadd_back_bonus(stack_b, tmp);
	}
}
