/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_args_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:58 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/13 12:13:38 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_parse_args_bonus(t_list **stack_a, char **s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (is_digit_bonus(s[i]))
		{
			if (ft_parse_number_bonus(stack_a, s[i]))
				return (1);
		}
		i++;
	}
	return (0);
}
