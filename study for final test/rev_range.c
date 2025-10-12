/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_range.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 17:27:29 by siliu             #+#    #+#             */
/*   Updated: 2025/10/12 20:50:47 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
//attention : the nums in tab aren't necessarily in order
//end < start:[3,-2]
//end > start:[-5,1] 
//end = start: [5,5]
int	*ft_rev_range(int start, int end)
{
	int	i;
	int	size;
	int	*tab;

	i = 0;
	size = end - start;
	if (size < 0)
		size = - size;

	tab = malloc(sizeof(int) * (size + 1));
	if(!tab)
		return (NULL);

	if (end > start)
	{
		while (end > start)
		{
			tab[i] = end;
			end--;
			i++;
		}
	}
	else
	{
		while (end < start)
		{
			tab[i] = end;
			end++;
			i++;
		}
	}
	tab[i] = start;
	return(tab);
}

int	main(void)
{	int	start = 3;
	int	end = 3;
	int	*tab = ft_rev_range(start, end);
	int	size = (end >= start) ? (end - start) : (start - end);
	
	if (tab != NULL)
	{
		for (int i = 0; i <= size; i++)
		{
			printf ("%d ", tab[i]);
		}
		printf ("\n");
		free(tab);
	}
	return (0);
}
