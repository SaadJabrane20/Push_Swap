/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:22:57 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/09 14:49:48 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static void	sort_three_values(t_bench *bench, int a, int b, int c)
{
	if (a > b && b < c && a < c)
		sa(&bench->a, bench->count);
	else if (a > b && b < c && a > c)
		ra(&bench->a, bench->count);
	else if (a < b && b > c && a < c)
	{
		rra(&bench->a, bench->count);
		sa(&bench->a, bench->count);
	}
	else if (a < b && b > c && a > c)
		rra(&bench->a, bench->count);
	else if (a > b && b > c)
	{
		sa(&bench->a, bench->count);
		rra(&bench->a, bench->count);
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
			sa(&bench->a, bench->count);
		return ;
	}
	a = bench->a->value;
	b = bench->a->next->value;
	c = bench->a->next->next->value;
	sort_three_values(bench, a, b, c);
}
