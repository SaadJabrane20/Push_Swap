/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:18:46 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/05 14:23:32 by sajabran         ###   ########.fr       */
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

t_stack	*parse_args(int argc, char **argv)
{
	char		**strs;
	char		**numbers;
	int			*tab;
	t_options	options;
	int			size;
	t_stack		*stack_a;

	options.adaptive = 0;
	options.simple = 0;
	options.complex = 0;
	options.bench = 0;
	options.medium = 0;
	strs = parse_split(argc, argv);
	if (!strs)
		return (NULL);
	if (!parse_flags(strs, &options, &numbers))
		return (free_split(strs), NULL);
	tab = parse_numbers(numbers, &size);
	free(numbers);
	if (!tab)
		return (free_split(strs), NULL);
	if (!check_duplicates(tab, size))
		return (free(tab), free_split(strs), NULL);
	stack_a = stack_init(tab, size);
	free(tab);
	free_split(strs);
	return (stack_a);
}

#include <stdio.h>

int	main(int argc, char **argv)
{
	t_stack		*stack_a;
	t_stack		*current;

	stack_a = parse_args(argc, argv);
	if (!stack_a)
	{
		printf("Error\n");
		return (1);
	}
	current = stack_a;
	printf("Stack A:\n");
	do
	{
		printf("%d\n", current->value);
		current = current->next;
	} while (current != stack_a);
	double disorder = compute_disorder(stack_a);
	printf("%f", disorder);
	ft_lstclear(&stack_a);
	return (0);
}
