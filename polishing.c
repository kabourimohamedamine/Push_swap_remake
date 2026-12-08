/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   polishing.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkabouri <mkabouri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:02:53 by mkabouri          #+#    #+#             */
/*   Updated: 2026/12/08 15:10:20 by mkabouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
		i++;
	return (i);
}

static char	*ft_strdup(const char *s)
{
	size_t	i;
	size_t	len;
	char	*dest;

	i = 0;
	len = ft_strlen(s);
	dest = malloc(sizeof(char) * (len + 1));
	if (!dest)
		return (NULL);
	while (s[i])
	{
		dest[i] = s[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

static char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*p;
	int		i;

	if (!s1)
		return (ft_strdup(s2));
	i = 0;
	p = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 2));
	if (!p)
		return (NULL);
	while (s1[i])
	{
		p[i] = s1[i];
		i++;
	}
	p[i++] = ' ';
	while (*s2)
		p[i++] = *s2++;
	p[i] = '\0';
	free((void *)s1);
	return (p);
}

char	**polished_arg(int ac, char **av)
{
	char	*join_arg;
	char	**new_args;

	ac--;
	join_arg = NULL;
	while (ac)
	{
		join_arg = ft_strjoin(join_arg, av[ac]);
		ac--;
	}
	new_args = ft_split(join_arg, ' ');
	free(join_arg);
	return (new_args);
}
