/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 06:17:16 by amhacham          #+#    #+#             */
/*   Updated: 2026/12/10 16:46:46 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	radix_sort(t_bench *bench)
{
	int	size;
	int	bit;
	int	i;

	if (!bench->a || stack_size(bench->a) < 2)
		return ;
	size = stack_size(bench->a);
	bit = 0;
	while (((size - 1) >> bit) != 0)
	{
		i = 0;
		while (i < size)
		{
			if (((bench->a->index >> bit) & 1) == 0)
				pb(bench);
			else
				ra(bench);
			i++;
		}
		while (bench->b)
			pa(bench);
		bit++;
	}
	bench->strategy = ft_strdup("Complex / O(nlog(n))");
}
