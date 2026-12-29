/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ketahir <ketahir@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:46:52 by wgourmat          #+#    #+#             */
/*   Updated: 2026/12/29 15:53:24 by ketahir          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_flag(char *flag)
{
	t_strategy	strat;

	strat = get_strategy(flag);
	if ((int)strat == -1)
		print_error(NULL, NULL);
	return (strat);
}

int	main(int ac, char **av)
{
	t_node		*stack_a;
	t_node		*stack_b;
	t_strategy	strat;
	char		**args;

	if (ac > 1)
	{
		if (av[1][0] == '-' && av[1][1] == '-')
		{
			strat = check_flag(av[1]);
			if (ac == 3)
				args = ft_split(av[2], ' ');
			else
				args = av + 2;
		}
		else if (ac == 2)
		{
			args = ft_split(av[1], ' ');
			strat = STRATEGY_ADAPTIVE;
		}
		else
		{
			args = av + 1;
			strat = STRATEGY_ADAPTIVE; //dans l'idée c'est ça mais le adaptive marche pas jsp prq
		}
		if (!check_input(args))
			print_error(NULL, NULL);
		stack_a = create_stack(args);
		stack_b = NULL;
		if (!is_sorted(stack_a))
			run_algo(&stack_a, &stack_b, strat);
		while (stack_a != NULL)
		{
			ft_printf("%i : %i\n", stack_a->value, stack_a->index);
			stack_a = stack_a->next;
		}
		free_stack(&stack_a);
		free_stack(&stack_b);
	}
	return (0);
}
