#include "push_swap.h"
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
    third = rotate(third);
    third = rotate(third);
    third = rotate(third);
    printf("---------------------stack_a\n");
    if (third)
		printf("num: %d || rank: %d\nnum: %d || rank: %d\nnum: %d || rank:%d\n", third->num, third->rank, third->previous->num,
			third->previous->rank, third->previous->previous->num,
			third->previous->previous->rank);
    else
            printf("%s\n", NULL);
	third = push_b(&new, third);
	third = push_b(&new, third);
	third = push_b(&new, third);
	// new = push_a(&third, new);
	// new = push_a(&third, new);
	// new = push_a(&third, new);
	// third = push_b(&new, third);
	// third = push_b(&new, third);
	// third = push_b(&new, third);
    printf("---------------------stack_a\n");
	if (third)
		printf("num: %d || rank: %d\nnum: %d || rank: %d\nnum: %d || rank:%d\n", third->num, third->rank, third->previous->num,
			third->previous->rank, third->previous->previous->num,
			third->previous->previous->rank);
	else
		printf("%s\n", NULL);
	printf("---------------------stack_b\n");
	if (new)
		printf("num: %d || rank: %d\nnum: %d || rank: %d\nnum: %d || rank:%d\n", new->num, new->rank, new->previous->num, new->previous->rank,
			new->previous->previous->num, new->previous->previous->rank);
	else
		printf("%s\n", NULL);
}