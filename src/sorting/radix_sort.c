/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amhacham <amhacham@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 06:17:16 by amhacham          #+#    #+#             */
/*   Updated: 2026/12/07 06:18:55 by amhacham         ###   ########.fr       */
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

void	radix_sort(t_stack **a, t_stack **b, int *counts)
{
	int	size;
	int	bit;
	int	i;

	if (!a || !*a || stack_size(*a) < 2)
		return ;
	get_rank(*a);
	size = stack_size(*a);
	bit = 0;
	while (((size - 1) >> bit) != 0)
	{
		i = 0;
		while (i < size)
		{
			if ((((*a)->index >> bit) & 1) == 0)
				pb(a, b, counts);
			else
				ra(a, counts);
			i++;
		}
		while (*b)
			pa(a, b, counts);
		bit++;
	}
}