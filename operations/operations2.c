#include "push_swap.h"
t_list	*helper(t_list *stack_1, t_list **stack_2)
{
	if (!stack_1)
		return (NULL);
	if (!*stack_2)
	{
		*stack_2 = stack_dup(stack_1);
		(*stack_2)->next = *stack_2;
		(*stack_2)->previous = *stack_2;
		stack_1 = stack_1->previous;
		stack_1->next = stack_1->next->next;
		stack_1->next->previous = stack_1;
		return (stack_1);
	}
	return (NULL);
}

t_list	*push_a(t_list **stack_a, t_list *stack_b)
{
	t_list	*temp;
	t_list	*new;

	if (!stack_b || !*stack_a)
		return (helper(stack_b, stack_a));
	new = stack_dup(stack_b);
	temp = (*stack_a)->next;
	(*stack_a)->next = stack_dup(stack_b);
	*stack_a = (*stack_a)->next;
	(*stack_a)->next = temp;
	(*stack_a)->previous = temp->previous;
	temp = *stack_a;
	(*stack_a) = (*stack_a)->next;
	(*stack_a)->previous = temp;
	*stack_a = (*stack_a)->previous;
	temp = new;
	new = new->previous;
	if (new && new == new->next)
		return (free(new), NULL);
	temp->previous = new;
	new->next = temp->next;
	new->next->previous = new;
	free(stack_b);
	return (new);
}

t_list	*push_b(t_list **stack_b, t_list *stack_a)
{
	t_list	*temp;
	t_list	*new;

	if (!stack_a || !*stack_b)
		return (helper(stack_a, stack_b));
	new = stack_dup(stack_a);
	temp = (*stack_b)->next;
	(*stack_b)->next = stack_dup(stack_a);
	*stack_b = (*stack_b)->next;
	(*stack_b)->next = temp;
	(*stack_b)->previous = temp->previous;
	temp = *stack_b;
	(*stack_b) = (*stack_b)->next;
	(*stack_b)->previous = temp;
	*stack_b = (*stack_b)->previous;
	temp = new;
	new = new->previous;
	if (new && new == new->next)
		return (free(new), NULL);
	temp->previous = new;
	new->next = temp->next;
	new->next->previous = new;
	free(stack_a);
	return (new);
}
