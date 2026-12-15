/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 18:05:07 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/17 18:08:09 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*p;
	const unsigned char	*s;

	if (!dest && !src)
		return (NULL);
	i = 0;
	p = (unsigned char *)dest;
	s = (const unsigned char *)src;
	while (i < n)
	{
		p[i] = s[i];
		i++;
	}
	return (dest);
}
