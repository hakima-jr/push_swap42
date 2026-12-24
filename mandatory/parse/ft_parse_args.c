/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_args.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:58 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 14:08:03 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_parse_args(t_list **stack_a, char **s, t_data *data)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (is_digit(s[i]))
		{
			if (ft_parse_number(stack_a, s[i]))
				return (1);
		}
		else if (ft_is_flag(data, s[i]))
			return (1);
		i++;
	}
	return (0);
}
