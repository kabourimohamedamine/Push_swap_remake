/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkabouri <mkabouri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:10:13 by mkabouri          #+#    #+#             */
/*   Updated: 2026/12/08 17:24:51 by mkabouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_list	*stack;
	t_list *stack_b = NULL;
	t_flag	*flag;

	flag = NULL;
	stack = parser(ac, av, flag);
	print_stack(stack);
	printf("-----------\n");
	stack = selection_sort(stack, &stack_b);
	print_stack(stack);
	printf("-----------\n");
	print_stack(stack_b);
	free_list(stack);
}
