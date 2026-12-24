/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ketahir <ketahir@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:46:52 by wgourmat          #+#    #+#             */
/*   Updated: 2026/12/24 20:42:19 by ketahir          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_node	*stack_a;
	t_node	*stack_b;

	if (ac < 2)
		return (0);
	if (ac = 2)
		ft_split(av, ' ');
	if (!check_input(av))
		print_error(NULL, NULL);
	stack_a = create_stack(ac, av);
	stack_b = NULL;
	while (stack_a != NULL)
	{
		printf("%i\n", stack_a->value);
		stack_a = stack_a->next;
	}
	// if (!is_sorted(stack_a))
	// 	run_algo(stack_a, stack_b, get_strategy(stack_a));
	// free_stack(&stack_a);
	// free_stack(&stack_b);
	return (0);
}
