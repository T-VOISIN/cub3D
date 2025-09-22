/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 14:41:17 by tvoisin           #+#    #+#             */
/*   Updated: 2024/11/08 12:26:31 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (16384);
	else
		return (0);
}
/*

#include <stdio.h>
#include <ctype.h>

int main()
{
    int a;

    a = 48;

    printf("%d\n", ft_isprint(a));
    printf("%d", isprint(a));
}
*/