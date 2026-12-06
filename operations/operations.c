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
