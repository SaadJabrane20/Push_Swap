/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:09:32 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/10 16:47:24 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static void	fill_a(t_bench *bench)
{
	while (bench->b)
		pa(bench);
	bench->strategy = ft_strdup("Simple / O(n²)");
}

void	selection_sort(t_bench *bench)
{
	int		size;
	int		pos;
	t_stack	*tmp;
	int		min;

	if (!bench->a)
		return ;
	size = stack_size(bench->a) + 1;
	min = 0;
	while (--size)
	{
		tmp = bench->a;
		pos = 0;
		while (tmp->index != min && ++pos)
			tmp = tmp->next;
		if (pos <= size / 2)
			while (pos--)
				ra(bench);
		else
			while (pos++ < size)
				rra(bench);
		pb(bench);
		min++;
	}
	fill_a(bench);
}
