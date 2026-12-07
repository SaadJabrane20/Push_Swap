/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:35:51 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/07 14:29:49 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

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

void	sa(t_stack **a, int *counts)
{
	if (!swap_top(a))
		return ;
	ft_printf(1, "sa\n");
	counts[SA]++;
}

void	sb(t_stack **b, int *counts)
{
	if (!swap_top(b))
		return ;
	ft_printf(1, "sb\n");
	counts[SB]++;
}

void	ss(t_stack **a, t_stack **b, int *counts)
{
	int	swapped_a;
	int	swapped_b;

	swapped_a = swap_top(a);
	swapped_b = swap_top(b);
	if (!swapped_a && !swapped_b)
		return ;
	ft_printf(1, "ss\n");
	counts[SS]++;
}
