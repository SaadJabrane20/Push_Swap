/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:18:46 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/07 16:22:40 by sajabran         ###   ########.fr       */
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

static t_stack	*build_stack(char **strs, t_options *options)
{
	char	**numbers;
	int		*values;
	int		size;
	t_stack	*stack;

	if (!parse_flags(strs, options, &numbers))
		return (NULL);
	values = parse_numbers(numbers, &size);
	free(numbers);
	if (!values || !check_duplicates(values, size))
	{
		free(values);
		return (NULL);
	}
	stack = stack_init(values, size);
	free(values);
	return (stack);
}

t_stack	*parse_args(int argc, char **argv, t_options *options)
{
	char		**strs;
	t_stack		*stack;

	(*options) = (t_options){0};
	strs = parse_split(argc, argv);
	if (!strs)
		return (NULL);
	stack = build_stack(strs, options);
	free_split(strs);
	return (stack);
}
