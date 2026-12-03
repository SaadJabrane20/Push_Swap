/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 09:47:20 by sajabran          #+#    #+#             */
/*   Updated: 2026/11/05 15:24:09 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	parser(const char *s, va_list ap)
{
	int	count;
	int	ret;

	count = 0;
	if (s[1] == 'd' || s[1] == 'i')
		ret = ft_putnbr(va_arg(ap, int));
	else if (s[1] == 's')
		ret = ft_putstr(va_arg(ap, char *));
	else if (s[1] == 'x' || s[1] == 'X')
		ret = ft_puthex(va_arg(ap, unsigned int), ft_checkbase(s[1]));
	else if (s[1] == 'p')
		ret = ft_putpointer(va_arg(ap, void *));
	else if (s[1] == 'c')
		ret = ft_putchar(va_arg(ap, int));
	else if (s[1] == 'u')
		ret = ft_putunsigned(va_arg(ap, unsigned int));
	else if (s[1] == '%')
		ret = ft_putchar('%');
	else if (s[1])
		ret = (ft_putchar('%') + ft_putchar(s[1]));
	else
		return (-1);
	if (ft_checkfailure(&count, ret) == -1)
		return (-1);
	return (count);
}
