/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 22:30:38 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/06 15:06:02 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putunsigned(int fd, unsigned int n)
{
	int	count;

	count = 0;
	if (n > 9)
	{
		if (ft_checkfailure(&count, ft_putunsigned(fd, n / 10)) == -1)
			return (-1);
	}
	if (ft_checkfailure(&count, ft_putchar(fd, (n % 10) + '0')) == -1)
		return (-1);
	return (count);
}
