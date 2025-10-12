/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamarti <mamarti@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 09:25:09 by mamarti           #+#    #+#             */
/*   Updated: 2025/08/09 12:01:00 by mamarti          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void		ft_putchar(char c);

void	line(int x, char a, char b)
{
	int	i;

	i = 1;
	while (i <= x)
	{
		if (i == 1 || i == x)
		{
			ft_putchar(a);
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
			line(x, 'o', '-');
		}
		else
		{
			line(x, '|', ' ');
		}
	i++;
	write (1, "\n",1);
	}
}
