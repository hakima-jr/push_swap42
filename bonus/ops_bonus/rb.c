/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:28 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:00:28 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_r_b_bonus(t_list **stack_b)
{
	t_list	*first;

	if (!stack_b || !*stack_b || !((**stack_b).next))
		return ;
	first = *stack_b;
	*stack_b = first->next;
	first->next = NULL;
	ft_lstadd_back_bonus(stack_b, first);
}
