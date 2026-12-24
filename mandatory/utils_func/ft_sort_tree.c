/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_tree.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 17:12:57 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 13:29:40 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_tree(t_list **stack_a, t_data *data)
{
	int	pos;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	if (!(*stack_a)->next->next)
	{
		if ((*stack_a)->index > (*stack_a)->next->index)
			ft_swap_a(data);
		return ;
	}
	pos = find_max_index(*stack_a);
	if (pos == 0)
		ft_r_a(data);
	else if (pos == 1)
		ft_rra(data);
	if ((*stack_a)->index > (*stack_a)->next->index)
		ft_swap_a(data);
}
