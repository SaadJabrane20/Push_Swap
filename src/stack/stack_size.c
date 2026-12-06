/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_size.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 11:03:23 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/06 14:04:55 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int	stack_size(t_stack *stack)
{
	int		i;
	t_stack	*tail;

	tail = stack;
	i = 0;
	while (tail->next != stack)
	{
		i++;
		tail = tail->next;
	}
	return (i);
}
