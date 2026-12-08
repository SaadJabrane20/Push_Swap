/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_rank.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:03:18 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/08 14:05:59 by sajabran         ###   ########.fr       */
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
