/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroched <niroched@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 14:29:58 by tvoisin           #+#    #+#             */
/*   Updated: 2025/06/11 12:30:46 by niroched         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	int	i;
	int	sign;
	int	nbr;

	nbr = 0;
	sign = 1;
	i = 0;
	if (!str)
		return (0);
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] && (str[i] == '+' || str[i] == '-'))
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		nbr = nbr * 10 + str[i] - 48;
		i++;
	}
	return (nbr * sign);
}

static int	check_c(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

static char	ft_putnbr_base(int nbr, char *base, char *str, int i)
{
	unsigned int	temp;

	temp = nbr;
	if (nbr < 0)
	{
		str[i] = '-';
		temp = nbr * -1;
		i++;
	}
	if (temp >= ft_strlen(base))
	{
		ft_putnbr_base(temp / ft_strlen(base), base, str, i);
		ft_putnbr_base(temp % ft_strlen(base), base, str, ft_strlen(str));
	}
	else
	{
		str[i] = base[temp];
		str[i + 1] = '\0';
	}
	return (*str);
}

int	ft_convert_base(int nbr, char *base_from, char *base_to)
{
	unsigned int	nb;
	char			*str;

	str = malloc (33 + 1 * sizeof(char));
	if (!str)
		return (0);
	str[0] = '\0';
	ft_putnbr_base (nbr, base_from, str, 0);
	nb = ft_atoi_base (str, base_to);
	return (nb);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	y;
	int	count;
	int	result;

	i = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	count = 1;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			count = count * (-1);
		i++;
	}
	y = ft_strlen(base);
	result = 0;
	while (str[i] != '\0' && check_c(str[i], base) != -1)
	{
		result = result * y + check_c(str[i], base);
		i++;
	}
	return (result * count);
}
