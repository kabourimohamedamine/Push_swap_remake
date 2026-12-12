/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkabouri <mkabouri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:11:06 by mkabouri          #+#    #+#             */
/*   Updated: 2026/12/08 15:22:22 by mkabouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>


typedef struct s_list
{
	int				value;
	int				rank;
	struct s_list	*next;
	struct s_list	*previous;
}					t_list;

typedef struct s_flag
{
	int				state;
	int				bench;
	long dis;
}					t_flag;

typedef struct s_moves
{
	int sa;
	int sb;
	int ss;
	int ra;
	int rb;
	int rr;
	int rra;
	int rrb;
	int rrr;
	int pa;
	int pb;
}	t_moves;
# define I_MAX 2147483647l
# define TRUE 1
# define FALSE 0
# define ADAPTIVE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3
void chunk_sort(t_list *stack_a,t_list *stack_b,t_moves **moves);
void radix_sort(t_list **stack_a, t_list **stack_b, t_moves **m);
int disorder_counter(t_list *head);
void print_bench(t_moves *moves, t_flag *flags);

void				gsort_copy(const int *src, int *dest, size_t n);
t_list				*list_maker(int *array, size_t len);
t_list				*swap(t_list *stack);
char				**ft_split(char const *s, char c);
char				**polished_arg(int ac, char **av);
int	push_b(t_list **stack_b, t_list **stack_a);
int	push_a(t_list **stack_a, t_list **stack_b);
void selection_sort(t_list *stack_a, t_list **stack_b,t_moves **m);
int	ra(t_list **stack);
int	rb(t_list **stack);
int	rra(t_list **stack);
int	rrb(t_list **stack);
void				error(void);
int					valid_atoi(char *str);
int					ft_atoi(char *str);

size_t				split_counter(char **str);
int					ft_strcmp(const char *s1, const char *s2);
void				*ft_memcpy(void *dest, const void *src, size_t n);

int					is_flag(char *arg);
void				flag_parser(char *arg, t_flag **flag);

int					*array_maker(int ac, char **av, size_t *len, t_flag **flag);
void				gsort_copy(const int *src, int *dest, size_t n);

void				free_list(t_list *list);
void				print_stack(t_list *head);

t_list				*parser(int ac, char **av, t_flag **flag);
#endif