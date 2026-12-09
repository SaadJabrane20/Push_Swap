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

void sort_three(t_bench *bench)
{
	int a;
	int b;
	int c;

	a = bench->a->value;
	b = bench->a->next->value;
	c = bench->a->next->next->value;
	if (a > b && b < c && a < c) //2 1 3
		sa(&bench->a, bench->count);
	else if (a > b && b < c && a > c) //3 1 2
		ra(&bench->a, bench->count);
	else if (a < b && b > c && a < c)
	{
		rra(&bench->a, bench->count);
		sa(&bench->a, bench->count);
	} //1 3 2
	else if (a < b && b > c && a > c) // 2 3 1
		rra(&bench->a, bench->count);
	else if (a > b && b > c) // 3 2 1
	{
		sa(&bench->a, bench->count);
		rra(&bench->a, bench->count);
	}
}
