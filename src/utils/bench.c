/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:20:30 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/07 20:52:04 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int	count_ops(int *count, int size)
{
	int	i;
	int	total;

	total = 0;
	i = 0;
	while (i < size)
	{
		total = total + count[i];
		i++;
	}
	return (total);
}

void	print_bench(t_bench *bench)
{
	double	disorder;
	int		total_ops;

	total_ops = count_ops(bench->count, OP_COUNT);
	disorder = compute_disorder(bench->a);
	ft_printf(2, "[bench] disorder: %f%%\n", (bench->disorder) * 100);
	ft_printf(2, "[bench] strategy: %s\n", bench->strategy);
	ft_printf(2, "[bench] total_ops: %d\n", total_ops);
	ft_printf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		bench->count[SA], bench->count[SB], bench->count[SS],
		bench->count[PA], bench->count[PB]);
	ft_printf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		bench->count[RA], bench->count[RB], bench->count[RR],
		bench->count[RRA], bench->count[RRB], bench->count[RRR]);
}
