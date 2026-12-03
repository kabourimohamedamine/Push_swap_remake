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

t_stack	*push_a(t_stack **stack_a, t_stack *stack_b)
{
	t_stack	*temp;
	t_stack	*new;

	if (!stack_b)
		return (NULL);
	if (!*stack_a)
	{
		*stack_a = stack_dup(stack_b);
		(*stack_a)->next = *stack_a;
		(*stack_a)->previous = *stack_a;
		stack_b = stack_b->previous;
		stack_b->next = stack_b->next->next;
		stack_b->next->previous = stack_b;
		return (stack_b);
	}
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

	if (!stack_a)
		return (NULL);
	if (!*stack_b)
	{
		*stack_b = stack_dup(stack_a);
		(*stack_b)->next = *stack_b;
		(*stack_b)->previous = *stack_b;
		stack_a = stack_a->previous;
		stack_a->next = stack_a->next->next;
		stack_a->next->previous = stack_a;
		return (stack_a);
	}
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

int	main(void)
{
	t_stack *list;
	t_stack *second;
	t_stack *third;
	t_stack *new;

	list = malloc(sizeof(t_stack));
	second = malloc(sizeof(t_stack));
	third = malloc(sizeof(t_stack));
	new = NULL;

	list->num = 10;
	list->rank = 2;
	list->next = second;
	list->previous = third;
	second->num = 0;
	second->rank = 1;
	second->next = third;
	second->previous = list;
	third->num = 40;
	third->rank = 3;
	third->next = list;
	third->previous = second;
	// printf("num: %d || rank: %d\nnum: %d || rank: %d\nnum: %d || rank: %d\n",
	// 	third->num, third->rank, third->previous->num, third->previous->rank,
	// 	third->previous->previous->num, third->previous->previous->rank);
	// third = rotate(third);
	// third = rrotate(third);
	printf("---------------------stack_a\n");
	printf("num: %d || rank: %d\nnum: %d || rank: %d\nnum: %d || rank: %d\n",
		third->num, third->rank, third->previous->num, third->previous->rank,
		third->previous->previous->num, third->previous->previous->rank);
	printf("---------------------stack_a\n");
	third = push_b(&new, third);
	third = push_b(&new, third);
	third = push_b(&new, third);
	new = push_a(&third, new);
	new = push_a(&third, new);
	new = push_a(&third, new);
	third = push_b(&new, third);
	third = push_b(&new, third);
	third = push_b(&new, third);
	if (third)
		printf("num: %d || rank: %d\nnum: %d || rank: %d\nnum: %d || rank: %d\n",
			third->num, third->rank, third->previous->num, third->previous->rank,
			third->previous->previous->num, third->previous->previous->rank);
	else
		printf("%s\n", NULL);
	printf("---------------------stack_b\n");
	if (new)
		printf("num: %d || rank: %d\nnum: %d || rank: %d\nnum: %d || rank: %d\n",
			new->num, new->rank, new->previous->num, new->previous->rank,
			new->previous->previous->num, new->previous->previous->rank);
	else
		printf("%s\n", NULL);
}