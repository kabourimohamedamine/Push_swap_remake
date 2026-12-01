#include "push_swap.h"
int ft_atoi(char *str)
{
    long res;
    long sign;

    res = 0;
    sign = 1;
    if(*str == '-' || *str == '+')
    {
        if(*str == '-')
            sign = -1;
        str++;
    }
    while(*str >= '0' && *str <= '9')
        res = res * 10 + (*str++ - '0');
    return (res * sign);
}
size_t split_counter(char **str)
{
    size_t i;
    i = 0;
    while(*str)
    {
        i++;
        str++;
    }
    return (i);
}
void free_splited(char **str)
{
    while(*str)
        free();
    free(str);
}
int *array_maker(int ac,char **av)
{
    int i = 0;
    int **array;
    size_t len;
    char **new_av;

    new_av = polished_arg(ac,av);
    len = split_counter(new_av);
    array = malloc(len);
    while(i < len)
    {
        array[i] = ft_atoi(av[i]);
        i++;
    }
    
    return (array);
}
t_list *parser(int ac,char **av)
{
    int *array;
    array = array_maker(ac,av);
}

int main(int ac,char **av)
{
    t_list *stack_a;

    stack_a = parser(ac,av);
}