/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 06:10:21 by amhacham          #+#    #+#             */
/*   Updated: 2026/12/10 16:40:47 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	rotate_up(t_stack **s)
{
	if (!s || !*s)
		return (0);
	*s = (*s)->next;
	return (1);
}

void	ra(t_bench *bench)
{
	if (!rotate_up(&bench->a))
		return ;
	ft_printf(1, "ra\n");
	bench->count[RA]++;
}

void	rb(t_bench *bench)
{
	if (!rotate_up(&bench->b))
		return ;
	ft_printf(1, "rb\n");
	bench->count[RB]++;
}

void	rr(t_bench *bench)
{
	int	rotated_a;
	int	rotated_b;

	rotated_a = rotate_up(&bench->a);
	rotated_b = rotate_up(&bench->b);
	if (!rotated_a && !rotated_b)
		return ;
	ft_printf(1, "rr\n");
	bench->count[RR]++;
}
