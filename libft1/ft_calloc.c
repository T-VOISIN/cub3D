/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 15:47:56 by tvoisin           #+#    #+#             */
/*   Updated: 2024/11/26 17:18:05 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*dest;
	size_t	len;

	if (count == 0 || size == 0)
		return (malloc(0));
	if (count > ((size_t)-1 / size))
		return (NULL);
	len = count * size;
	dest = (void *) malloc (count * size);
	if (!dest)
		return (NULL);
	ft_bzero(dest, len);
	return (dest);
}

// #include <stdio.h>

// int main()
// {
//     printf("%s, %lu", (char *) ft_calloc(4,4), (size_t)-1);
// }
