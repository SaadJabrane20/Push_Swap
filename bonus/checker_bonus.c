/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:33:17 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/09 00:00:00 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus.h"

static void	free_stacks(t_stack **a, t_stack **b)
{
	ft_lstclear(a);
	ft_lstclear(b);
}

static int	print_error(t_stack **a, t_stack **b)
{
	ft_printf(2, "Error\n");
	free_stacks(a, b);
	return (1);
}

static int	print_result(t_stack **a, t_stack **b)
{
	int	status;

	if (*b || !is_sorted(*a))
	{
		ft_printf(1, "KO\n");
		status = 1;
	}
	else
	{
		ft_printf(1, "OK\n");
		status = 0;
	}
	free_stacks(a, b);
	return (status);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		status;

	if (argc == 1)
		return (0);
	b = NULL;
	a = parse_args(argc, argv);
	if (!a)
		return (print_error(&a, &b));
	status = read_instructions(&a, &b);
	if (status == 0)
		return (print_error(&a, &b));
	return (print_result(&a, &b));
}
