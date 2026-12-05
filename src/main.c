/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:45:00 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/05 18:45:00 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	print_stack(t_stack *stack)
{
	t_stack	*current;

	if (!stack)
		return ;
	current = stack;
	while (1)
	{
		ft_printf("%d\n", current->value);
		current = current->next;
		if (current == stack)
			break ;
	}
}
#include <stdio.h>
int	main(int argc, char **argv)
{
	t_stack	*stack;

	stack = parse_args(argc, argv);
	if (!stack)
	{
		ft_printf("Error\n");
		return (1);
	}
	print_stack(stack);
	ft_printf("%f\n", compute_disorder(stack));
	ft_lstclear(&stack);
	return (0);
}
