#include "push_swap.h"

int ft_sqrt(int n)
{
    int i;

    i = 1;
    while (i * i <= n)
        i++;
    return (i - 1);
}

int get_max(t_list *stack)
{
    t_list *temp;
    int max;

    temp = stack;
    max = 0;
    while(1)
    {
        if(max < temp->rank)
            max = temp->rank;
        temp = temp->previous;
        if (temp == stack)
            break;
    }
    return (max);
}
void push_chunk(t_list **stack_a,t_list **stack_b,int min_rank,int max_rank,t_moves **m)
{
    int max;
    int pushed;
    int examinated;
    
    max = get_max(*stack_a);
    pushed = 0;
    examinated = 0;
    while(pushed < (max_rank - min_rank + 1) && examinated <= max)
    {
        if((*stack_a)->rank >= min_rank && (*stack_a)->rank <= max_rank)
        {
            (*m)->pb += push_b(stack_a,stack_b); 
            pushed++;
            if ((*stack_b)->rank < (min_rank + max_rank) / 2)
                (*m)->rb += rb(stack_b);
        }   
        else
            (*m)->ra += ra(stack_a);
        examinated++;
    }
}
void chunk_sort(t_list *stack_a,t_list *stack_b,t_moves **moves)
{
    int max_rank;
    int min_rank;
    max_rank = get_max(stack_a);
    min_rank = 1;
    push_chunk(&stack_a,&stack_b,min_rank,max_rank,moves);
    print_stack(stack_b);
}