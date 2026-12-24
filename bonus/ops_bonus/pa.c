/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:18 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/13 16:05:20 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_pa_bonus(t_list **stack_a, t_list **stack_b)
{
	t_list	*first_b;

	if (!stack_a || !stack_b || !*stack_b)
		return ;
	first_b = *stack_b;
	*stack_b = first_b->next;
	first_b->next = *stack_a;
	*stack_a = first_b;
}
