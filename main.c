/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:46:52 by wgourmat          #+#    #+#             */
/*   Updated: 2026/12/17 05:51:04 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"



// int	main(int ac, char **av)
// {
// 	t_list	**stack;
// 	size_t	len;

// 	if (!stack || ac < 0)
// 		return (0);
// 	create_stack()
// 	len = lst_size(stack);
// 	// run_algo(&stack, av[1]);
// 	return (0);
// }
int	main(int ac, char **av)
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
	return (0);
}
