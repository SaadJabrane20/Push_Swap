/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:09:32 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/07 22:06:30 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	find_min(t_stack *a, int size)
{
	int	i;
	int	min;

	min = a->value;
	i = 1;
	while (i < size)
	{
		a = a->next;
		if (a->value < min)
			min = a->value;
		i++;
	}
	return (min);
}

static int	get_min_position(t_stack *a, int size)
{
	int	i;
	int	min;

	i = 0;
	min = find_min(a, size);
	while (i < size)
	{
		if (a->value == min)
			break ;
		a = a->next;
		i++;
	}
	return (i);
}

static void	rotate_to_min(t_bench *bench, int position, int size)
{
	int	i;

	if (position <= size / 2)
	{
		i = 0;
		while (i < position)
		{
			ra(&bench->a, bench->count);
			i++;
		}
	}
	else
	{
		i = size - position;
		while (i > 0)
		{
			rra(&bench->a, bench->count);
			i--;
		}
	}
}

static void	ft_sort(t_bench *bench, int size)
{
	int	position;

	while (size > 0)
	{
		position = get_min_position(bench->a, size);
		rotate_to_min(bench, position, size);
		pb(&bench->a, &bench->b, bench->count);
		size--;
	}
}

void	selection_sort(t_bench *bench)
{
	int	size;

	if (!bench || !bench->a || stack_size(bench->a) < 2)
		return ;
	size = stack_size(bench->a);
	ft_sort(bench, size);
	while (bench->b)
		pa(&bench->a, &bench->b, bench->count);
	bench->strategy = ft_strdup("Simple / O(n^2)");
}
