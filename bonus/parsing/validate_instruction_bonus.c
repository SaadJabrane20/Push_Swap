/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_instruction.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:45:00 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/08 20:03:15 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../bonus.h"

int	validate_operation(char *str)
{
	if (ft_strcmp(str, "sa\n") == 0)
		return (0);
	if (ft_strcmp(str, "sb\n") == 0)
		return (0);
	if (ft_strcmp(str, "ss\n") == 0)
		return (0);
	if (ft_strcmp(str, "pa\n") == 0)
		return (0);
	if (ft_strcmp(str, "pb\n") == 0)
		return (0);
	if (ft_strcmp(str, "ra\n") == 0)
		return (0);
	if (ft_strcmp(str, "rb\n") == 0)
		return (0);
	if (ft_strcmp(str, "rr\n") == 0)
		return (0);
	if (ft_strcmp(str, "rra\n") == 0)
		return (0);
	if (ft_strcmp(str, "rrb\n") == 0)
		return (0);
	if (ft_strcmp(str, "rrr\n") == 0)
		return (0);
	return (1);
}
