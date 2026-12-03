/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:17:30 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/03 14:34:46 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int parse_number(const char *str, int *result)
{
	int		i;
	int		sign;
	int		digit;
	long	res;

	res = 0;
	i = 0;
	sign = 1;
	if (!str[i])
		return (0);
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i++] == '-')
			sign = -sign;
		if (!ft_isdigit(str[i]))
			return (0);
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		digit = str[i] - '0';
		if ((res > (INT_MAX - digit) / 10) && (sign == 1))
			return (0);
		else if ((res > (-(long)INT_MIN - digit) / 10) && (sign == -1))
			return (0);
		res = res * 10 + str[i] - '0';
		i++;
	}
	if (str[i] != '\0')
		return (0);
	*result = sign * res;
	return (1);
}
