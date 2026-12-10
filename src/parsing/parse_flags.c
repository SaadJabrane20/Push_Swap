/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:21:34 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/10 16:43:22 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	set_option(const char *arg, t_options *options)
{
	if (ft_strcmp(arg, "--bench") == 0)
		return (options->bench++, 1);
	if (ft_strcmp(arg, "--adaptive") == 0)
		return (options->adaptive++, 1);
	if (ft_strcmp(arg, "--simple") == 0)
		return (options->simple++, 1);
	if (ft_strcmp(arg, "--medium") == 0)
		return (options->medium++, 1);
	if (ft_strcmp(arg, "--complex") == 0)
		return (options->complex++, 1);
	return (0);
}

static int	count_numbers(char **args)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (args[i])
	{
		if (ft_strcmp(args[i], "--bench") && ft_strcmp(args[i], "--adaptive")
			&& ft_strcmp(args[i], "--simple") && ft_strcmp(args[i], "--medium")
			&& ft_strcmp(args[i], "--complex"))
			count++;
		i++;
	}
	return (count);
}

static int	valid_options(t_options *options)
{
	int	count;

	count = options->adaptive + options->simple + options->medium
		+ options->complex;
	if (count > 1 || options->bench > 1 || options->adaptive > 1)
		return (0);
	if (options->simple > 1 || options->medium > 1 || options->complex > 1)
		return (0);
	return (1);
}

int	parse_flags(char **args, t_options *options, char ***numbers)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	*numbers = malloc(sizeof(char *) * (count_numbers(args) + 1));
	if (!*numbers)
		return (0);
	while (args[i])
	{
		if (!set_option(args[i], options))
			(*numbers)[j++] = args[i];
		i++;
	}
	(*numbers)[j] = NULL;
	if (!valid_options(options))
		return (free(*numbers), *numbers = NULL, 0);
	return (1);
}
