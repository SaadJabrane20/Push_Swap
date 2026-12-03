/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 22:30:38 by sajabran          #+#    #+#             */
/*   Updated: 2026/11/04 15:00:12 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putunsigned(unsigned int n)
{
	int	count;

	count = 0;
	if (n > 9)
	{
		if (ft_checkfailure(&count, ft_putunsigned(n / 10)) == -1)
			return (-1);
	}
	if (ft_checkfailure(&count, ft_putchar((n % 10) + '0')) == -1)
		return (-1);
	return (count);
}
