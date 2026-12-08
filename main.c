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
	t_flag	*flag;

	flag = NULL;
	stack = parser(ac, av, flag);
	print_stack(stack);
	disorder_counter(stack);
	free_list(stack);
}
