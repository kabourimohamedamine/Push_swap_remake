/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkabouri <mkabouri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:10:05 by mkabouri          #+#    #+#             */
/*   Updated: 2026/12/08 15:10:38 by mkabouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_flag(char *arg)
{
	if (!ft_strcmp(arg, "--simple"))
		return (1);
	else if (!ft_strcmp(arg, "--medium"))
		return (1);
	else if (!ft_strcmp(arg, "--complex"))
		return (1);
	else if (!ft_strcmp(arg, "--bench"))
		return (1);
	return (0);
}

void	flag_parser(char *arg, t_flag **flag)
{
	if (!ft_strcmp(arg, "--simple"))
		(*flag)->state = SIMPLE;
	else if (!ft_strcmp(arg, "--medium"))
		(*flag)->state = MEDIUM;
	else if (!ft_strcmp(arg, "--complex"))
		(*flag)->state = COMPLEX;
	else if (!ft_strcmp(arg, "--adaptive"))
		(*flag)->state = ADAPTIVE;
	else if (!ft_strcmp(arg, "--bench"))
		(*flag)->bench = 1;
}
