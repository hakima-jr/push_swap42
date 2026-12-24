/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:02:58 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/12 13:37:44 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_list *stack_a)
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
