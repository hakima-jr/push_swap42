/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:02:35 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/13 13:49:10 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

float	ft_disorder_bonus(t_list *stack_a)
{
	int		mistakes;
	int		total_pairs;
	t_list	*compar;
	t_list	*current;

	mistakes = 0;
	total_pairs = 0;
	current = stack_a;
	while (current)
	{
		compar = current->next;
		while (compar)
		{
			total_pairs += 1;
			if ((current->content) > (compar->content))
				mistakes ++;
			compar = compar->next;
		}
		current = current->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((float) mistakes / total_pairs);
}
