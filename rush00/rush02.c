/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mawattie <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 12:31:28 by mawattie          #+#    #+#             */
/*   Updated: 2025/08/09 16:12:21 by mawattie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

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
		if (i == 1 )
		{
			line(x, 'A', 'B');
		}
		else if (i == y)
		{
			line(x, 'C', 'B');
		}
		else
		{
			line(x, 'B', ' ');
		}
	i++;
	write(1, "\n", 1);
	}
}
