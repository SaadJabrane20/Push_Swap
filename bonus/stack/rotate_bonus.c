/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 06:10:21 by amhacham          #+#    #+#             */
/*   Updated: 2026/12/07 22:19:07 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../bonus.h"

static int	rotate_up(t_stack **s)
{
	if (!s || !*s)
		return (0);
	*s = (*s)->next;
	return (1);
}

void	ra(t_stack **a)
{
	if (!rotate_up(a))
		return ;
}

void	rb(t_stack **b)
{
	if (!rotate_up(b))
		return ;
}

void	rr(t_stack **a, t_stack **b)
{
	int	rotated_a;
	int	rotated_b;

	rotated_a = rotate_up(a);
	rotated_b = rotate_up(b);
	if (!rotated_a && !rotated_b)
		return ;
}
