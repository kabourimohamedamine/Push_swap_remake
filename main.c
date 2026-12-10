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
void	sort_applier(t_list *stack_a,t_list *stack_b,t_moves **moves,t_flag *f)
{
	if (f->state == SIMPLE)
		selection_sort(stack_a,&stack_b,moves);
	if (f->state == MEDIUM)
		chunk_sort(stack_a,stack_b,moves);
	if (f->state == COMPLEX)
		printf("hello");
}
int	main(int ac, char **av)
{
	t_list	*stack;
	t_list *stack_b;
	t_flag	*flag;
	t_moves *moves;

	moves = malloc(sizeof(t_moves));
	*moves = (t_moves){0};
	stack_b = NULL;
	flag = malloc(sizeof(t_flag));
	flag->bench = 0;
	flag->state = 0;
	stack = parser(ac,av,&flag);
	flag->dis = disorder_counter(stack);
	print_stack(stack);
	push_b(&stack_b,&stack);
	print_stack(stack);
	printf("-------------\n");
	print_stack(stack_b);
	// push_a(&stack_b,&stack);
	if(flag->bench)
		print_bench(moves, flag);
	free_list(stack);
}
