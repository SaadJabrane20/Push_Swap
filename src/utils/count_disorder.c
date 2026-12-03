/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_disorder.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:44:36 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/03 14:04:26 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

double compute_disorder(t_stack *a)
{
	t_stack	*current;
	t_stack	*runner;
	int		mistakes;
	int		total_pairs;
	int		size;

	mistakes = 0;
	total_pairs = 0;
	size = stack_size(a);
	current = a;
	while (current && current->next != a)
	{
		runner = current->next;
		while (runner != a)
		{
			total_pairs++;
			if (current->value > runner->value)
				mistakes++;
			runner = runner->next;
		}
		current = current->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double)mistakes / total_pairs);
}

