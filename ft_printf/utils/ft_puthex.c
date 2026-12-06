/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 16:05:57 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/06 15:05:09 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_puthex(int fd, unsigned int nb, char *base)
{
	int	count;

	count = 0;
	if (nb >= 16)
	{
		if (ft_checkfailure(&count, ft_puthex(fd, nb / 16, base)) == -1)
			return (-1);
	}
	if (ft_checkfailure(&count, ft_putchar(fd, base[nb % 16])) == -1)
		return (-1);
	return (count);
}
