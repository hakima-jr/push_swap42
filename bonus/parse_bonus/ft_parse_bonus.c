/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:35:49 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/13 16:04:23 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_free_split_bonus(char **s)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
		free(s[i++]);
	free(s);
}

int	ft_clean_bonus(t_list **stack_a, char **s)
{
	ft_lstclear_bonus(stack_a);
	ft_free_split_bonus(s);
	write(2, "Error\n", 6);
	return (1);
}

static int	ft_finish_parse_bonus(char **s)
{
	ft_free_split_bonus(s);
	return (0);
}

int	ft_parse_bonus(t_list **stack_a, char *arg)
{
	char	**s;

	s = ft_split_bonus(arg);
	if (!s)
		return (ft_clean_bonus(stack_a, NULL));
	if (ft_parse_args_bonus(stack_a, s))
		return (ft_clean_bonus(stack_a, s));
	return (ft_finish_parse_bonus(s));
}
