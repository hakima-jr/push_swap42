/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_flag.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 12:53:52 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 14:04:32 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_is_flag(t_data *data, char *s)
{
	if (ft_strncmp(s, "--simple", 9) == 0)
		data->flag.simple = 1;
	else if (ft_strncmp(s, "--complex", 10) == 0)
		data->flag.complex = 1;
	else if (ft_strncmp(s, "--medium", 9) == 0)
		data->flag.medium = 1;
	else if (ft_strncmp(s, "--adaptive", 11) == 0)
		data->flag.adaptive = 1;
	else if (ft_strncmp(s, "--bench", 8) == 0)
		data->flag.bench = 1;
	else
		return (1);
	return (0);
}
