/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:33:17 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/08 22:38:23 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus.h"

int main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		n;
	int		i;

	b = NULL;
	a = parse_args(argc, argv);
	if (!a)
	{
		ft_printf(2, "Error\n");
		return (-1);
	}
	n = read_instructions(&a, &b);
	if (n == 1 && b == NULL)
	{
		i = is_sorted(a);
		if (i == 1)
		{
			ft_printf(1, "OK\n");
			ft_lstclear(&a);
			ft_lstclear(&b);
			return (0);
		}
		else
		{
			ft_printf(1, "KO\n");
			ft_lstclear(&a);
			return (-1);
		}
	}
}
