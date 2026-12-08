/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:06:34 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/06 14:06:52 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

t_stack	*ft_lstnew(int content)
{
	t_stack	*newlst;

	newlst = malloc(sizeof(t_stack));
	if (newlst == NULL)
		return (NULL);
	newlst->value = content;
	newlst->next = newlst;
	return (newlst);
}

void	ft_lstadd_back(t_stack **lst, t_stack *new)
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

void	ft_lstadd_front(t_stack **lst, t_stack *new)
{
	t_stack	*tail;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		new->next = new;
		*lst = new;
		return ;
	}
	tail = *lst;
	while (tail->next != *lst)
		tail = tail->next;
	new->next = *lst;
	tail->next = new;
	*lst = new;
}
