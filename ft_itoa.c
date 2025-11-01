/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niboutta <niboutta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 18:56:00 by niboutta          #+#    #+#             */
/*   Updated: 2025/10/20 21:56:34 by niboutta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_number(long n)
{
	int	count;

	count = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		count = 1;
		n = -n;
	}
	while (n >= 1)
	{
		n /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	long		numbr;
	int			count;
	char		*p;

	numbr = n;
	count = count_number(numbr);
	p = malloc(count + 1);
	if (!p)
		return (NULL);
	if (numbr < 0)
	{
		p[0] = '-';
		numbr = -numbr;
	}
	p[count--] = '\0';
	if (numbr == 0)
		p[count] = '0';
	while (numbr > 0)
	{
		p[count] = (numbr % 10) + '0';
		numbr /= 10;
		count--;
	}
	return (p);
}
/*
int main(void)
{
#include <stdio.h>
    printf("n = 0           → %s\n", ft_itoa(0));
    printf("n = 12345       → %s\n", ft_itoa(12345));
    printf("n = -12345      → %s\n", ft_itoa(-12345));
    printf("n = INT_MAX     → %s\n", ft_itoa(2147483647));
    printf("n = INT_MIN     → %s\n", ft_itoa(-2147483648));
    return 0;
}*/
