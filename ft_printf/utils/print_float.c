/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_float.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:00:00 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/06 15:12:05 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putfloat(int fd, double number)
{
	long long	hundredths;
	int			count;
	int			ret;

	if (number != number)
		return (ft_putstr(fd, "nan"));
	if (number < 0)
	{
		if (ft_putchar(fd, '-') < 0)
			return (-1);
		number = -number;
	}
	hundredths = (long long)(number * 100 + 0.5);
	count = ft_putnbr(fd, hundredths / 100);
	if (count < 0 || ft_putchar(fd, '.') < 0)
		return (-1);
	ret = ft_putchar(fd, '0' + (hundredths / 10) % 10);
	if (ret < 0 || ft_putchar(fd, '0' + hundredths % 10) < 0)
		return (-1);
	return (count + 3);
}
