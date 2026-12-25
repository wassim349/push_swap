/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ketahir <ketahir@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 00:07:26 by ketahir           #+#    #+#             */
/*   Updated: 2026/12/25 16:52:25 by ketahir          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_node *node)
{
	int	size;

	size = 0;
	while (node)
	{
		size++;
		node = node->next;
	}
	return (size);
}

void	give_index(t_node *stack, int size)
{
	t_node	*current;
	t_node	*max_node;
	int		max_value;

	while (size > 0)
	{
		current = stack;
		max_node = NULL;
		max_value = INT_MIN;
		while (current)
		{
			if (current->index == 0 && current->value >= max_value)
			{
				max_value = current->value;
				max_node = current;
			}
			current = current->next;
		}
		if (max_node)
			max_node->index = size;
		size--;
	}
}

t_node	*new_node(int n)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = n;
	node->index = 0;
	node->next = NULL;
	return (node);
}

void	add_back(t_node **stack, t_node *new)
{
	t_node	*current;

	if (!new)
		return ;
	if (!*stack)
	{
		*stack = new;
		return ;
	}
	current = *stack;
	while (current->next)
		current = current->next;
	current->next = new;
}

t_node	*create_stack(char **args)
{
	t_node	*stack;
	t_node	*node;
	long	n;
	int		i;

	stack = NULL;
	i = 0;
	while (args[i] > 0)
	{
		n = ft_atol(args[i]);
		if (n < INT_MIN || n > INT_MAX)
			print_error(&stack, NULL);
		node = new_node((int)n);
		if (!node)
			print_error(&stack, NULL);
		add_back(&stack, node);
		i++;
	}
	give_index(stack, stack_size(stack));
	return (stack);
}
