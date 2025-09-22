/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroched <niroched@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 16:35:57 by tvoisin           #+#    #+#             */
/*   Updated: 2025/06/11 12:31:05 by niroched         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	i = 0;
	if (!s)
		return ;
	while (s[i])
		i++;
	write(fd, s, i);
}

static char	*force_join(char const *s1, char const *s2)
{
	if (!s1 && !s2)
		return (ft_strdup(""));
	if (!s1)
		return (ft_strdup(s2));
	if (!s2)
		return (ft_strdup(s1));
	return (ft_strjoin(s1, s2));
}

void	ft_putstr3(char *s1, char *s2, char *s3, int fd)
{
	char	*temp;
	char	*temp1;
	char	*temp2;

	if (fd == STDIN_FILENO)
		return ;
	if (fd < 0)
	{
		temp2 = force_join(s3, "\n");
		fd = -fd;
	}
	else if (!s3)
		temp2 = ft_strdup("");
	else
		temp2 = ft_strdup(s3);
	temp1 = force_join(s1, s2);
	temp = force_join(temp1, temp2);
	if (temp)
		ft_putstr_fd(temp, fd);
	free (temp);
	free (temp1);
	free (temp2);
}
