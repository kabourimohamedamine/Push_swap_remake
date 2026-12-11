#include "../push_swap.h"

int  decider(t_list *stack, int rank)
{
    t_list  *temp;
    int len;
    int check;

    len = 0;
    check = 0;
    temp = stack;
    while (temp->rank != rank)
    {
        temp = temp->next;
        if (temp == stack)
            return (0);
        len++;
    }
    check = len;
    while (temp != stack)
    {
        temp = temp->next;
        len++;
    }
    if (len / 2 >= check)
        return (0);
    return (1);
}

int  rank_fetcher(t_list *stack)
{
    int temp_rank;
    t_list  *temp;

    if (!stack)
        return (-1);
    temp_rank = stack->rank;
    temp = stack->next;
    while (temp != stack)
    {
        if (temp->rank > temp_rank)
            temp_rank = temp->rank;
        temp = temp->next;
    }
    return (temp_rank);
}

void selection_sort(t_list *stack_a, t_list **stack_b,t_moves **m)
{
    int highest_rank;
    int i;

    i = 1;
    highest_rank = rank_fetcher(stack_a);
    while (highest_rank >= i)
    {
        if (stack_a->rank == i)
        {
            (*m)->pb += push_b(stack_b, &stack_a);
            i++;
        }
        else if (!decider(stack_a, i))
            (*m)->rra += rra(&stack_a);
        else
            (*m)->ra += ra(&stack_a);
    }
    while (--i)
        (*m)->pa += push_a(&stack_a, stack_b);
}
