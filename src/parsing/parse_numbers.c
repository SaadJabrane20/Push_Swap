/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:17:30 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/04 10:07:33 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int ft_atoi(const char *str, int *result)
{
	int		i;
	int		sign;
	int		digit;
	long	res;

	res = 0;
	i = 0;
	sign = 1;
	if (!str || !result)
		return (0);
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
		res = res * 10 + digit;
		i++;
	}
	if (str[i] != '\0')
		return (0);
	*result = sign * res;
	return (1);
}

static int	count_elements(char **strs)
{
	int	i;

	i = 0;
	if (strs == NULL)
		return (0);
	while(strs[i] != NULL)
		i++;
	return i;
}


int	*parse_numbers(char **args, int *size)
{
	int	i;
	int	n;
	int	*tab;

	*size = 0;
	if (!args || !size)
		return (NULL);
	n = count_elements(args);
	if (n == 0)
		return (NULL);
	i = 0;
	tab = malloc(sizeof(int) * n);
	if (tab == NULL)
		return (NULL);
	while (i < n)
	{
		if (ft_atoi(args[i], &tab[i]) == 0)
		{
			free(tab);
			return (NULL);
		}
		i++;
	}
	*size = i;
	return (tab);
}

#include <stdio.h>

int	main(int argc, char **argv)
{
	int	*numbers;
	int	size;
	int	i;

	if (argc < 2)
	{
		printf("Usage: ./test <numbers>\n");
		return (1);
	}
	size = 0;
	numbers = parse_numbers(argv + 1, &size);
	if (!numbers)
	{
		printf("Error: invalid input\n");
		return (1);
	}
	printf("Successfully parsed %d numbers:\n", size);
	i = 0;
	while (i < size)
	{
		printf("numbers[%d] = %d\n", i, numbers[i]);
		i++;
	}
	free(numbers);
	return (0);
}

