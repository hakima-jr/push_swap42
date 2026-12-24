/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_number.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:01:01 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 14:19:00 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_parse_number(t_list **stack_a, char *str)
{
	long	result;
	t_list	*node;

	result = ft_atoi(str);
	if (result == LONG_MAX || result > INT_MAX || result < INT_MIN)
		return (1);
	if (has_duplicate(*stack_a, (int)result))
		return (1);
	node = ft_lstnew((int)result);
	if (!node)
		return (1);
	ft_lstadd_back(stack_a, node);
	return (0);
}
