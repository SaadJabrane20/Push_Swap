/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:20:30 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/07 15:59:13 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void print_bench(t_bench *bench)
{
	double	disorder;
	// int		totoal_ops;
	disorder = compute_disorder(bench->a);
	ft_printf(2, "[bench] disorder: %f%%\n", disorder * 100);
// 	if (options.adaptive == 1)
// 	{
// 		if (disorder < 20)
// 		{
// 			ft_printf(2, "[bench] strategy: ")
// 		}
// 	}
}
