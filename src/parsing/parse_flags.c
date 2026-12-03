/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:21:34 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/03 17:47:12 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	is_option(const char *arg, t_options *options)
{
	if (ft_strcmp(arg, "--bench") == 0)
	{
		options->bench = 1;
		return (1);
	}
	if (ft_strcmp(arg, "--adaptive") == 0)
	{
		options->adaptive = 1;
		return (1);
	}
	if (ft_strcmp(arg, "--simple") == 0)
	{
		options->simple = 1;
		return (1);
	}
	if (ft_strcmp(arg, "--medium") == 0)
	{
		options->medium = 1;
		return (1);
	}
	if (ft_strcmp(arg, "--complex") == 0)
	{
		options->complex = 1;
		return (1);
	}
	return (0);
}

static int	count_numbers(char **args, t_options *options)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (args[i])
	{
		if (!is_option(args[i], options))
			count++;
		i++;
	}
	return (count);
}

int	parse_options(char **args, t_options *options, char ***numbers)
{
	int		i;
	int		j;
	int		count;

	i = 0;
	j = 0;
	*numbers = NULL;
	count = count_numbers(args, options);
	*numbers = malloc(sizeof(char *) * (count + 1));
	if (!*numbers)
		return (0);
	while (args[i])
	{
		if (!is_option(args[i], options))
			(*numbers)[j++] = args[i];
		i++;
	}
	(*numbers)[j] = NULL;
	return (1);
}
