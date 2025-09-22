/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 12:26:33 by tvoisin           #+#    #+#             */
/*   Updated: 2024/11/08 13:53:20 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t		c;
	char		*str;
	char		*desta;

	if (!dest && !src)
		return (NULL);
	str = (char *) src;
	desta = (char *) dest;
	c = 0;
	while (c < n)
	{
		if (!dest || !src)
			c--;
		desta[c] = str[c];
		c++;
	}
	return (dest);
}
/*
#include <string.h>
#include <stdio.h>

int main()
{
   // char    str[] = "coucou";
   // char    dest[] = "hello world";

   // printf("%s\n", (char *) memcpy(((void *)0), "segfaulter tu dois", 17));
   printf("%s", (char *) ft_memcpy(((void *)0), "segfaulter tu dois", 17));
}
*/