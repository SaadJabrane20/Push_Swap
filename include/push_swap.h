/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:13:16 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/06 14:08:56 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../ft_printf/ft_printf.h"
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

typedef struct s_options
{
	int	bench;
	int	adaptive;
	int	simple;
	int	medium;
	int	complex;
}	t_options;

typedef enum s_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
}	t_op;

t_stack	*parse_args(int argc, char **argv);
int		parse_flags(char **args, t_options *options, char ***numbers);
int		*parse_numbers(char **args, int *size);
char	**parse_split(int argc, char **argv);
int		check_duplicates(int *numbers, int size);

t_stack	*stack_init(int *numbers, int size);
t_stack	*ft_lstnew(int content);
void	ft_lstadd_back(t_stack **lst, t_stack *new);
void	ft_lstadd_front(t_stack **lst, t_stack *new);
int		stack_size(t_stack *stack);
void	ft_lstclear(t_stack **lst);

void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);

void	sort_three(t_stack **a);
void	sort_five(t_stack **a, t_stack **b);
void	selection_sort(t_stack **a, t_stack **b);
void	chunks_sort(t_stack **a, t_stack **b);
void	radix_sort(t_stack **a, t_stack **b);

int		is_sorted(t_stack *stack);
void	error_exit(t_stack **a, t_stack **b);

double	compute_disorder(t_stack *a);
int		ft_isdigit(int c);
char	**ft_split(char const *s, char c);
int		ft_strcmp(const char *s1, const char *s2);

#endif
