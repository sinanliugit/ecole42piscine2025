/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 14:38:43 by siliu             #+#    #+#             */
/*   Updated: 2025/10/01 14:46:39 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *base);

int	valid_base(char *base);

int	base_check(char c, char *base);

int	base_position(char c, char *base);

int	ft_atoi_base(char *str, char *base);

int	size_nb(int nb, int base)
{
	int	i;

	i = 0;
	if (nb == 0)
		return (1);
	if (nb < 0)
		i++;
	while (nb)
	{
		nb /= base;
		i++;
	}
	return (i);
}

void	convert_nb(char *result, char *base_to, long nb, int i)
{
	while (nb)
	{
		result[i] = base_to[nb % ft_strlen(base_to)];
		nb /= ft_strlen(base_to);
		i--;
	}
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long	nb;
	char	*result;
	int		size;

	if (!nbr || valid_base(base_from) == 0 || valid_base(base_to) == 0)
		return (NULL);
	nb = ft_atoi_base(nbr, base_from);
	size = size_nb(nb, ft_strlen(base_to));
	result = malloc(sizeof(char) * (size + 1));
	if (!result)
		return (NULL);
	result[size] = '\0';
	if (nb == 0)
		result[0] = base_to[0];
	if (nb < 0)
	{
		result[0] = '-';
		nb = -nb;
	}
	convert_nb(result, base_to, nb, size - 1);
	return (result);
}

/*
#include <stdio.h>

int	main(void)
{
	printf("%s\n", ft_convert_base("-256", "0123456789", "01"));
	return (0);
}
*/
