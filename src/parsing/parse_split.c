/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_split.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:36:04 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/03 16:52:52 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static void	free_split(char **strs)
{
	size_t	i;

	i = 0;
	while (strs[i])
	{
		free(strs[i]);
		i++;
	}
	free(strs);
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

char	**join_split(char **strs, char **buffer)
{
	char	**new_strs;
	int		i;
	int		j;

	i = 0;
	j = 0;
	new_strs = malloc(sizeof(char *) * (count_elements(strs) + count_elements(buffer) + 1));
	if (new_strs == NULL)
	{
		free_split(strs);
		free_split(buffer);
		buffer = NULL;
		strs = NULL;
		return (NULL);
	}
	while (i < count_elements(strs))
	{
		new_strs[i] = strs[i];
		i++;
	}
	while(j < count_elements(buffer))
	{
		new_strs[i + j] = buffer[j];
		j++;
	}
	new_strs[i + j] = NULL;
	free(strs);
	free(buffer);
	return (new_strs);
}

char	**parse_split(int argc, char **argv)
{
	char	**strs;
	char	**buffer;
	int		i;

	i = 1;
	strs = NULL;
	while (i < argc)
	{
		buffer = ft_split(argv[i], ' ');
		if (buffer == NULL)
		{
			free_split(strs);
			return (NULL);
		}
		strs = join_split(strs, buffer);
		if (strs == NULL)
		{
			free_split(buffer);
			buffer = NULL;
			return (NULL);
		}
		i++;
	}
	return (strs);
}
