/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:00:10 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/08 15:04:42 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	while (i * i < n)
		i++;
	return (i);
}

void	chunk_sort(t_bench *bench)
{
	int	size;
	int chunk_size;
	int i;
	int min;
	int max;

	i = 0;
	size = stack_size(bench->a);
	chunk_size = ft_sqrt(size);
	min = 0;
	max = (min + chunk_size) - 1;
	while (size)
	{
		
	}
}
