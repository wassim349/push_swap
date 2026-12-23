/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ketahir <ketahir@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 00:16:39 by wgourmat          #+#    #+#             */
/*   Updated: 2026/12/21 19:21:56 by ketahir          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_strategy(char *arg)
{
	if (ft_strncmp(arg, "--adaptive", 11) == 0)
		return (STRATEGY_ADAPTIVE);
	if (ft_strncmp(arg, "--simple", 9) == 0)
		return (STRATEGY_SIMPLE);
	if (ft_strncmp(arg, "--medium", 9) == 0)
		return (STRATEGY_MEDIUM);
	if (ft_strncmp(arg, "--complex", 10) == 0)
		return (STRATEGY_COMPLEX);
	print_error(NULL	, NULL);
	return (-1);
}
void	run_algo(t_node **a, t_node **b, int strategy)
{
	double	disorder;

	if (strategy == STRATEGY_ADAPTIVE)
	{
		disorder = compute_disorder(*a);
		if (disorder < 0.2)
			strategy = STRATEGY_SIMPLE;
		else if (disorder < 0.5)
			strategy = STRATEGY_MEDIUM;
		else
			strategy = STRATEGY_COMPLEX;
	}
	if (strategy == STRATEGY_SIMPLE)
		simple_algo(a, b);
	else if (strategy == STRATEGY_MEDIUM)
		medium_algo(a, b);
	else if (strategy == STRATEGY_COMPLEX)
		complex_algo(a, b);
}
