#include "push_swap.h"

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

int	main(void)
{
	t_stack *list;
	t_stack *second;
	t_stack *third;

	list = malloc(sizeof(t_stack));
	second = malloc(sizeof(t_stack));
	third = malloc(sizeof(t_stack));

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
	printf("num: %d || rank: %d\nnum: %d || rank: %d\nnum: %d || rank: %d\n",
		third->num, third->rank, third->previous->num, third->previous->rank,
		third->previous->previous->num, third->previous->previous->rank);
	third = rotate(third);
	third = rrotate(third);
	printf("---------------------\n");
	printf("num: %d || rank: %d\nnum: %d || rank: %d\nnum: %d || rank: %d\n",
		third->num, third->rank, third->previous->num, third->previous->rank,
		third->previous->previous->num, third->previous->previous->rank);
}