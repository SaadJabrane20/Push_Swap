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

void print_bench(t_options options, int *count, t_stack *a)
{
	int	disorder;
	// int		totoal_ops;
	(void)options;
	(void)count;
	disorder = (int)compute_disorder(a);
	ft_printf(2, "[bench] disorder: %d.00%%\n", disorder * 100);
// 	if (options.adaptive == 1)
// 	{
// 		if (disorder < 20)
// 		{
// 			ft_printf(2, "[bench] strategy: ")
// 		}
// 	}
}
