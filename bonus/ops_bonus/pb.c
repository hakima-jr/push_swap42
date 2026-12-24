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

#include "push_swap_bonus.h"

void	ft_pb_bonus(t_list **stack_a, t_list **stack_b)
{
	t_list	*first_a;

	if (!stack_a || !stack_b || !*stack_a)
		return ;
	first_a = *stack_a;
	*stack_a = first_a->next;
	first_a->next = *stack_b;
	*stack_b = first_a;
}
