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
int *array_maker(int ac,char **av,size_t *len)
{
    int i = 0;
    int *array;
    char **new_av;

    new_av = polished_arg(ac,av);
    *len = split_counter(new_av);
    array = malloc(sizeof(int) * *len);
    while(i < *len)
    {
        array[i] = ft_atoi(new_av[i]);
        i++;
    }
    ft_free_split(new_av,*len);
    return (array);
}
int *bubble_sort(int *arr, int n)
{
    int swapped = TRUE;
    int passes = 0;

    while (swapped) 
    {
        swapped = FALSE;
        int j = 0;

        while (j < n - passes - 1) 
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = TRUE;
            }
            j++;
        }
        passes++;
    }
    return (arr);
}
                                            
t_list *list_maker(int *array,size_t len)
{

}
t_list *parser(int ac,char **av)
{
    size_t len;
    t_list *stack;
    int *array;
    len = 0;
    array = array_maker(ac,av,&len);
    printf("%zu\n",len);
    stack = list_maker(array,len);
    return (NULL);

}

int main(int ac,char **av)
{
    parser(ac,av);
}