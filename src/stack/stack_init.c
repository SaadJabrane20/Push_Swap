/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 10:29:50 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/06 14:06:31 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

t_stack	*stack_init(int *numbers, int size)
{
	int		i;
	t_stack	*stack_a;
	t_stack	*tmp;

	i = 0;
	stack_a = NULL;
	while (i < size)
	{
		tmp = ft_lstnew(numbers[i]);
		if (!tmp)
		{
			ft_lstclear(&stack_a);
			return (NULL);
		}
		ft_lstadd_back(&stack_a, tmp);
		i++;
	}
	return (stack_a);
}
