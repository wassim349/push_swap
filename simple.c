/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ketahir <ketahir@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 00:42:25 by wgourmat          #+#    #+#             */
/*   Updated: 2026/12/25 17:41:39 by ketahir          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_node **a)
{
	if (!is_sorted(*a))
	{
		if ((*a)->index < (*a)->next->index)
		{
			
		}
	}
}

void	simple_algo(t_node **a, t_node **b)
{
	int	size;

	(void)b;
	size = stack_size(*a);
	if (size == 2)
	{
		if ((*a)->index > (*a)->next->index)
			sa(a);
	}
	else if (size == 3)
		sort_three(a);
}
