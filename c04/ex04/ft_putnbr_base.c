/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 18:21:48 by siliu             #+#    #+#             */
/*   Updated: 2025/09/23 14:07:23 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	check_base(char *base)
{
	int	i;
	int	w;

	i = 0;
	w = i + 1;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		while (base[w])
		{
			if (base[i] == base[w])
				return (0);
			w++;
		}
		i++;
	}
	return (i > 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		len;
	long	n;

	len = 0;
	n = nbr;
	if (!check_base(base))
		return ;
	while (base[len])
		len++;
	if (n < 0)
	{
		write (1, "-", 1);
		n = -n;
	}
	if (n >= len)
	{
		ft_putnbr_base(n / len, base);
	}
	write (1, &base[(n % len)], 1);
}
/*
int	main(void)
{
	ft_putnbr_base(42, "01");               
	write(1, "\n", 1);
	ft_putnbr_base(-42, "0123456789");      
	write(1, "\n", 1);
	ft_putnbr_base(255, "0123456789ABCDEF");
	write(1, "\n", 1);
	ft_putnbr_base(42, "poneyvif");        
	write(1, "\n", 1);
	ft_putnbr_base(123, "");     
	write(1, "\n", 1);
	return (0);
}
*/
