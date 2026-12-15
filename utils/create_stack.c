/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ketahir <ketahir@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 00:07:26 by ketahir           #+#    #+#             */
/*   Updated: 2026/12/15 02:13:33 by ketahir          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*new_node(int n)
{
	t_stack	stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->value = n;
	stack->index = 0;
	stack->next = NULL;
	return (stack);
}

void	add_back(t_stack **stack, t_stack *new)
{
	t_stack	*current;

	if (!new)
		return ;
	if (!*stack)
		*stack = new;
	else
	{
		current = *stack;
		while (current->next)
			current = current->next;
		current->next = new;
	}
}

t_stack	*create_stack(int ac, char **av)
{
	t_stack		*stack_a;
	t_stack		*node;
	long 		n;
	int			i;

	stack_a = NULL;
	n = 0;
	i = 1;
	while (i < ac)
	{
		n = ft_atoi(av[i]);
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
