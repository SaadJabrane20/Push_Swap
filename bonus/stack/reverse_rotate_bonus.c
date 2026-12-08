/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 22:18:44 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/07 22:19:25 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	rotate_down(t_stack **s)
{
	t_stack	*last;

	if (!s || !*s)
		return (0);
	last = *s;
	while (last->next != *s)
		last = last->next;
	*s = last;
	return (1);
}

void	rra(t_stack **a, int *counts)
{
	if (!rotate_down(a))
		return ;
	ft_printf(1, "rra\n");
	counts[RRA]++;
}

void	rrb(t_stack **b, int *counts)
{
	if (!rotate_down(b))
		return ;
	ft_printf(1, "rrb\n");
	counts[RRB]++;
}

void	rrr(t_stack **a, t_stack **b, int *counts)
{
	int	rotated_a;
	int	rotated_b;

	rotated_a = rotate_down(a);
	rotated_b = rotate_down(b);
	if (!rotated_a && !rotated_b)
		return ;
	ft_printf(1, "rrr\n");
	counts[RRR]++;
}
