/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 12:16:30 by tvoisin           #+#    #+#             */
/*   Updated: 2024/11/13 16:18:00 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	ft_bzero(void *s, size_t n)
{
	size_t		c;

	c = 0;
	while (c < n)
	{
		if (!s)
			c--;
		*(char *)(s + c) = 0;
		c++;
	}
}
/*
#include <string.h>
#include <stdio.h>

int main()
{
    char    str[] = "coucou copain";

    printf("%s", (char *) bzero(str, 3));
    printf("%s", (char *) ft_bzero(str, 3));
}
*/