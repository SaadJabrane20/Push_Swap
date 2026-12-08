/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:13:16 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/08 14:02:53 by sajabran         ###   ########.fr       */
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
	OP_COUNT,
}	t_op;

typedef struct s_bench
{
	t_stack		*a;
	t_stack		*b;
	t_options	options;
	int			count[OP_COUNT];
	char		*strategy;
	double		disorder;
}	t_bench;

t_stack	*parse_args(int argc, char **argv, t_options *options);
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

void	sa(t_stack **a, int *counts);
void	sb(t_stack **b, int *counts);
void	ss(t_stack **a, t_stack **b, int *counts);
void	pa(t_stack **a, t_stack **b, int *counts);
void	pb(t_stack **a, t_stack **b, int *counts);
void	ra(t_stack **a, int *counts);
void	rb(t_stack **b, int *counts);
void	rr(t_stack **a, t_stack **b, int *counts);
void	rra(t_stack **a, int *counts);
void	rrb(t_stack **b, int *counts);
void	rrr(t_stack **a, t_stack **b, int *counts);

void	sort_three(t_bench *bench);
void	sort_five(t_bench *bench);
void	selection_sort(t_bench *bench);
void	chunks_sort(t_bench *bench);
void	radix_sort(t_bench *bench);

void	get_rank(t_stack *stack);
int		is_sorted(t_stack *stack);
void	error_exit(t_stack **a, t_stack **b);

double	compute_disorder(t_stack *a);
int		ft_isdigit(int c);
char	**ft_split(char const *s, char c);
int		ft_strcmp(const char *s1, const char *s2);
void	print_bench(t_bench *bench);
char	*ft_strdup(const char *s);
size_t	ft_strlen(const char *s);
#endif
