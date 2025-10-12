/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 17:28:55 by siliu             #+#    #+#             */
/*   Updated: 2025/09/18 17:47:06 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i = 0;
	int	temp;
	
	while (i < size)
	{
		temp = tab[i];
		tab[i] = tab[size - 1];
		tab[size - 1] = temp;
		i++;
		size--;
	}
}

int	main(void)
{
	int	k = 0;
	int	size = 5;
	int	tab[] = {1, 3, 5, 7, 9};

	ft_rev_int_tab(tab, size);
	while (k < size)
	{
		printf("%d", tab[k]);
		k++;
	} 
	return (0);
}
