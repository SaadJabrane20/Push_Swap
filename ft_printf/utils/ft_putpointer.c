/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putpointer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 22:53:54 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/06 15:10:28 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static int	ft_printaddress(int fd, unsigned long nb, char *base)
{
	int	count;

	count = 0;
	if (nb >= 16)
	{
		if (ft_checkfailure(&count, ft_printaddress(fd, (nb / 16), base)) == -1)
			return (-1);
	}
	if (ft_checkfailure(&count, ft_putchar(fd, base[nb % 16])) == -1)
		return (-1);
	return (count);
}

int	ft_putpointer(int fd, void *ptr)
{
	unsigned long	nb;
	int				count;
	char			*base;

	count = 0;
	base = "0123456789abcdef";
	nb = (unsigned long)ptr;
	if (ptr == NULL)
	{
		if (ft_checkfailure(&count, ft_putstr(fd, "(nil)")))
			return (-1);
		return (count);
	}
	else
	{
		if (ft_checkfailure(&count, ft_putstr(fd, "0x")) == -1)
			return (-1);
		if (ft_checkfailure(&count, ft_printaddress(fd, nb, base)) == -1)
			return (-1);
	}
	return (count);
}
