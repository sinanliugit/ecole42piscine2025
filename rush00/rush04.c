/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush04.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamarti <mamarti@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 14:52:46 by mamarti           #+#    #+#             */
/*   Updated: 2025/08/09 15:17:25 by mamarti          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void		ft_putchar(char c);

void	putline(int x, char a, char b, char c)
{
	int	i;

	i = 1;
	while(i <= x)
	{
		if (i == 1)
		{
			ft_putchar(a);
		}
		else if (i == x)
		{
			ft_putchar(b);
		}
		else
		{
			ft_putchar(c);
		}
	i++;
	}
}

void	rush(int x, int y)
{
	int	i;

	i = 1;
	while(i <= y)
	{
		if (i == 1)
		{
			putline(x, 'A', 'C', 'B');
		}
		else if (i == y)
		{
			putline(x, 'C', 'A', 'B');
		}
		else
		{
			putline(x, 'B', 'B', ' ');
		}
	i++;
	write(1, "\n", 1);
	}
}
