/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkabouri <mkabouri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:02:00 by mkabouri          #+#    #+#             */
/*   Updated: 2026/12/08 15:10:08 by mkabouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_word(char const *s, char c)
{
	int	i;
	int	count;

	count = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static int	len(char const *s, char c)
{
	int	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static void	ft_free_split(char **d, int j)
{
	int	i;

	i = 0;
	while (i < j)
	{
		free(d[j]);
		i++;
	}
	free(d);
}

static int	copy(char const *s, char **d, char c, int i)
{
	int	k;
	int	j;

	j = 0;
	while (s[i])
	{
		k = 0;
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			d[j] = malloc(len(&s[i], c) + 1);
			if (!d[j])
			{
				ft_free_split(d, j);
				return (0);
			}
		}
		while (s[i] && s[i] != c)
			d[j][k++] = s[i++];
		if (k > 0)
			d[j++][k] = '\0';
	}
	d[j] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**new;
	int		i;

	i = 0;
	if (!s)
		return (NULL);
	new = malloc(sizeof(char *) * (count_word(s, c) + 1));
	if (!new)
		return (NULL);
	if (copy(s, new, c, i))
		return (new);
	else
		return (NULL);
}
