/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 15:26:58 by tvoisin           #+#    #+#             */
/*   Updated: 2025/06/19 16:34:26 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (!s)
			i--;
		if (s[i] == (char) c)
			return ((char *)(s + i));
		i++;
	}
	if (s[i] == (char)c)
		return ((char *)(s + i));
	return (NULL);
}

int	ft_strcchr(char *string, int character)
{
	if (!string)
		return (0);
	while (*string)
	{
		if (*string == (char)character)
			return (1);
		string++;
	}
	return (0);
}

int	ft_strccchr(char *string, int character)
{
	int	count;

	if (!string)
		return (0);
	count = 0;
	while (*string)
	{
		if (*string == (char)character)
			count++;
		string++;
	}
	return (count);
}
/*
#include <string.h>
#include <stdio.h>

int main()
{
    //const char  set[] = "";
    const char  seta[100];

    printf("%s", strchr(seta, 0));
   // printf("%s", ft_strchr(seta, 0));
}
*/