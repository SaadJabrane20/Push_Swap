/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_free.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 11:00:42 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/04 14:32:16 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	ft_lstclear(t_stack **lst)
{
	t_stack	*tail;
	t_stack	*tmp;

	if (!lst || !*lst)
		return ;
	tail = *lst;
	while (tail->next != *lst)
		tail = tail->next;
	tail->next = NULL;
	while (*lst)
	{
		tmp = (*lst)->next;
		free(*lst);
		*lst = tmp;
	}
}
