#include "push_swap.h"

void	push_helper2(t_list **stack_a, t_list **stack_b)
{
	t_list	*temp;
	t_list	*temp2;
	t_list	*temp3;

	temp = *stack_a;
	temp2 = (*stack_b);
	(*stack_a) = (*stack_a)->previous;
	temp3 = (*stack_a)->next;
	(*stack_a)->next = temp->next;
	(*stack_a) = temp->next;
	(*stack_a)->previous = temp3->previous;
	(*stack_a) = (*stack_a)->previous;
	temp->previous = temp2;
	temp->next = temp2->next;
	temp2 = temp;
	temp = temp->next;
	temp->previous = temp2;
	(*stack_b)->next = temp2;
	(*stack_b) = (*stack_b)->next;
}

void	push_helper(t_list **stack_a, t_list **stack_b)
{
	t_list	*temp;
	t_list	*temp3;

	temp = *stack_b;
	*stack_a = temp;
	*stack_b = (*stack_b)->previous;
	temp3 = (*stack_b)->next;
	(*stack_b)->next = temp->next;
	(*stack_b) = temp->next;
	(*stack_b)->previous = temp3->previous;
	(*stack_b) = (*stack_b)->previous;
	(*stack_a)->next = *stack_a;
	(*stack_a)->previous = *stack_a;
}

int	push_a(t_list **stack_a, t_list **stack_b)
{
	int	key;

	key = 0;
	write(1, "pa\n", 3);
	if (!*stack_b)
		return (0);
	if (*stack_b == (*stack_b)->next)
		key = 1;
	if (!*stack_a && *stack_b)
		push_helper(stack_a, stack_b);
	else if (*stack_a && *stack_b)
		push_helper2(stack_b, stack_a);
	if (key == 1)
		*stack_b = NULL;
	return (1);
}

int	push_b(t_list **stack_b, t_list **stack_a)
{
	int	key;

	key = 0;
	write(1, "pb\n", 3);
	if (*stack_a == (*stack_a)->next)
		key = 1;
	if (!*stack_a)
		return (0);
	if (!*stack_b && *stack_a)
		push_helper(stack_b, stack_a);
	else if (*stack_b && *stack_a)
		push_helper2(stack_a, stack_b);
	if (key == 1)
		*stack_a = NULL;
	return (1);
}
