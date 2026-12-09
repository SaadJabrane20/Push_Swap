/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amhacham <amhacham@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:45:00 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/09 21:50:43 by amhacham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	fill_a(t_bench *bench)
{
	while (bench->b)
		pa(&bench->a, &bench->b, bench->count);
	bench->strategy = ft_strdup("Simple O(n^2)");
}

void	selection_sort(t_bench *bench)
{
	int	size;
	int	pos;
	t_stack	*tmp;
	int	min;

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
				ra(&bench->a, bench->count);
		else
			while (pos++ < size)
				rra(&bench->a, bench->count);
		pb(&bench->a, &bench->b, bench->count);
		min++;
	}
	fill_a(bench);
}
