/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niboutta <niboutta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 17:54:53 by niboutta          #+#    #+#             */
/*   Updated: 2025/10/31 09:31:43 by niboutta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*p;

	if (nmemb == 0 || size == 0)
	{
		p = malloc(0);
		if (!p)
			return (NULL);
	}
	else
	{
		if (((nmemb * size) / size) != nmemb)
			return (NULL);
		p = malloc(size * nmemb);
		if (!p)
			return (NULL);
		ft_bzero(p, nmemb * size);
	}
	return (p);
}
