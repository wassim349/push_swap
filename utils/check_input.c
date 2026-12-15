/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ketahir <ketahir@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 01:33:22 by ketahir           #+#    #+#             */
/*   Updated: 2026/12/15 02:13:40 by ketahir          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_num(char *arg)
{
	int	i;

	i = 0;
	if (arg[i] == '+' || arg[i] == '-')
		i++;
	if (!arg[i])
		return (0);
	else
	{
		while (arg[i] >= '0' && arg[i] <= '9')
			i++;
	}
	if (arg[i] && (arg[i] < '0' && arg[i] > '9'))
		return (0);
	return (1);
}

int	check_double(char **args)
{
	int	i;
	int	j;

	i = 1;
	while (args[i])
	{
		j = i + 1;
		while (args[j])
		{
			if (ft_strcmp(args[i], args[j]) == 0)
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	check_input(char **args)
{
	int	i;

	i = 1;
	while (args[i])
	{
		if (!is_num(args[i]))
			return (0);
		i++;
	}
	if (check_double(args) || !args[1][0])
		return (0);
	return (1);
}
