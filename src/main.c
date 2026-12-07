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
	t_bench	*bench;

	(*bench) = (t_bench){0};
	bench->options = (t_options){0};

	bench->a = NULL;
	bench->b = NULL;
	bench->a = parse_args(argc, argv, &bench->options);
	if (!bench->a)
		return (1);
	bench->b = NULL;
	radix_sort(&bench);
	ft_lstclear(bench->a);
	return (0);
}
