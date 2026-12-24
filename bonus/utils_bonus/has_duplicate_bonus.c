/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   has_duplicate_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:34:30 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/13 16:03:32 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	has_duplicate_bonus(t_list *stack, int value)
{
	while (stack)
	{
		if (stack->content == value)
			return (1);
		stack = stack->next;
	}
	return (0);
}
