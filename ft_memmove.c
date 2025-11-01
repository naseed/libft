/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niboutta <niboutta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 21:15:40 by niboutta          #+#    #+#             */
/*   Updated: 2025/10/29 10:48:01 by niboutta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	const unsigned char	*s;
	unsigned char		*d;
	size_t				i;

	if ((!dest || !src) && n > 0)
		return (NULL);
	d = (unsigned char *) dest;
	s = (const unsigned char *)src;
	if (dest > src)
	{
		i = n;
		while (i > 0)
		{
			i--;
			*(d + i) = *(s + i);
		}
	}
	else
	{
		ft_memcpy(dest, src, n);
	}
	return (dest);
}
