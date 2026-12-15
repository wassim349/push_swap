/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 21:02:31 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/17 18:39:14 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	const unsigned char	*s;
	unsigned char		*p;

	if (!dest && !src)
		return (0);
	p = (unsigned char *)dest;
	s = (const unsigned char *)src;
	i = 0;
	if (p < s)
	{
		while (i < n)
		{
			p[i] = s[i];
			i++;
		}
		return (dest);
	}
	while (n > 0)
	{
		n--;
		p[n] = s[n];
	}
	return (dest);
}
