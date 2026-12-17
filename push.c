/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 05:31:07 by wgourmat          #+#    #+#             */
/*   Updated: 2026/12/17 05:46:58 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_node **src, t_node **dest)
{
	t_node	*node;

	if (!src || !*src)
		return ;
	node = *src; // node = 1er node de src
	*src = node->next; // src commence au suivant
	node->next = *dest;
	*dest = node;
}

void	pa(t_node **a, t_node **b)
{
	push (b, a);
	ft_putstr_fd("pa\n", 1);
}

void	pb(t_node **a, t_node **b)
{
	push (a, b);
	ft_putstr_fd("pb\n", 1);
}
