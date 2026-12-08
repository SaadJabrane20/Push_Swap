/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:18:46 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/08 22:26:15 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../bonus.h"

static void	free_split(char **strs)
{
	int	i;

	i = 0;
	while (strs && strs[i])
		free(strs[i++]);
	free(strs);
}

static t_stack	*build_stack(char **strs)
{
	int		*values;
	int		size;
	t_stack	*stack;

	values = parse_numbers(strs, &size);
	free(strs);
	if (!values || !check_duplicates(values, size))
		return (free(values), NULL);
	stack = stack_init(values, size);
	free(values);
	return (stack);
}

t_stack	*parse_args(int argc, char **argv)
{
	char		**strs;
	t_stack		*stack;

	strs = parse_split(argc, argv);
	if (!strs)
		return (NULL);
	stack = build_stack(strs);
	free_split(strs);
	return (stack);
}
