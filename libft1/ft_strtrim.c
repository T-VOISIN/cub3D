/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 17:26:24 by tvoisin           #+#    #+#             */
/*   Updated: 2025/07/30 14:25:28 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	check_c(char c, const char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		if (src[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(const char *s1, const char *s2)
{
	char	*dest;
	size_t	end;
	size_t	start;
	size_t	i;

	if (!s2)
		return (NULL);
	start = 0;
	while ((check_c(s1[start], s2)) && s1[start])
		start++;
	end = ft_strlen(s1);
	while ((check_c(s1[end - 1], s2)) && end > start)
		end--;
	dest = (char *)malloc (sizeof (*s1) * (end - start + 1));
	if (!dest)
		return (NULL);
	i = 0;
	while (start < end)
	{
		dest[i] = s1[start];
		i++;
		start++;
	}
	dest[i] = '\0';
	return (dest);
}

static void	add_nl(char *str, int end)
{
	int	i;

	str[end] = '\0';
	i = ft_strlen(str) - 2;
	if (i < 0)
		return ;
	while (str[i] && str[i] == ' ')
		i--;
	str[++i] = '\n';
	str[++i] = '\0';
	return ;
}

char	*ft_strtrim_s1(char *s1, const char *s2)
{
	char	*dest;
	size_t	end;
	size_t	start;
	size_t	i;

	if (!s2)
		return (NULL);
	start = 0;
	while ((check_c(s1[start], s2)) && s1[start])
		start++;
	end = ft_strlen(s1);
	while ((check_c(s1[end - 1], s2)) && end > start)
		end--;
	dest = (char *)malloc (sizeof (*s1) * (end - start + 1));
	if (!dest)
		return (NULL);
	i = 0;
	while (start < end)
		dest[i++] = s1[start++];
	add_nl(dest, i);
	return (dest);
}

char	*tabl_strtrim(char *s1)
{
	char	*dest;

	dest = ft_strtrim_s1(s1, " ");
	if (!dest)
	{
		free (s1);
		return (NULL);
	}
	if (dest[0] == '1')
	{
		free(dest);
		return (s1);
	}
	free(s1);
	return (dest);
}

/*
#include <stdio.h> 
int main()
{
    char    s1[] = " lorem ipsum dolor sit amet";

    printf("%s", ft_strtrim(s1, "l "));
}
*/