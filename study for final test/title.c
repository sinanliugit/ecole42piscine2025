/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   title.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 21:09:45 by siliu             #+#    #+#             */
/*   Updated: 2025/10/12 22:01:55 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//here we are not dealing with initial space or capital situation
int	main(int ac, char **av)
{
	int	j;

	if (ac != 2)
		write(1, "\n", 1);

	j = 0;
	if (ac == 2)
	{
		while (av[1][j] != '\0')
		{
			if (j == 0 || (j > 0 && 
				(av[1][j - 1]) == 32 || av[1][j - 1] == 9))
			{
				if (av[1][j] >= 'a' && av[1][j] <= 'z')
					av[1][j] -= 32;
			}
			write (1, &av[1][j], 1);
			j++;
		}
	write (1, "\n", 1);
	return (0);
	}
}
