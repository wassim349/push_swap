/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ketahir <ketahir@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:58:49 by wgourmat          #+#    #+#             */
/*   Updated: 2026/12/24 16:47:26 by ketahir          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "push_swap.h"

double	compute_disorder(t_node *head)
{
	t_node	*current;
	t_node	*after_current;
	long	mistakes;
	long	total;

	mistakes = 0;
	total = 0;
	current = head;
	while (current != NULL)
	{
		after_current = current->next;
		while (after_current != NULL)
		{
			total++;
			if (current->value > after_current->value)
				mistakes++;
			after_current = after_current->next;
		}
		current = current->next;
	}
	if (total == 0)
		return (0.0);
	return ((double)mistakes / (double)total);
}
