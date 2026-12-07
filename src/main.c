/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:45:00 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/07 16:24:25 by sajabran         ###   ########.fr       */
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
	ft_printf(1, "%f\n", 100.00);
	print_bench(&bench);
	radix_sort(&bench);
	ft_lstclear(&bench.a);
	ft_lstclear(&bench.b);
	return (0);
}
