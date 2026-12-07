#include "../../include/push_swap.h"

static t_stack *pop_top(t_stack **stack)
{
	t_stack	*node;
	t_stack	*tail;

	if (!stack || !*stack)
		return (NULL);
	node = *stack;
	if (node->next == node)
		*stack = NULL;
	else
	{
		tail = node->next;
		while (tail->next != node)
			tail = tail->next;
		*stack = node->next;
		tail->next = *stack;
	}
	node->next = node;
	return (node);
}

void	pa(t_stack **a, t_stack **b, int *counts)
{
	t_stack	*node;

	node = pop_top(b);
	if (!node)
		return ;
	ft_lstadd_front(a, node);
	ft_printf(1, "pa\n");
	counts[PA]++;
}

void	pb(t_stack **a, t_stack **b, int *counts)
{
	t_stack	*node;

	node = pop_top(a);
	if (!node)
		return ;
	ft_lstadd_front(b, node);
	ft_printf(1, "pb\n");
	counts[PB]++;
}
