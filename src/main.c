/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:45:00 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/09 21:57:09 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	set_adaptive_strategy(t_bench *bench)
{
	if (bench->disorder < 0.2)
		bench->strategy = ft_strdup("Adaptive / O(n²)");
	else if (bench->disorder < 0.5)
		bench->strategy = ft_strdup("Adaptive / O(n√n)");
	else
		bench->strategy = ft_strdup("Adaptive / O(nlog(n))");
}

static void	sort_small(t_bench *bench, int size)
{
	if (size <= 3)
		sort_three(bench);
	else
		sort_five(bench);
	if (bench->options.simple)
		bench->strategy = ft_strdup("Simple / O(n²)");
	else if (bench->options.medium)
		bench->strategy = ft_strdup("Medium / O(n√n)");
	else if (bench->options.complex)
		bench->strategy = ft_strdup("Complex / O(nlog(n))");
	else
		set_adaptive_strategy(bench);
}

static void	sort_large(t_bench *bench)
{
	if (bench->options.simple)
		selection_sort(bench);
	else if (bench->options.medium)
		chunks_sort(bench);
	else if (bench->options.complex || bench->disorder >= 0.5)
		radix_sort(bench);
	else if (bench->disorder < 0.2)
		selection_sort(bench);
	else
		chunks_sort(bench);
}

static void	select_strategy(t_bench *bench)
{
	int	size;

	size = stack_size(bench->a);
	if (size <= 5)
		sort_small(bench, size);
	else
	{
		sort_large(bench);
		if (!bench->options.simple && !bench->options.medium
			&& !bench->options.complex)
		{
			free(bench->strategy);
			set_adaptive_strategy(bench);
		}
	}
}

int	main(int argc, char **argv)
{
	t_bench	bench;

	if (argc == 1)
		return (0);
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
