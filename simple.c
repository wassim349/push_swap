/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ketahir <ketahir@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 00:42:25 by wgourmat          #+#    #+#             */
/*   Updated: 2026/12/27 20:50:51 by ketahir          ###   ########lyon.fr   */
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

int	find_min_pos(t_node *stack, int min)
{
	int pos;

	pos = 0;
	while (stack)
	{
		if (stack->index == min)
			return (pos);
		stack = stack->next;
		pos++;
	}
	return (-1);
}

void	move_to_top(t_node **stack, int pos, int size)
{
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			ra(stack);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rra(stack);
			pos++;
		}
	}
}

void	simple_algo(t_node **a, t_node **b)
{
	int	min;
	int	pos;
	int	size;

	size = stack_size(*a);
	if (size == 2)
	{
		if ((*a)->index > (*a)->next->index)
			sa(a);
	}
	else
	{
		while (*a)
		{
			size = stack_size(*a);
			min = find_min(*a);
			pos = find_min_pos(*a, min);
			move_to_top(a, pos, size);
			pb(a, b);
		}
		while (*b)
			pa(a, b);
	}
}
