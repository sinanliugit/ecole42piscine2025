/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 21:02:00 by siliu             #+#    #+#             */
/*   Updated: 2025/09/30 18:05:28 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*range;
	int	i;

	i = 0;
	if (min >= max)
		return (NULL);
	range = malloc(sizeof(int) * (max - min));
	if (range == NULL)
		return (NULL);
	while (i < (max - min))
	{
		range[i] = min + i;
		i++;
	}
	return (range);
}
/*
int	main(int ac, char **av)
{
	int	i;
	int	min = atoi(av[1]);
	int	max = atoi(av[2]);
	int	*range = ft_range(min, max);

	i = 0;
	ac = 3;

	while (i < (max - min))
	{
		printf ("%d", range[i]);
		i++;
	}
	free(range);
	return (0);
}
*/
