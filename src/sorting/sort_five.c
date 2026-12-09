/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 15:30:00 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/09 15:30:00 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	min_position(t_stack *a)
{
	t_stack	*cur;
	int		min;
	int		position;
	int		i;
	int		size;

	cur = a;
	min = a->value;
	position = 0;
	size = stack_size(a);
	i = 0;
	while (i < size)
	{
		if (cur->value < min)
		{
			min = cur->value;
			position = i;
		}
		cur = cur->next;
		i++;
	}
	return (position);
}

static void	push_min(t_bench *bench)
{
	int	size;
	int	position;
	int	i;

	size = stack_size(bench->a);
	position = min_position(bench->a);
	if (position <= size / 2)
	{
		i = 0;
		while (i++ < position)
			ra(&bench->a, bench->count);
	}
	else
	{
		i = size - position;
		while (i-- > 0)
			rra(&bench->a, bench->count);
	}
	pb(&bench->a, &bench->b, bench->count);
}

void	sort_five(t_bench *bench)
{
	while (stack_size(bench->a) > 3)
		push_min(bench);
	sort_three(bench);
	while (bench->b)
		pa(&bench->a, &bench->b, bench->count);
}
