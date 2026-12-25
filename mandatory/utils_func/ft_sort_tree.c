/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_tree.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 17:12:57 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/25 17:25:05 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three_cases(int a, int b, int c, t_data *data)
{
	if (a > b && b < c && a < c)
		ft_swap_a(data);
	else if (a > b && b > c)
	{
		ft_swap_a(data);
		ft_rra(data);
	}
	else if (a > b && b < c && a > c)
		ft_r_a(data);
}

static void	sort_three_cases2(int a, int b, int c, t_data *data)
{
	if (a < b && b > c && a < c)
	{
		ft_swap_a(data);
		ft_r_a(data);
	}
	else if (a < b && b > c && a > c)
		ft_rra(data);
}

void	ft_sort_tree(t_list **stack_a, t_data *data)
{
	int	a;
	int	b;
	int	c;

	if (!stack_a || !*stack_a || !(*stack_a)->next
		|| !(*stack_a)->next->next)
		return ;
	a = (*stack_a)->index;
	b = (*stack_a)->next->index;
	c = (*stack_a)->next->next->index;
	sort_three_cases(a, b, c, data);
	sort_three_cases2(a, b, c, data);
}
