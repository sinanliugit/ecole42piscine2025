/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 20:28:52 by siliu             #+#    #+#             */
/*   Updated: 2025/09/30 20:54:24 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// repeat alpha according to the index

#include <unistd.h>

int	find_index(char c)
{
	int index;

	if (c >= 'a' && c <= 'z')
	{
		index = c - 'a' + 1;
	}
	if (c >= 'A' && c <= 'Z')
	{
		index = c - 'A' + 1;
	}
	else
		c = 1;
	return (index);
}

int	main(int ac, char **av)
{
	int	i = 0;
	int	res;

	if (ac == 2)
	{
		while (av[1][i])
		{
			res = find_index(av[1][i]);
			while (res--)
				write (1, &av[1][i], 1);
			i++;	
		}
	}
	write (1, "\n", 1);
	return (0);
}
