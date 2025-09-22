/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 15:09:42 by tvoisin           #+#    #+#             */
/*   Updated: 2024/11/18 10:50:31 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi( const char *s, char (*f)(unsigned int, char))
{
	size_t	i;
	char	*dest;
	int		y;

	y = 0;
	if (!s)
		return (NULL);
	while (s[y])
		y++;
	dest = malloc (sizeof (char) * (y + 1));
	if (!dest)
		return (NULL);
	i = 0;
	while (s[i])
	{
		dest[i] = f(i, s[i]);
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
