/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niboutta <niboutta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 14:16:08 by niboutta          #+#    #+#             */
/*   Updated: 2025/10/30 21:48:09 by niboutta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	flag;
	int	count;

	count = 0;
	i = 0;
	flag = 1;
	while (s[i])
	{
		if (s[i] != c && flag)
		{
			count++;
			flag = 0;
		}
		else if (s[i] != c && !flag)
			flag = 0;
		else
			flag = 1;
		i++;
	}
	return (count);
}

static char	*allocate(char const *s, char c)
{
	char	*p;
	int		i;
	int		j;
	int		len;

	i = 0;
	j = 0;
	len = 0;
	while (s[i] == c && s[i])
		i++;
	while (s[len + i] != c && s[len + i])
		len++;
	p = malloc(sizeof(char) * (len + 1));
	if (!p)
		return (NULL);
	while (j < len)
	{
		p[j] = s[i + j];
		j++;
	}
	p[j] = '\0';
	return (p);
}

static	int	ft_strlen2(char const *s, char c)
{
	int	i;
	int	len;

	i = 0;
	len = 0;
	while (s[i] == c && s[i])
		i++;
	while (s[i + len] != c && s[i + len])
		len++;
	return (len);
}

static int	is_split(char	**p, char const *s, char c, int words)
{
	int	i;
	int	totale;

	totale = 0;
	i = 0;
	while (i < words)
	{
		while (s[totale] && s[totale] == c)
			totale++;
		p[i] = allocate(s + totale, c);
		if (!p[i])
		{
			while (i-- > 0)
				free(p[i]);
			return (0);
		}
		totale += ft_strlen2(s + totale, c);
		i++;
	}
	p[i] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	int		words;
	char	**p;

	words = count_words(s, c);
	p = malloc(sizeof(char *) * (words + 1));
	if (!p)
		return (NULL);
	if (!is_split(p, s, c, words))
	{
		free(p);
		return (NULL);
	}
	return (p);
}
