/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niboutta <niboutta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 21:15:14 by niboutta          #+#    #+#             */
/*   Updated: 2025/10/31 09:18:25 by niboutta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	char	*copy(char const *s, char *p, size_t start, size_t len)
{
	size_t	i;

	i = 0;
	while (i < len && s[start])
	{
		p[i] = s[start];
		start++;
		i++;
	}
	p[i] = '\0';
	return (p);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*p;
	size_t	len_sub;

	if (!s)
		return (NULL);
	start = (size_t)start;
	if (start <= ft_strlen(s))
	{
		len_sub = ft_strlen(s + start);
		if (len_sub < len)
			len = len_sub;
		p = malloc(len + 1);
		if (!p)
			return (NULL);
		p = copy(s, p, start, len);
	}
	else
		return (ft_strdup(""));
	return (p);
}
