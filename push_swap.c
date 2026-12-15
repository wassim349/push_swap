/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 23:41:16 by ketahir           #+#    #+#             */
/*   Updated: 2026/12/15 19:05:45 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// void	print_error(t_stack **a, t_stack **b)
// {
// 	if (!a || *a)
// 		free_stack(a);
// 	if (!b || *b)
// 		free_stack(b);
// 	write(2, "Error\n", 6);
// 	exit(1);
// }

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (ac < 2)
		return (0);
	if (!check_input(av))
		print_error(NULL, NULL);
	stack_a = NULL;
	stack_b = NULL;
	//free_stack(&stack_a);
	//free_stack(&stack_b);
	return (0);
}
