/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   inter.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 17:38:24 by siliu             #+#    #+#             */
/*   Updated: 2025/10/02 19:41:12 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	check_dup(char c, char *str, int i)
{
	int	index = 0;
	while (index < i)
	{
		if (c == str[index])
			return (1);
		index++;
	}
	return (0);
}

void	cmp_dup(char *s1, char *s2)
{
	int	i = 0;
	int	w ;
	while (s1[i])
	{
		if (check_dup(s1[i], s1, i) == 0) 
		{
			w = 0;
			while (s2[w])
			{
				if (s1[i] == s2[w])
				{
					write (1, &s1[i], 1);
					break;
				}
				w++;
			}
		}
		i++;
	}
}

int	main(int ac, char **av)
{
	if (ac == 3)
		cmp_dup(av[1], av[2]);
	write (1, "\n", 1);
	return (0);
}
