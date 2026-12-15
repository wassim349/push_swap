/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ketahir <ketahir@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:11:37 by ketahir           #+#    #+#             */
/*   Updated: 2026/12/15 02:17:02 by ketahir          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct	s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

int		check_input(char **args);
int		ft_strcmp(char s1, char s2);
t_stack	*create_stack(int ac, char **av);
long	ft_atoi(const char *str);
void	print_error(t_stack **a, t_stack **b);
