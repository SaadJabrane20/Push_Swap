/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:45:00 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/06 15:40:55 by sajabran         ###   ########.fr       */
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
		ft_printf(2, "%d\n", current->value);
		current = current->next;
		if (current == stack)
			break ;
	}
}
#include <stdio.h>
int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack *stack_b;

	stack_a = parse_args(argc, argv);
	if (!stack_a)
	{
		ft_printf(2, "Error\n");
		return (1);
	}
	print_stack(stack_a);
	ft_printf(2, "%f\n", compute_disorder(stack_a));
	sa(&stack_a);
	print_stack(stack_a);
	stack_b = ft_lstnew(5);
	ft_printf(1, "Stack_b");
	print_stack(stack_b);
	pa(&stack_a, &stack_b);
	print_stack(stack_a);
	ft_lstclear(&stack_a);
	ft_lstclear(&stack_b);
	return (0);
}
