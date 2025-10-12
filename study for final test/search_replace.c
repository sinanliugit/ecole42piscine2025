/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search.replace.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 11:36:50 by siliu             #+#    #+#             */
/*   Updated: 2025/10/02 13:30:25 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int ac, char **av)
{
	int	i;
//check 3 arguments
	i = 0;
	if (ac != 4) 
	{
		write (1, "\n", 1);
		return (0);
	}
//if more than 1 letter, write new line
	if (av[2][1] != '\0' || av[3][1] != '\0')
	{
		write (1, "\n", 1);
		return (0);
	}	
//compare 

	while (av[1][i] != '\0')
	{
		if (av[1][i] == av[2][0])
		{
			av[1][i] = av[3][0];
		}
		write (1, &av[1][i], 1);
		i++;
	}
	write (1, "\n", 1);
	return (0);
}
