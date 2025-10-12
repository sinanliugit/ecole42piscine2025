/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush03.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 14:09:04 by siliu             #+#    #+#             */
/*   Updated: 2025/08/09 16:33:12 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	line(int x, char a, char b, char d)
{
	int	i;

	i = 1;
	while (i <= x)
	{
		if (i == 1)
		{	
			ft_putchar(a);
		}
		else if (i == x)
		{
			ft_putchar(d);
		}
		else
		{
			ft_putchar(b);
		}
		i++;
	}
}		

void	rush(int x, int y)
{
	int	i;

	i = 1;
	while (i <= y)
	{
		if (i == 1 || i == y)
		{		
			line(x, 'A', 'B', 'C');
		}
		else
		{
			line(x, 'B', ' ', 'B');
		}
	i++;
		write(1, "\n", 1);
	}
}	
