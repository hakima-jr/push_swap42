/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 17:38:46 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/25 17:38:49 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_counter(char *s)
{
	int	i;
	int	counter;

	i = 0;
	counter = 0;
	while (s[i] != '\0')
	{
		if ((s[i] != ' ') && (i == 0 || s[i - 1] == ' '))
			counter += 1;
		i++;
	}
	return (counter);
}

static char	**ft_free_all(char **result, int j)
{
	while (j > 0)
		free(result[--j]);
	free(result);
	return (NULL);
}

static char	*ft_extract(char *s, int start, int end)
{
	int		i;
	char	*p;

	i = 0;
	p = malloc(sizeof(char) * ((end - start) + 1));
	if (!p)
		return (NULL);
	while (end > start)
		p[i++] = s[start++];
	p[i] = '\0';
	return (p);
}

static char	**ft_fill(char **result, char *s)
{
	int	i;
	int	start;
	int	j;

	i = 0;
	j = 0;
	while (s[i] != '\0')
	{
		while (s[i] == ' ')
			i++;
		start = i;
		while (s[i] && s[i] != ' ')
			i++;
		if (i > start)
		{
			result[j] = ft_extract(s, start, i);
			if (!result[j])
				return (ft_free_all(result, j));
			j++;
		}
	}
	result[j] = NULL;
	return (result);
}

char	**ft_split(char *s)
{
	char	**result;

	if (!s)
		return (NULL);
	result = malloc(sizeof(char *) * (ft_counter(s) + 1));
	if (!result)
		return (NULL);
	return (ft_fill(result, s));
}
