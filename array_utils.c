/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   array_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkabouri <mkabouri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:10:00 by mkabouri          #+#    #+#             */
/*   Updated: 2026/12/08 15:21:08 by mkabouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

int	*array_maker(int ac, char **av, size_t *len, t_flag *flag)
{
	size_t		j;
	size_t		i;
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
