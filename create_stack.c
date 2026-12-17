/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 00:07:26 by ketahir           #+#    #+#             */
/*   Updated: 2026/12/17 00:19:21 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

t_node	*create_stack(int ac, char **av)
{
	t_node	*stack_a;
	t_node	*node;
	long	n;
	int		i;

	stack_a = NULL;
	i = 1;
	while (i < ac)
	{
		n = ft_atol(av[i]);
		if (n < INT_MIN || n > INT_MAX)
			print_error(&stack_a, NULL);
		node = new_node((int)n);
		if (!node)
			print_error(&stack_a, NULL);
		add_back(&stack_a, node);
		i++;
	}
	return (stack_a);
}
