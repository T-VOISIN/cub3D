/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 13:29:18 by tvoisin           #+#    #+#             */
/*   Updated: 2025/07/23 10:42:33 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_rev_memmove(void *dest, const void *src, size_t n)
{
	int	i;

	i = (int)n - 1;
	while (i >= 0)
	{
		*(char *)(dest + i) = *(char *)(src + i);
		i--;
	}
	return (dest);
}

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	int		i;

	if (!src && !dest)
		return (NULL);
	i = 0;
	if (dest > src)
		return (ft_rev_memmove(dest, src, n));
	while (i < (int)n)
	{
		if (!src || !dest)
			i--;
		*(char *)(dest + i) = *(char *)(src + i);
		i++;
	}
	return (dest);
}

/*
#include <stdio.h>
#include <string.h>

int main()
{
   // char    dest[] = "hello you";
   // char    src[] = "1234567890";
  //  char    desta[] = "hello you";
   // char    srca[] = "1234567890";

    printf("%s\n", (char *) memmove(((void *)0), ((void *)0), 5));
    printf("%s", (char *) ft_memmove(((void *)0), ((void *)0), 5));
}
*/