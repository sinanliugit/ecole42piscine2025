/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamarti <mamarti@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 12:22:20 by mamarti           #+#    #+#             */
/*   Updated: 2025/08/09 15:03:06 by mamarti          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void		ft_putchar(char c);

void	putline(int x, char a, char b, char c)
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
	while (i <= y)
	{
		if (i == 1)
		{
			putline(x, '/', '\\', '*');
		}
		else if (i == y)
		{
			putline(x, '\\', '/', '*');
		}
		else
		{
			putline(x, '*', '*', ' ');
		}
		i++;
		write(1, "\n", 1);
	}
}
