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

static int	put_unsigned_long(int fd, unsigned long long number)
{
	int	count;
	int	ret;

	count = 0;
	if (number >= 10)
	{
		ret = put_unsigned_long(fd, number / 10);
		if (ret < 0)
			return (-1);
		count += ret;
	}
	ret = ft_putchar(fd, '0' + number % 10);
	if (ret < 0)
		return (-1);
	return (count + ret);
}

static int	put_fraction(int fd, unsigned long long fraction)
{
	int	count;
	int	ret;
	int	digits;

	count = 0;
	digits = 0;
	while (digits++ < 6)
	{
		ret = ft_putchar(fd, '0' + fraction / 100000);
		if (ret < 0)
			return (-1);
		count += ret;
		fraction = (fraction % 100000) * 10;
	}
	return (count);
}

static unsigned long long	get_fraction(double number,
		unsigned long long *whole)
{
	unsigned long long	fraction;

	*whole = (unsigned long long)number;
	fraction = (unsigned long long)((number - *whole) * 1000000 + 0.5);
	if (fraction == 1000000)
	{
		(*whole)++;
		fraction = 0;
	}
	return (fraction);
}

int	ft_putfloat(int fd, double number)
{
	unsigned long long	whole;
	unsigned long long	fraction;
	int					count;
	int					ret;

	if (number != number)
		return (ft_putstr(fd, "nan"));
	if (number < 0 && ft_putchar(fd, '-') < 0)
		return (-1);
	if (number < 0)
		number = -number;
	fraction = get_fraction(number, &whole);
	count = put_unsigned_long(fd, whole);
	if (count < 0 || ft_putchar(fd, '.') < 0)
		return (-1);
	ret = put_fraction(fd, fraction);
	if (ret < 0)
		return (-1);
	return (count + 1 + ret);
}
