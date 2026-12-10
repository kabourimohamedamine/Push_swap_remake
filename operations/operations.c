#include "../push_swap.h"

t_list	*stack_dup(t_list *stack)
{
	t_list	*new;

	if (!stack)
		return (NULL);
	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->value = stack->value;
	new->rank = stack->rank;
	new->next = stack->next;
	new->previous = stack->previous;
	return (new);
}

t_list	*swap(t_list *stack)
{
	int	temp_value;
	int	temp_rank;

	temp_value = stack->value;
	temp_rank = stack->rank;
	stack->value = stack->previous->value;
	stack->rank = stack->previous->rank;
	stack->previous->value = temp_value;
	stack->previous->rank = temp_rank;
	return (stack);
}

int	ra(t_list **stack)
{
	write(1,"ra\n",3);
	*stack = (*stack)->previous;
	return (1);
}
int	rb(t_list **stack)
{
	write(1,"rb\n",3);
	*stack = (*stack)->previous;
	return (1);
}

int	rra(t_list **stack)
{
	write(1,"rra\n",4);
	(*stack) = (*stack)->next;
	return (1);
}
int	rrb(t_list **stack)
{
	write(1,"rra\n",4);
	(*stack) = (*stack)->next;
	return (1);
}
