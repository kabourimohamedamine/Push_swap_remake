#include "../push_swap.h"

void	push_a(t_list **stack_a, t_list **stack_b)
{
	t_list	*temp;
	t_list	*temp2;
	t_list	*temp3;

	if (!*stack_b)
		return ;
	if (!*stack_a && *stack_b)
	{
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
	else if (*stack_a && *stack_b)
	{
		temp = *stack_b;
		temp2 = (*stack_a);
		(*stack_b) = (*stack_b)->previous;
		temp3 = (*stack_b)->next;
		(*stack_b)->next = temp->next;
		(*stack_b) = temp->next;
		(*stack_b)->previous = temp3->previous;
		(*stack_b) = (*stack_b)->previous;
		temp->previous = temp2;
		temp->next = temp2->next;
		temp2 = temp;
		temp = temp->next;
		temp->previous = temp2;
		(*stack_a)->next = temp2;
		(*stack_a) = (*stack_a)->next;
	}
	else if (*stack_a && !*stack_b)
		*stack_b = NULL;
	else
	{
		*stack_a = NULL;
		*stack_b = NULL;
	}
	return ;
}

void	push_b(t_list **stack_b, t_list **stack_a)
{
	t_list	*temp;
	t_list	*temp2;
	t_list	*temp3;

	if (!*stack_a)
		return ;
	if (!*stack_b && *stack_a)
	{
		temp = *stack_a;
		*stack_b = temp;
		*stack_a = (*stack_a)->previous;
		temp3 = (*stack_a)->next;
		(*stack_a)->next = temp->next;
		(*stack_a) = temp->next;
		(*stack_a)->previous = temp3->previous;
		(*stack_a) = (*stack_a)->previous;
		(*stack_b)->next = *stack_b;
		(*stack_b)->previous = *stack_b;
	}
	else if (*stack_b && *stack_a)
	{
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
	return ;
}
