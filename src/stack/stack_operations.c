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
	int		x;
	int		y;

	if (!a || !*a || !(*a)->next)
		return ;
	first = (*a);
	second = (*a)->next;
	x = first->value;
	y = second->value;
	first->value = y;
	second->value = x;
}

void	sb(t_stack **b)
{
	t_stack	*first;
	t_stack	*second;
	int		x;
	int		y;

	if (!b || !*b || !(*b)->next)
		return ;
	first = (*b);
	second = (*b)->next;
	x = first->value;
	y = second->value;
	first->value = y;
	second->value = x;
}
void	ss(t_stack **a, t_stack **b)
{
	if (!a || !*a || !(*a)->next)
		return ;
	if (!b || !*b || !(*b)->next)
		return ;
	sa(a);
	sb(b);
}

void	pa(t_stack **a, t_stack **b)
{
	t_stack	*node;

	if (!a || !b || !*b)
		return ;
	node = *b;
	if (node->next == *b)
		*b = NULL;
	else
	{
		*b = node->next;
	}
	if (!*a)
	{
		*a = node;
		node->next = node;
	}
	else
	{
		node->next = *a;
		*a = node;
	}
}
