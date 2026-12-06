/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:03:23 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/06 15:03:42 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putnbr(int fd, int n)
{
	long	nb;
	int		count;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		if (ft_checkfailure(&count, ft_putchar(fd, '-')) == -1)
			return (-1);
		nb = -nb;
	}
	if (nb >= 10)
	{
		if (ft_checkfailure(&count, ft_putnbr(fd, nb / 10)) == -1)
			return (-1);
	}
	if (ft_checkfailure(&count, ft_putchar(fd, nb % 10 + '0')) == -1)
		return (-1);
	return (count);
}
