/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 13:10:35 by tvoisin           #+#    #+#             */
/*   Updated: 2024/11/13 10:13:08 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int a)
{
	if ((a > 64 && a < 91) || (a > 96 && a < 123))
		return (1024);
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
