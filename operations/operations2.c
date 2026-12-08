#include "push_swap.h"

// t_list	*push_a(t_list **stack_a, t_list *stack_b)
// {
// 	t_list	*temp;
// 	t_list	*new;

// 	if (!stack_b || !*stack_a)
// 		return (helper(stack_b, stack_a));
// 	new = stack_dup(stack_b);
// 	temp = (*stack_a)->next;
// 	(*stack_a)->next = stack_dup(stack_b);
// 	*stack_a = (*stack_a)->next;
// 	(*stack_a)->next = temp;
// 	(*stack_a)->previous = temp->previous;
// 	temp = *stack_a;
// 	(*stack_a) = (*stack_a)->next;
// 	(*stack_a)->previous = temp;
// 	*stack_a = (*stack_a)->previous;
// 	temp = new;
// 	new = new->previous;
// 	if (new && new == new->next)
// 		return (free(new), NULL);
// 	temp->previous = new;
// 	new->next = temp->next;
// 	new->next->previous = new;
// 	free(stack_b);
// 	return (new);
// }

void	push_b(t_list **stack_b, t_list **stack_a)
{
	t_list	*temp;
	t_list	*temp2;

	if (!*stack_b && *stack_a)
	{
		temp = *stack_a;
		*stack_b = temp;
		*stack_a = (*stack_a)->previous;
		(*stack_a)->next = temp->next;
		(*stack_a)->previous = temp->previous;
		(*stack_b)->next = *stack_b;
		(*stack_b)->previous = *stack_b;
	}
	else if (*stack_b && *stack_a)
	{
		temp = *stack_a;
		temp2 = (*stack_b)->next;
		(*stack_b)->next = temp;
		(*stack_a) = (*stack_a)->previous;
		(*stack_a)->next = temp->next;
		(*stack_a)->previous = temp->previous;
		(*stack_b) = (*stack_b)->next;
		(*stack_b)->next = temp2->next;
		(*stack_b)->previous = temp2->previous;	
	}
	else if (*stack_b && !*stack_a)
		*stack_a = NULL;
	else
	{
		*stack_b = NULL;
		*stack_a = NULL;
	}
	return ;
}

int		main()
{
	t_list *stack_a;
	t_list *stack_b;
	t_list *temp;

	stack_b = NULL;
	stack_a = malloc(sizeof(t_list));
	temp = malloc(sizeof(t_list));
	temp->value = 20;
	temp->rank = 2;
	temp->next = stack_a;
	temp->previous = stack_a;
	stack_a->next = temp;
	stack_a->value = 10;
	stack_a->rank = 1;
	stack_a->previous = temp;
	// stack_a->next = NULL;
	push_b(&stack_b, &stack_a);
	printf("%d\n%d", stack_b->value, stack_b->next->value);
}