/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 13:29:32 by tvoisin           #+#    #+#             */
/*   Updated: 2024/11/08 12:41:24 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int a)
{
	if (a >= '0' && a <= '9')
		return (8);
	if ((a > 64 && a < 91) || (a > 96 && a < 123))
		return (8);
	else
		return (0);
}
/*
#include <stdio.h>
#include <ctype.h>

int main()
{
    int a;

    a = 98;

    printf("%d\n", ft_isalnum(a));
    printf("%d", isalnum(a));
}
*/