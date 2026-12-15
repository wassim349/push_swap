/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:58:14 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/17 18:06:50 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	ltl;

	i = 0;
	if (little[i] == '\0')
		return ((char *)big);
	ltl = ft_strlen(little);
	while (big[i] && (i + ltl) <= len)
	{
		if (ft_strncmp(&big[i], little, ltl) == 0)
			return ((char *)&big[i]);
		i++;
	}
	return (0);
}
