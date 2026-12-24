/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mini_printf.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaghlal <abaghlal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:02:41 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/18 16:32:00 by abaghlal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_putnbr(int nb, int fd)
{
	char	c;

	if (nb == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (nb < 0)
	{
		write(fd, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
		ft_putnbr(nb / 10, fd);
	c = (nb % 10) + '0';
	write(fd, &c, 1);
}

static int	ft_putstr(char *s, int fd)
{
	int	i;

	i = 0;
	if (!s)
	{
		write(fd, "(null)", 6);
		return (6);
	}
	while (s[i] != '\0')
	{
		write(fd, &s[i], 1);
		i++;
	}
	return (i);
}

static void	ft_format_handler(int fd, char c, va_list args)
{
	if (c == 'd' || c == 'i')
		ft_putnbr(va_arg(args, int), fd);
	else if (c == 's')
		ft_putstr(va_arg(args, char *), fd);
	else if (c == '%')
		write(fd, "%", 1);
	else
	{
		write(fd, "%", 1);
		write(fd, &c, 1);
	}
}

void	ft_mini_printf(int fd, char *format, ...)
{
	va_list	args;
	int		i;

	i = 0;
	if (!format)
		return ;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			i++;
			ft_format_handler(fd, format[i], args);
		}
		else
			write(fd, &format[i], 1);
		i++;
	}
	va_end(args);
}
