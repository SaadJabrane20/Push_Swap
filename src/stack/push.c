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

void	pa(t_stack **a, t_stack **b)
{
	t_stack	*node;

	if (!a || !b || !*b)
		return ;
	node = pop_top(b);
	ft_lstadd_front(a, node);
}

void	pb(t_stack **a, t_stack **b)
{
	t_stack	*node;

	if (!a || !b || !*a)
		return ;
	node = pop_top(a);
	ft_lstadd_front(b, node);
}
