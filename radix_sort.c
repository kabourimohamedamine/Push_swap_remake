#include "push_swap.h"

int     len_calculator(t_list *stack)
{
    int temp;
    int len;

    temp = stack->rank;
    len = 1;
    while(stack->next->rank != temp)
    {
        stack = stack->next;
        len++;
    }
    return (len);
}

int     log_cal(int num)
{
    int len;

    len = 0;
    while(num >= 2)
    {
        num = num / 2;
        len++;
    }
    return (len);
}

void    radix(t_list **stack_a, t_list **stack_b, t_moves **m, int len)
{
    int position;
    t_list  *temp;

    temp = *stack_a;
    while (len > 0)
    {
        position = temp->rank & 1;
        if (position == 0)
            (*m)->pb += push_b(stack_b, stack_a);
        else if (position != 0)
            (*m)->ra += ra(stack_a);
        temp = temp->next;
        len--;
    }
    while (*stack_b)
        (*m)->pa += push_a(stack_a, stack_b);
}

void    bit_shifter(t_list **stack)
{
    int len;

    len = len_calculator(*stack);
    while (len)
    {
        (*stack)->rank = (*stack)->rank >> 1;
        *stack = (*stack)->next;
        len--;
    }
}
int     highest_rank(t_list *stack)
{
    int high_rank;

    high_rank = stack->rank;
    stack = stack->next;
    while (stack->rank != high_rank)
    {
        if (high_rank < stack->rank)
            high_rank = stack->rank;
        stack = stack->next;
    }
    return (high_rank);
}

int     expo(int counter)
{
    int num;

    num = 1;
    while (counter)
    {
        num *= 2;
        counter--;
    }
    return (num);
}

void    radix_sort(t_list **stack_a, t_list **stack_b, t_moves **m)
{
    int max;
    int index;
    int len;

    len = len_calculator(*stack_a);
    index = 0;
    max = log_cal(highest_rank(*stack_a));
    printf("max%d\n", max);
    while (max > index)
    {
        radix(stack_a, stack_b, m, len);
        bit_shifter(stack_a);
        index++;
    }
    push_b(stack_b, stack_a);
    ra(stack_a);
    push_b(stack_b, stack_a);
    push_b(stack_b, stack_a);
    push_b(stack_b, stack_a);
    while (*stack_b)
        (*m)->pa += push_a(stack_a, stack_b);
    rra(stack_a);
}
