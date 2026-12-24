/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_number_bonuss.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:01:01 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/13 16:04:54 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_parse_number_bonus(t_list **stack_a, char *str)
{
	long	result;
	t_list	*node;

	result = ft_atoi_bonus(str);
	if (result == LONG_MAX)
		return (1);
	if (has_duplicate_bonus(*stack_a, (int)result))
		return (1);
	node = ft_lstnew_bonus((int)result);
	if (!node)
		return (1);
	ft_lstadd_back_bonus(stack_a, node);
	return (0);
}
