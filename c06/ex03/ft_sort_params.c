/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 16:26:45 by siliu             #+#    #+#             */
/*   Updated: 2025/09/24 14:42:17 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

void	ft_swap(char **a, char **b)
{
	char	*temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	ft_sort(int ac, char **av)
{
	int	i;
	int	outloop;

	outloop = 1;
	while (outloop < ac - 1)
	{
		i = 1;
		while (i < ac - outloop)
		{
			if (ft_strcmp(av[i], av[i + 1]) > 0)
				ft_swap(&av[i], &av[i + 1]);
			i++;
		}
		outloop++;
	}
}

void	ft_write(int ac, char **av)
{
	int	i;
	int	w;

	i = 1;
	while (i < ac)
	{
		w = 0;
		while (av[i][w])
		{
			write (1, &av[i][w], 1);
			w++;
		}
		write (1, "\n", 1);
		i++;
	}
}

int	main(int ac, char **av)
{
	ft_sort(ac, av);
	ft_write(ac, av);
	return (0);
}
