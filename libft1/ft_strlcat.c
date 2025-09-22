/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/13 12:11:04 by niroched          #+#    #+#             */
/*   Updated: 2024/11/12 15:03:07 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, char *src, size_t size)
{
	size_t	len_d;
	size_t	len_s;
	size_t	j;

	len_d = 0;
	len_s = 0;
	j = 0;
	while (src[len_s])
		len_s++;
	while (dest[len_d])
		len_d++;
	if (size < 1)
		return (len_s);
	if (len_d > size)
		len_s = size + len_s;
	else
		len_s = len_s + len_d;
	while (src[j] && len_d < size - 1)
	{
		dest[len_d] = src[j];
		len_d++;
		j++;
	}
	dest[len_d] = '\0';
	return (len_s);
}
/*
int	main(void)
{
	char	a[20] = "A.N.P.E";
	char	b[40] = "= Avec Nous Peu d'Espoir";
	unsigned int	i;

	i = 22;
	i = ft_strlcat(a, b, i);
	return (0);
}*/
