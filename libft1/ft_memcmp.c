/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 11:20:34 by tvoisin           #+#    #+#             */
/*   Updated: 2024/11/13 10:13:53 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && *(unsigned char *)(s1 + i) == *(unsigned char *)(s2 + i))
	{
		i++;
	}
	if (i < n)
		return (*(unsigned char *)(s1 + i) - *(unsigned char *)(s2 + i));
	return (0);
}

/*
#include <string.h>
#include <stdio.h>

int main()
{
   // char    str[] = "copain";
   // char    src[] = "copaan";

	//printf("%d\n", memcmp("t\200", "t\0", 2));
    printf("%d", ft_memcmp("t\200", "t\0", 2));
}
*/