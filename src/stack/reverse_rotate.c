/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 22:18:44 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/10 16:39:21 by sajabran         ###   ########.fr       */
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

void	rra(t_bench *bench)
{
	if (!rotate_down(&bench->a))
		return ;
	ft_printf(1, "rra\n");
	bench->count[RRA]++;
}

void	rrb(t_bench *bench)
{
	if (!rotate_down(&bench->b))
		return ;
	ft_printf(1, "rrb\n");
	bench->count[RRB]++;
}

void	rrr(t_bench *bench)
{
	int	rotated_a;
	int	rotated_b;

	rotated_a = rotate_down(&bench->a);
	rotated_b = rotate_down(&bench->b);
	if (!rotated_a && !rotated_b)
		return ;
	ft_printf(1, "rrr\n");
	bench->count[RRR]++;
}
