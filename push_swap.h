/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:11:37 by ketahir           #+#    #+#             */
/*   Updated: 2026/12/17 05:50:54 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef enum e_strategy
{
	STRATEGY_ADAPTIVE,
	STRATEGY_SIMPLE,
	STRATEGY_MEDIUM,
	STRATEGY_COMPLEX,
}	t_strategy;

int	is_num(char *arg);
int	check_double(char **args);
int	check_input(char **args);
double	compute_disorder(t_node *head);
t_node	*new_node(int n);
void	add_back(t_node **stack, t_node *new);
// t_node	*create_stack(int ac, char **av);
void	print_error(t_node **a, t_node **b);
long	ft_atol(const char *str);
int	get_strategy(char  *arg);
void	run_algo(t_node **a, t_node **b, int strategy);
void	sa(t_node **a);
void	sb(t_node **b);
void swap(t_node **stack);
void	ss(t_node **a, t_node **b);
void	push(t_node **src, t_node **dest);
void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);

#endif

