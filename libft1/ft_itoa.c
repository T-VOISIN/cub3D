/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/08 14:23:28 by tvoisin           #+#    #+#             */
/*   Updated: 2024/11/26 16:41:06 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_size(int n)
{
	int	cpt;

	cpt = 0;
	if (n <= 0)
		cpt++;
	while (n != 0)
	{
		n = n / 10;
		cpt++;
	}
	return (cpt + 1);
}

char	*ft_littitoa(int n, int i, char *str)
{
	unsigned int	temp;

	temp = n;
	if (n < 0)
	{
		temp = -n;
		str[0] = '-';
		temp = n * -1;
		str[i + 1] = '\0';
		i++;
	}
	if (temp >= 10)
	{
		ft_littitoa(temp / 10, i, str);
		ft_littitoa(temp % 10, ft_strlen(str), str);
	}
	else
	{
		str[ft_strlen(str)] = temp + 48;
		str[i + 1] = '\0';
	}
	return (str);
}

char	*ft_itoa(int n)
{
	char	*dest;

	dest = malloc (sizeof (char) * ft_size(n));
	if (!dest)
		return (NULL);
	dest[0] = '\0';
	ft_littitoa(n, 0, dest);
	return (dest);
}
/*
#include <stdio.h>

int main()
{
	printf("%s\n", ft_itoa(-9874));
}
*/
