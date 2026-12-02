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
static void	ft_free_split(char **d, int j)
{
	int	i;

	i = 0;
	while (i < j)
	{
		free(d[i]);
		i++;
	}
	free(d);
}

int *array_maker(int ac,char **av)
{
    int i = 0;
    int *array;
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
    ft_free_split(new_av,len);
    return (array);
}
t_list *parser(int ac,char **av)
{
    int *array;
    array = array_maker(ac,av);
    while(1)
        printf("%d\n",*array++);
    return (NULL);
}

int main(int ac,char **av)
{
    t_list *stack_a;

    stack_a = parser(ac,av);
}