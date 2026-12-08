/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcer.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkabouri <mkabouri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:10:16 by mkabouri          #+#    #+#             */
/*   Updated: 2026/12/08 15:10:29 by mkabouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*parser(int ac, char **av, t_flag *flag)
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
