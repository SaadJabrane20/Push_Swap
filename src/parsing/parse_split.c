/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_split.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:36:04 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/08 15:21:27 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static void	free_split(char **strs)
{
	int	i;

	i = 0;
	while (strs && strs[i])
		free(strs[i++]);
	free(strs);
}

static int	count_elements(char **strs)
{
	int	i;

	i = 0;
	while (strs && strs[i])
		i++;
	return (i);
}

static char	**join_split(char **strs, char **buffer)
{
	char	**joined;
	int		i;
	int		j;
	int		a;
	int		b;

	a = count_elements(strs);
	b = count_elements(buffer);
	joined = malloc(sizeof(char *) * (a + b + 1));
	if (!joined)
		return (free_split(strs), free_split(buffer), NULL);
	i = -1;
	while (++i < a)
		joined[i] = strs[i];
	j = -1;
	while (++j < b)
		joined[i + j] = buffer[j];
	joined[i + j] = NULL;
	free(strs);
	free(buffer);
	return (joined);
}

char	**parse_split(int argc, char **argv)
{
	char	**strs;
	char	**buffer;
	int		i;

	strs = NULL;
	i = 1;
	while (i < argc)
	{
		buffer = ft_split(argv[i], ' ');
		if (buffer == NULL || buffer[0] == NULL)
			return (free_split(buffer), NULL);
		if (!buffer)
			return (free_split(strs), NULL);
		strs = join_split(strs, buffer);
		if (!strs)
			return (NULL);
		i++;
	}
	return (strs);
}
