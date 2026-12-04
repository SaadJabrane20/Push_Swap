/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 10:29:50 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/04 11:08:56 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static t_stack	*ft_lstnew(int content)
{
	t_stack	*newlst;

	newlst = malloc(sizeof(t_stack));
	if (newlst == NULL)
		return (NULL);
	newlst->value = content;
	newlst->next = newlst;
	return (newlst);
}
static void	ft_lstadd_back(t_stack **lst, t_stack *new)
{
	t_stack	*tail;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	tail = *lst;
	while (tail->next != *lst)
		tail = tail->next;
	tail->next = new;
	new->next = *lst;
}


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
