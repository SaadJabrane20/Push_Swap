/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:35:51 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/10 16:42:33 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	swap_top(t_stack **s)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*last;

	if (!s || !*s || (*s)->next == *s)
		return (0);
	if ((*s)->next->next == *s)
	{
		*s = (*s)->next;
		return (1);
	}
	first = *s;
	second = first->next;
	last = first;
	while (last->next != first)
		last = last->next;
	first->next = second->next;
	second->next = first;
	last->next = second;
	*s = second;
	return (1);
}

void	sa(t_bench *bench)
{
	if (!swap_top(&bench->a))
		return ;
	ft_printf(1, "sa\n");
	bench->count[SA]++;
}

void	sb(t_bench *bench)
{
	if (!swap_top(&bench->b))
		return ;
	ft_printf(1, "sb\n");
	bench->count[SB]++;
}

void	ss(t_bench *bench)
{
	int	swapped_a;
	int	swapped_b;

	swapped_a = swap_top(&bench->a);
	swapped_b = swap_top(&bench->b);
	if (!swapped_a && !swapped_b)
		return ;
	ft_printf(1, "ss\n");
	bench->count[SS]++;
}
