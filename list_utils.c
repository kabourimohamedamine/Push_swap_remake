/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkabouri <mkabouri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:10:11 by mkabouri          #+#    #+#             */
/*   Updated: 2026/12/08 17:29:29 by mkabouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_list(t_list *list)
{
	t_list	*tmp;
	t_list	*head;

	tmp = NULL;
	head = list;
	while (tmp != head)
	{
		tmp = list->previous;
		free(list);
		list = tmp;
	}
}

void	print_stack(t_list *head)
{
	t_list	*temp;

	temp = head;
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
		head = head->previous;
		if (head == temp)
			break ;
	}
}
