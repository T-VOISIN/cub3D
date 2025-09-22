/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 17:03:31 by tvoisin           #+#    #+#             */
/*   Updated: 2024/11/13 16:30:33 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	while (i >= 0)
	{
		if (s[i] == (unsigned char)c)
			return ((char *)(s + i));
		i--;
	}
	return (NULL);
}
/*
#include <string.h>
#include <stdio.h>

int main()
{
    char  seta[] = "tripouille";
    //char    set[100] = "antoitne fnwof fjfenf jojbndje";

   //printf("%s\n", strrchr(seta, 't' + 256));
   printf("%s", ft_strrchr(seta, 't' + 256));
}
*/