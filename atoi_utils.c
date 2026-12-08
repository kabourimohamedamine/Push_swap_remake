/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkabouri <mkabouri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:10:03 by mkabouri          #+#    #+#             */
/*   Updated: 2026/12/08 15:21:59 by mkabouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error(void)
{
	write(2, "ERROR\n", 6);
	exit(1);
}

int	valid_atoi(char *str)
{
	if (!str)
		return (1);
	if (!((*str >= '0' && *str <= '9' )|| *str == '-' || *str == '+'))
		return (1);
	return (0);
}

int	ft_atoi(char *str)
{
	long	res;
	long	sign;

	if (valid_atoi(str))
		error();
	res = 0;
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		res = res * 10 + (*str++ - '0');
	}
	if (!(*str >= '0' && *str <= '9') && *str)
		error();
	if ((res > I_MAX + 1) || (res > I_MAX && sign == 1))
		error();
	return (res * sign);
}
