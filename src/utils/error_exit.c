/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_exit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 00:00:00 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/08 00:00:00 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	error_exit(t_stack **a, t_stack **b)
{
	ft_lstclear(a);
	ft_lstclear(b);
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}
