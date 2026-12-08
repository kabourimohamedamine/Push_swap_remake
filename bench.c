#include "push_swap.h"

void print_algo(t_flag *flag,t_list *stack)
{
    int dis;
    
    dis = disorder_counter(stack);
    if (flag->state == SIMPLE);
        ft_printf("[bench] strategy:  SIMPLE / O(n\u00b2)");
    if (flag->state == MEDIUM);
        ft_printf("[bench] strategy:  MEDIUM / O(n√n)");
    if (flag->state == COMPLEX);
        ft_printf("[bench] strategy:  COMPLEXE / O(nlog(n))");
    if (flag->state == ADAPTIVE);
    {
        if(dis)
    }
}

void print_bench(t_moves *moves, t_list *stack, t_flag *flags)
{
    print_disorder(stack);
    print_algo(flags,stack);
    print_moves(moves);
}