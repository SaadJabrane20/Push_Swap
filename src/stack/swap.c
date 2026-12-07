/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:35:51 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/06 15:35:23 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	sa(t_stack **a)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*last;

	if (!a || !*a || (*a)->next == *a)
		return ;
	if ((*a)->next->next == *a)
	{
		*a = (*a)->next;
		return;
	}
	first = *a;
	second = first->next;
	last = first;
	while (last->next != first)
		last = last->next;
	first->next = second->next;
	second->next = first;
	last->next = second;
	*a = second;
}

void	sb(t_stack **b)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*last;

	if (!b || !*b || (*b)->next == *b)
		return ;
	if ((*b)->next->next == *b)
	{
		*b = (*b)->next;
		return;
	}
	first = *b;
	second = first->next;
	last = first;
	while (last->next != first)
		last = last->next;
	first->next = second->next;
	second->next = first;
	last->next = second;
	*b = second;
}
void	ss(t_stack **a, t_stack **b)
{
	sa(a);
	sb(b);
}
