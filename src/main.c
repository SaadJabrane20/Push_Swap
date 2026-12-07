/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:45:00 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/07 22:10:18 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

int	main(int argc, char **argv)
{
	t_bench	bench;

	bench = (t_bench){0};
	bench.a = parse_args(argc, argv, &bench.options);
	if (!bench.a)
		return (1);
	// ft_printf(1, "%f\n", 100.00);
	bench.disorder = compute_disorder(bench.a);
	selection_sort(&bench);
	print_bench(&bench);
	free(bench.strategy);
	ft_lstclear(&bench.a);
	ft_lstclear(&bench.b);
	return (0);
}
