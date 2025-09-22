/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 12:16:21 by tvoisin           #+#    #+#             */
/*   Updated: 2024/11/13 16:46:38 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *s1, const char *s2, size_t n)
{
	size_t	i;
	size_t	y;
	size_t	z;

	i = 0;
	if (ft_strlen(s2) == 0)
		return ((char *)s1);
	z = ft_strlen(s2);
	while (i < n && s1[i])
	{
		y = 0;
		if (s1[i] == s2[y])
		{
			while (s1[i] == s2[y] && s1[i] != '\0' && i < n)
			{
				i++;
				y++;
			}
			if (y == z)
				return ((char *)s1 + (i - y));
		}
		i = i - y;
		i++;
	}
	return (0);
}

// #include <stdio.h> 

// int main()
// {
//     // char    s1[] = "hello tout le monde";
//     // char    s2[] = "tout";

//     printf("%s", ft_strnstr("", "xx", 4294967295));
// }
