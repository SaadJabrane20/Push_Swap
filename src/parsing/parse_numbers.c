/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:17:30 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/04 10:19:55 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	parse_sign(const char **str)
{
	int	sign;

	sign = 1;
	if (**str == '+' || **str == '-')
	{
		if (*(*str)++ == '-')
			sign = -1;
		if (!ft_isdigit(**str))
			return (0);
	}
	return (sign);
}

static int	parse_int(const char *str, int *result)
{
	int		sign;
	long	number;
	int		digit;

	if (!str || !*str || !result)
		return (0);
	sign = parse_sign(&str);
	if (!sign)
		return (0);
	number = 0;
	while (ft_isdigit(*str))
	{
		digit = *str++ - '0';
		if (number > ((long)INT_MAX + (sign == -1) - digit) / 10)
			return (0);
		number = number * 10 + digit;
	}
	if (*str)
		return (0);
	*result = (int)(sign * number);
	return (1);
}

static int	count_elements(char **strs)
{
	int	i;

	i = 0;
	while (strs && strs[i])
		i++;
	return (i);
}

int	*parse_numbers(char **args, int *size)
{
	int	i;
	int	count;
	int	*tab;

	if (!size)
		return (NULL);
	*size = 0;
	count = count_elements(args);
	if (count == 0)
		return (NULL);
	tab = malloc(sizeof(int) * count);
	if (!tab)
		return (NULL);
	i = 0;
	while (i < count)
	{
		if (!parse_int(args[i], &tab[i]))
		{
			free(tab);
			return (NULL);
		}
		i++;
	}
	*size = count;
	return (tab);
}
