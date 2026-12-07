#include "push_swap.h"

int    ft_getranks(int array, int *rank)
{
    int    i;

    i = 0;
    while (array != rank[i])
        i++;
    return (i + 1);
}
t_list *make_head(int num,int rank)
{
    t_list *head;

    head = malloc(sizeof(t_list));
    if(!head)
        return (NULL);
    head->value = num;
    head->rank = rank;
    head->next = NULL;
    head->previous = NULL;
    return (head);
}
t_list *make_node(int num,int rank)
{

}
t_list *build_list(int *array, int *ranks, int len)
{
    int i;
    t_list *head;
    t_list *new_node;

    i = 0;
    head = make_head(array[0],ft_getranks(array[0],ranks));
    if(!head)
        return (NULL);
    while(i <= len)
    {
        new_node = make_node(array[i],ft_getranks(array[i],ranks))
    }
}
t_list	*list_maker(int *array, size_t len)
{
	t_list	*stack;
	int		*array_copy;

	array_copy = malloc(sizeof(int) * len);
	if (!array_copy)
		return (NULL);
	gsort_copy(array, array_copy, len);
	stack = build_list(array, array_copy, len);
	free(array_copy);
	return (stack);
}