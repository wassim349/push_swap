/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ketahir <ketahir@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 00:42:25 by wgourmat          #+#    #+#             */
/*   Updated: 2026/12/23 20:59:26 by ketahir          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_node *node)
{
	int	count;

	count = 0;
	while (node)
	{
		count++;
		node->next;
	}
	return (count);
}

void algo_simple(t_node **a, t_node **b)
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
