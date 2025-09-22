/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 10:38:30 by tvoisin           #+#    #+#             */
/*   Updated: 2024/11/13 15:54:04 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (!s)
			i--;
		if (*(unsigned char *)(s + i) == (unsigned char)c)
			return ((unsigned char *)(s + i));
		i++;
	}
	return (0);
}
/*
#include <string.h>
#include <stdio.h>

int main()
{
    char    str[] = {0, 1, 2 ,3 ,4 ,5};

    printf("%s", (char *) ft_memchr(str, 2 + 256, 3));
    //printf("%s", (char *) memchr(str, 2 + 256, 3));
}
*/