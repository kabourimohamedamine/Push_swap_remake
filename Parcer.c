#include "push_swap.h"
void	error(void)
{
	write(2, "ERROR\n", 6);
	exit(1);
}
int	valid_atoi(char *str)
{
	if (!str)
		return (1);
	if (!(*str >= '0' && *str <= '9' || *str == '-' || *str == '+'))
		return (1);
	return (0);
}
int	ft_atoi(char *str)
{
	long	res;
	long	sign;

	if (valid_atoi(str))
		error();
	res = 0;
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		res = res * 10 + (*str++ - '0');
	}
	if (!(*str >= '0' && *str <= '9') && *str)
		error();
	if ((res > I_MAX + 1) || (res > I_MAX && sign == 1))
		error();
	return (res * sign);
}
size_t	split_counter(char **str)
{
	size_t	i;

	i = 0;
	while (*str)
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
int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
int	is_flag(char *arg)
{
	if (!ft_strcmp(arg, "--simple"))
		return (1);
	else if (!ft_strcmp(arg, "--medium"))
		return (1);
	else if (!ft_strcmp(arg, "--complex"))
		return (1);
	else if (!ft_strcmp(arg, "--bench"))
		return (1);
	return (0);
}
void	flag_parser(char *arg, t_flag *flag)
{
	if (!ft_strcmp(arg, "--simple"))
		flag->state = SIMPLE;
	else if (!ft_strcmp(arg, "--medium"))
		flag->state = MEDIUM;
	else if (!ft_strcmp(arg, "--complex"))
		flag->state = COMPLEX;
	else if (!ft_strcmp(arg, "--adaptive"))
		flag->state = ADAPTIVE;
	else if (!ft_strcmp(arg, "--bench"))
		flag->bench = 1;
}
int	*array_maker(int ac, char **av, size_t *len, t_flag *flag)
{
	int		j;
	int		i;
	int		*array;
	char	**new_av;

	j = 0;
	i = 0;
	new_av = polished_arg(ac, av);
	*len = split_counter(new_av);
	array = malloc(sizeof(int) * *len);
	while (j < *len)
	{

		if (is_flag(new_av[j]))
			flag_parser(new_av[j], flag);
		else
			array[i++] = ft_atoi(new_av[j]);
		j++;
	}
	*len = i;
	ft_free_split(new_av, *len);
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
void	gsort_copy(const int *src, int *dest, size_t n)
{
	int		t;
	size_t	i;

	if (!src || !dest || n == 0)
		return ;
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

void	free_list(t_list *list)
{
	t_list	*tmp;

	while (list)
	{
		tmp = list->next;
		free(list);
		list = tmp;
	}
}



void	print_stack(t_list *head)
{
	t_list *temp = head;
	while (head)
	{
		printf("value: %d | rank: %d", head->value, head->rank);
		if (head->previous)
			printf(" | prev: %d", head->previous->value);
		else
			printf(" | prev: none");
		if (head->next)
			printf(" | next: %d\n", head->next->value);
		else
			printf(" | next: none\n");
		head = head->next;
		if(head == temp)
			break;
	}
}


t_list	*parser(int ac, char **av,t_flag *flag)
{
	size_t	len;
	t_list	*stack;
	int		*array;

	len = 0;
	array = array_maker(ac, av, &len, flag);
	stack = list_maker(array, len);
	print_stack(stack);
	return (stack);
}

int	main(int ac, char **av)
{
	t_list *stack;
	t_flag *flag;
	stack = parser(ac, av,flag);
}