/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niboutta <niboutta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 20:59:22 by niboutta          #+#    #+#             */
/*   Updated: 2025/10/19 21:04:35 by niboutta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		len_s;
	int		i;
	char	*p;

	len_s = ft_strlen(s);
	p = malloc(len_s + 1);
	if (!p)
		return (NULL);
	i = 0;
	while (s[i])
	{
		p[i] = (char)s[i];
		i++;
	}
	p[i] = '\0';
	return (p);
}
