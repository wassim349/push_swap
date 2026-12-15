/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:11:37 by ketahir           #+#    #+#             */
/*   Updated: 2026/12/15 19:36:04 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node
{
	int	value;
	int index;
	struct	s_node *next;
} t_node;

// typedef struct	s_stack
// {
// 	t_node *top;
// 	int	size;
// }	t_stack;

int		check_input(char **args);
int		ft_strcmp(char s1, char s2);
t_node	*create_stack(int ac, char **av);
long	ft_atoi(const char *str);
void	print_error(t_node **a, t_node **b);

#endif

