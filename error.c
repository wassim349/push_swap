/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 00:19:31 by wgourmat          #+#    #+#             */
/*   Updated: 2026/12/17 03:10:45 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
void	free_stack(t_node **stack)
{
	t_node *next;

	if (stack == NULL)
		return ;
	while(*stack)
	{
		next = (*stack)->next;
		free(*stack);
		*stack = next;
	}
}

void	print_error(t_node **a, t_node **b)
{
	ft_putstr_fd("Error\n", 2);
	free_stack(a);
	free_stack(b);
	exit (1);
	}
