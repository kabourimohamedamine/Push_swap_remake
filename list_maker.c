/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_maker.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkabouri <mkabouri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:01:41 by mkabouri          #+#    #+#             */
/*   Updated: 2026/12/08 17:21:32 by mkabouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_getranks(int array, int *rank)
{
	int	i;

	i = 0;
	while (array != rank[i])
		i++;
	return (i + 1);
}

t_list	*make_head(int num, int rank)
{
	t_list	*head;

	head = malloc(sizeof(t_list));
	if (!head)
		return (NULL);
	head->value = num;
	head->rank = rank;
	head->next = NULL;
	head->previous = NULL;
	return (head);
}

static t_list	*create_node(int num, int rank)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->value = num;
	node->rank = rank;
	node->next = NULL;
	node->previous = NULL;
	return (node);
}

t_list	*build_list(int *array, int *ranks, int len)
{
	t_list	*head;
	t_list	*current;
	t_list	*new_node;

	len--;
	if (!array || !ranks || len <= 0)
		return (NULL);
	head = create_node(array[len], ft_getranks(array[len], ranks));
	if (!head)
		return (NULL);
	current = head;
	len -= 1;
	while (len >= 0)
	{
		new_node = create_node(array[len], ft_getranks(array[len], ranks));
		if (!new_node)
			return (head);
		current->previous = new_node;
		new_node->next = current;
		current = new_node;
		len--;
	}
	head->next = new_node;
	new_node->previous = head;
	return (head);
}

t_list	*list_maker(int *array, size_t len)
{
	t_list	*stack;
	int		*array_copy;

	if (len == 1)
	{
		stack = malloc(sizeof(t_list));
		if (!stack)
			return (NULL);
		stack->value = array[0];
		stack->rank = 1;
		stack->next = stack;
		stack->previous = stack;
		return (stack);
	}
	array_copy = malloc(sizeof(int) * len);
	if (!array_copy)
		return (NULL);
	gsort_copy(array, array_copy, len);
	stack = build_list(array, array_copy, len);
	free(array_copy);
	free(array);
	return (stack);
}
