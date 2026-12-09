/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:45:00 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/09 14:44:40 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	select_strategy(t_bench *bench)
{
	if (stack_size(bench->a) == 3)
	{
		sort_three(bench);
		bench->strategy = ft_strdup("Adaptive / O(n^2)");
	}
	else if (bench->options.simple)
		selection_sort(bench);
	else if (bench->options.medium)
		chunks_sort(bench);
	else if (bench->options.complex)
		radix_sort(bench);
	else if (bench->disorder < 0.2)
	{
		selection_sort(bench);
		free(bench->strategy);
		bench->strategy = ft_strdup("Adaptive / O(n^2)");
	}
	else if (bench->disorder < 0.5)
	{
		chunks_sort(bench);
		free(bench->strategy);
		bench->strategy = ft_strdup("Adaptive / O(n√n)");
	}
	else
	{
		radix_sort(bench);
		free(bench->strategy);
		bench->strategy = ft_strdup("Adaptive / O(nlog(n))");
	}
}

int	main(int argc, char **argv)
{
	t_bench	bench;

	bench = (t_bench){0};
	bench.a = parse_args(argc, argv, &bench.options);
	if (!bench.a)
		error_exit(&bench.a, &bench.b);
	bench.disorder = compute_disorder(bench.a);
	get_rank(bench.a);
	if (!is_sorted(bench.a))
		select_strategy(&bench);
	else
		bench.strategy = ft_strdup("Already sorted");
	if (!bench.strategy)
		error_exit(&bench.a, &bench.b);
	if (bench.options.bench == 1)
		print_bench(&bench);
	free(bench.strategy);
	ft_lstclear(&bench.a);
	ft_lstclear(&bench.b);
	return (0);
}
