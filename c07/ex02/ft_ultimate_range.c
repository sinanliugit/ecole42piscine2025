/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 21:45:13 by siliu             #+#    #+#             */
/*   Updated: 2025/09/30 18:13:41 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	size;

	i = 0;
	size = max - min;
	if (min >= max)
	{	
		*range = NULL;
		return (0);
	}
	*range = malloc(sizeof(int) * (size));
	if (*range == NULL)
		return (-1);
	while (i < size)
	{
		(*range)[i] = min + i;
		i++;
	}
	return (size);
}
/*
int	main(void)
{
	int	min = 30;
	int	max = 40;
	int	*range;
	int	size;
	int	i;

	size = ft_ultimate_range(&range, min, max);
	i = 0;
	while(i < max - min)
		printf ("%d ,", range[i++]);
	printf ("\n%d", size);
	free (range);
	return (0);
}
*/
