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

#include "../bonus.h"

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

void	rra(t_stack **a)
{
	if (!rotate_down(a))
		return ;
}

void	rrb(t_stack **b)
{
	if (!rotate_down(b))
		return ;
}

void	rrr(t_stack **a, t_stack **b)
{
	int	rotated_a;
	int	rotated_b;

	rotated_a = rotate_down(a);
	rotated_b = rotate_down(b);
	if (!rotated_a && !rotated_b)
		return ;
}
