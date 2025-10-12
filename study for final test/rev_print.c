/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 15:33:39 by siliu             #+#    #+#             */
/*   Updated: 2025/10/02 15:55:13 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	main(int ac, char **av)
{
	int	i;

	i = ft_strlen(av[1]) - 1;
	if (ac != 2)
		write (1, "\n", 1);
	else if (ac > 1)
	{
		while (av[1][i])
		{
			write (1, &av[1][i], 1);
			i--;
		}
	write (1, "\n", 1);
	}
	return (0);
}
