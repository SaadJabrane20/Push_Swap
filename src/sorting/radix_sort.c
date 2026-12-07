/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 06:17:16 by amhacham          #+#    #+#             */
/*   Updated: 2026/12/07 20:47:11 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	count_smaller(t_stack *stack, int size, int value)
{
	t_stack	*cur;
	int		count;
	int		i;

	cur = stack;
	count = 0;
	i = 0;
	while (i < size)
	{
		if (cur->value < value)
			count++;
		cur = cur->next;
		i++;
	}
	return (count);
}

void	get_rank(t_stack *stack)
{
	t_stack	*tmp;
	int		size;
	int		i;

	if (!stack)
		return ;
	size = stack_size(stack);
	tmp = stack;
	i = 0;
	while (i < size)
	{
		tmp->index = count_smaller(stack, size, tmp->value);
		tmp = tmp->next;
		i++;
	}
}

void	radix_sort(t_bench *bench)
{
	int	size;
	int	bit;
	int	i;

	if (!bench->a || stack_size(bench->a) < 2)
		return ;
	get_rank(bench->a);
	size = stack_size(bench->a);
	bit = 0;
	while (((size - 1) >> bit) != 0)
	{
		i = 0;
		while (i < size)
		{
			if (((bench->a->index >> bit) & 1) == 0)
				pb(&bench->a, &bench->b, bench->count);
			else
				ra(&bench->a, bench->count);
			i++;
		}
		while (bench->b)
			pa(&bench->a, &bench->b, bench->count);
		bit++;
	}
	bench->strategy = ft_strdup("Complex / O(n log n)");
}
