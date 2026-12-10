/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:00:10 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/10 16:46:13 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static void	push_chunks(t_bench *bench, int n, int chunk)
{
	int	lo;
	int	hi;
	int	i;

	lo = 0;
	while (lo < n)
	{
		hi = lo + chunk;
		i = n - lo;
		while (i-- > 0)
		{
			if (bench->a->index >= lo && bench->a->index < hi)
				pb(bench);
			else
				ra(bench);
		}
		lo = hi;
	}
}

static void	pull_back(t_bench *bench, int n)
{
	t_stack	*cur;
	int		rank;
	int		size;
	int		pos;

	rank = n - 1;
	while (rank >= 0)
	{
		size = rank + 1;
		cur = bench->b;
		pos = 0;
		while (cur->index != rank && ++pos)
			cur = cur->next;
		if (pos <= size - pos)
			while (pos-- > 0)
				rb(bench);
		else
			while (pos++ < size)
				rrb(bench);
		pa(bench);
		rank--;
	}
}

void	chunks_sort(t_bench *bench)
{
	int	n;
	int	chunk;

	if (!bench->a || stack_size(bench->a) < 2)
		return ;
	n = stack_size(bench->a);
	chunk = 1;
	while ((chunk + 1) * (chunk + 1) <= n)
		chunk++;
	chunk = (3 * chunk + 1) / 2;
	push_chunks(bench, n, chunk);
	pull_back(bench, n);
	bench->strategy = ft_strdup("Medium / O(n√n)");
}
