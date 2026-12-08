#include "push_swap.h"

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

t_list  *selection_sort(t_list *stack_a, t_list **stack_b)
{
    int highest_rank;
    int i;

    i = 1;
    highest_rank = rank_fetcher(stack_a);
    while (highest_rank >= i)
    {
        if (stack_a->rank == highest_rank)
        {
            stack_a = push_b(stack_b, stack_a);
            highest_rank--;
        }
        else if (!decider(stack_a, highest_rank))
            stack_a = rotate(stack_a);
        else
            stack_a = rrotate(stack_a);
    }
    while (*stack_b)
        *stack_b = push_a(&stack_a, *stack_b);
    return (stack_a);
}