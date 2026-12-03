/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:03:23 by sajabran          #+#    #+#             */
/*   Updated: 2026/11/03 20:05:42 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putnbr(int n)
{
	long	nb;
	int		count;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		if (ft_checkfailure(&count, ft_putchar('-')) == -1)
			return (-1);
		nb = -nb;
	}
	if (nb >= 10)
	{
		if (ft_checkfailure(&count, ft_putnbr(nb / 10)) == -1)
			return (-1);
	}
	if (ft_checkfailure(&count, ft_putchar(nb % 10 + '0')) == -1)
		return (-1);
	return (count);
}
