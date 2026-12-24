/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_sa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:44 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:44 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_swap_a_bonus(t_list **stack_a)
{
	t_list	*first;
	t_list	*second;

	if (!(stack_a) || !(*stack_a) ||!((**stack_a).next))
		return ;
	first = *stack_a;
	second = first->next;
	first->next = second-> next;
	second->next = first;
	*stack_a = second;
}
