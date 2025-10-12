/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 15:41:54 by siliu             #+#    #+#             */
/*   Updated: 2025/09/30 18:50:37 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strcat(char *s1, char *s2)
{
	int	i;
	int	w;

	i = 0;
	w = 0;
	while (s1[i])
		i++;
	while (s2[w])
	{
		s1[i] = s2[w];
		i++;
		w++;
	}
	s1[i] = '\0';
	return (s1);
}

int	ft_total_size(int size, char **strs, char *sep)
{
	int	i;
	int	size_strs;
	int	size_sep;
	int	total_size;

	i = 0;
	size_strs = 0;
	while (i < size)
	{
		size_strs += ft_strlen(strs[i]);
		i++;
	}
	size_sep = ft_strlen(sep) * (size - 1);
	total_size = size_strs + size_sep;
	return (total_size);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	char	*strjoin;
	int		total_size;

	i = 0;
	total_size = ft_total_size(size, strs, sep);
	if (size == 0)
	{
		strjoin = malloc(sizeof(char));
		strjoin[0] = '\0';
		return (strjoin);
	}
	strjoin = malloc(sizeof(char) * (total_size + 1));
	if (!strjoin)
		return (NULL);
	strjoin[0] = '\0';
	while (i < size)
	{
		ft_strcat(strjoin, strs[i]);
		if (i < size - 1)
			ft_strcat(strjoin, sep);
		i++;
	}
	return (strjoin);
}
/*
int	main(int ac, char **av)
{
	int	size = ac - 1;
	char	*sep = "--";
	char	*strjoin = ft_strjoin(size, av + 1, sep);
	
	if (ac == 0)
		return (0);
	printf ("%s", strjoin);
	free (strjoin);
	return (0);
}
*/
