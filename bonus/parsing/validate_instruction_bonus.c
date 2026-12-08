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
	if (ft_strcmp(str, "SA") == 0)
		return (1);
	if (ft_strcmp(str, "SB") == 0)
		return (1);
	if (ft_strcmp(str, "SS") == 0)
		return (1);
	if (ft_strcmp(str, "PA") == 0)
		return (1);
	if (ft_strcmp(str, "PB") == 0)
		return (1);
	if (ft_strcmp(str, "RA") == 0)
		return (1);
	if (ft_strcmp(str, "RB") == 0)
		return (1);
	if (ft_strcmp(str, "RR") == 0)
		return (1);
	if (ft_strcmp(str, "RRA") == 0)
		return (1);
	if (ft_strcmp(str, "RRB") == 0)
		return (1);
	if (ft_strcmp(str, "RRR") == 0)
		return (1);
	return (0);
}
