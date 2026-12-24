/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rot.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ketahir <ketahir@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 17:47:09 by ketahir           #+#    #+#             */
/*   Updated: 2026/12/24 16:49:00 by ketahir          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rev_rotate(t_node **stack)
{
	t_node	*first;
	t_node	*last;
	t_node	*temp;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	temp = *stack;
	last = *stack;
	first = *stack;
	while (temp->next)
		temp = temp->next;
	while (last->next->next)
		last = last->next;
	*stack = temp;
	(*stack)->next = first;
	last->next = NULL;
}
// first = premier noeud, temp est positionné au dernier noeud
// et on place last sur l'avant dernier noeud.
// On fait pointer la stack sur temp et on le relie a first
//puis on detache last de temp.

void	rra(t_node **a)
{
	rev_rotate(a);
	ft_putstr_fd("rra\n", 1);
}

void	rrb(t_node **b)
{
	rev_rotate(b);
	ft_putstr_fd("rrb\n", 1);
}

void	rrr(t_node **a, t_node **b)
{
	rev_rotate(a);
	rev_rotate(b);
	ft_putstr_fd("rrr\n", 1);
}
