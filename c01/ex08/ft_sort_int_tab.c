/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 17:57:21 by siliu             #+#    #+#             */
/*   Updated: 2025/09/18 18:30:05 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	//控制冒泡排序趟数，每一趟把当前排序的最大值放到最后；
	int	outloop = 0;
	int	temp;
	//外层循环，控制冒泡总趟数；size-1避免越界
	while (outloop < size - 1)
	{
		//因为每趟都需要充值i;
		i = 0;
	//size-1避免越界；-outloop每趟冒泡结束后，最后几个数已经排好，无需再比
	//内层循环比较未排序部分；
		while (i < size - 1 - outloop)
		{
			if (tab[i] > tab[i + 1])
			{
				temp = tab[i];
				tab[i] = tab[i + 1];
				tab[i + 1] = temp;
			}
			i++;
		}
		outloop++;
	}
}

int	main(void)
{
	int	k = 0;
	int	size = 4;
	int	tab[] = {4, 3, 2, 1};

	ft_sort_int_tab(tab, size);
	
	while (k < size)
	{
		printf("%d", tab[k]);
		k++;
	}
	return (0);
}
