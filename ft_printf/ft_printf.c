/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 09:47:55 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/04 11:14:26 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_format(const char *format, va_list ap)
{
	int	i;
	int	count;
	int	ret;

	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			ret = parser(&format[i], ap);
			if (ft_checkfailure(&count, ret) == -1)
				return (-1);
			if (!format[i + 1])
				break ;
			i++;
		}
		else if (ft_checkfailure(&count, ft_putchar(format[i])) == -1)
			return (-1);
		i++;
	}
	return (count);
}

int	ft_printf(int fd, const char *format, ...)
{
	va_list	ap;
	int		count;

	count = 0;
	if (format == NULL)
		return (-1);
	va_start(ap, format);
	count = ft_print_format(format, ap);
	va_end(ap);
	return (count);
}
