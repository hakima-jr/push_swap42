/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:21:01 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/13 16:03:01 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	is_sorted_bonus(t_list *stack_a)
{
	while (stack_a && stack_a->next)
	{
		if ((stack_a->content) > (stack_a->next->content))
		{
			return (0);
		}
		stack_a = stack_a->next;
	}
	return (1);
}
