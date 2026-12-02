#include "push_swap.h"

void error()
{
    write(2,"ERROR\n",6);
    exit(1);
}
int valid_atoi(char *str)
{
    if(!str)
        return (1);
    if(!(*str>= '0' && *str <= '9' || *str == '-' || *str == '+'))
        return (1);
    return(0);
}
int ft_atoi(char *str)
{
    long res;
    long sign;

    if (valid_atoi(str))
        error();
    res = 0;
    sign = 1;
    if(*str == '-' || *str == '+')
    {
        if(*str == '-')
            sign = -1;
        str++;
    }
    while(*str >= '0' && *str <= '9')
    {
        res = res * 10 + (*str++ - '0');
    }
    if(!(*str >= '0' && *str <= '9') && *str)
        error();
    if((res > I_MAX + 1) || (res > I_MAX && sign == 1))
        error();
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
void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*s;
	unsigned char	*d;

	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	while (n > 0)
	{
		*d = *s;
		d++;
		s++;
		n--;
	}
	return (dest);
}
void gsort_copy(const int *src, int *dest, size_t n) 
{
    int t;
    size_t i ;
    if (!src || !dest || n == 0) 
        return;
    ft_memcpy(dest, src, n * sizeof(int));
    i = 0;
    while (i < n) 
    {
        if (i == 0 || dest[i - 1] <= dest[i])
            i++;
        else 
        {
            t = dest[i];
            dest[i] = dest[i - 1];
            dest[i - 1] = t;
            i--;
        }
    }
}

t_list *list_maker(int *array,size_t len)
{
    t_list *stack;
    size_t i;
    int *array_copy;
    
    stack = NULL;
    array_copy = malloc(sizeof(int) * len);
    gsort_copy(array,array_copy,len);
    while(i < len)
    {
        
    }
}

t_list *parser(int ac,char **av)
{
    size_t len;
    t_list *stack;
    int *array;
    len = 0;
    array = array_maker(ac,av,&len);
    stack = list_maker(array,len);
    return (NULL);
}

int main(int ac,char **av)
{
    parser(ac,av);
}