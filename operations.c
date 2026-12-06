#include "push_swap.h"

t_stack	*stack_dup(t_stack *stack)
{
	t_stack	*new;

	if (!stack)
		return (NULL);
	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->num = stack->num;
	new->rank = stack->rank;
	new->next = stack->next;
	new->previous = stack->previous;
	return (new);
}

t_stack	*swap(t_stack *stack)
{
	int	temp_num;
	int	temp_rank;

	temp_num = stack->num;
	temp_rank = stack->rank;
	stack->num = stack->previous->num;
	stack->rank = stack->previous->rank;
	stack->previous->num = temp_num;
	stack->previous->rank = temp_rank;
	return (stack);
}

t_stack	*rotate(t_stack *stack)
{
	stack = stack->next;
	return (stack);
}

t_stack	*rrotate(t_stack *stack)
{
	stack = stack->previous;
	return (stack);
}

t_stack	*helper(t_stack *stack_1, t_stack **stack_2)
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

t_stack	*push_a(t_stack **stack_a, t_stack *stack_b)
{
	t_stack	*temp;
	t_stack	*new;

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

t_stack	*push_b(t_stack **stack_b, t_stack *stack_a)
{
	t_stack	*temp;
	t_stack	*new;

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
