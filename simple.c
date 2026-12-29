/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 00:42:25 by wgourmat          #+#    #+#             */
/*   Updated: 2026/12/27 13:41:53 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min(t_node *stack)
{
	int	min;

	min = stack->index;
	while (stack)
	{
		if (stack->index < min)
			min = stack->index;
		stack = stack->next;
	}
	return (min);
}

void	move_to_top(t_node **stack, int min, int size)
{
	while (min > 0)
	{
		if (min > size / 2)
			rra(stack);
		else
			ra(stack);
		min--;
	}
}

void	sort_three(t_node **a)
{
	int	first;
	int	second;

	first = (*a)->index;
	second = (*a)->index;
	if (first == 3)
		ra(a);
	else if (second == 3)
		rra(a);
	if (!is_sorted(*a))
		sa(a);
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
