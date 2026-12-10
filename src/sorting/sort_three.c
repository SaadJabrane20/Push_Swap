/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:22:57 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/10 16:48:47 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static void	sort_three_values(t_bench *bench, int a, int b, int c)
{
	if (a > b && b < c && a < c)
		sa(bench);
	else if (a > b && b < c && a > c)
		ra(bench);
	else if (a < b && b > c && a < c)
	{
		rra(bench);
		sa(bench);
	}
	else if (a < b && b > c && a > c)
		rra(bench);
	else if (a > b && b > c)
	{
		sa(bench);
		rra(bench);
	}
}

void	sort_three(t_bench *bench)
{
	int	a;
	int	b;
	int	c;

	if (stack_size(bench->a) < 2)
		return ;
	if (stack_size(bench->a) == 2)
	{
		if (bench->a->value > bench->a->next->value)
			sa(bench);
		return ;
	}
	a = bench->a->value;
	b = bench->a->next->value;
	c = bench->a->next->next->value;
	sort_three_values(bench, a, b, c);
}
