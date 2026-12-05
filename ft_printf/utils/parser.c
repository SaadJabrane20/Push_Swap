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

static int	print_conversion(const char *s, va_list ap)
{
	if (s[1] == 'd' || s[1] == 'i')
		return (ft_putnbr(va_arg(ap, int)));
	if (s[1] == 's')
		return (ft_putstr(va_arg(ap, char *)));
	if (s[1] == 'x' || s[1] == 'X')
		return (ft_puthex(va_arg(ap, unsigned int), ft_checkbase(s[1])));
	if (s[1] == 'p')
		return (ft_putpointer(va_arg(ap, void *)));
	if (s[1] == 'c')
		return (ft_putchar(va_arg(ap, int)));
	if (s[1] == 'u')
		return (ft_putunsigned(va_arg(ap, unsigned int)));
	if (s[1] == 'f')
		return (ft_putfloat(va_arg(ap, double)));
	if (s[1] == '%')
		return (ft_putchar('%'));
	if (s[1])
		return (ft_putchar('%') + ft_putchar(s[1]));
	return (-1);
}

int	parser(const char *s, va_list ap)
{
	int	count;
	int	ret;

	count = 0;
	ret = print_conversion(s, ap);
	if (ft_checkfailure(&count, ret) == -1)
		return (-1);
	return (count);
}
