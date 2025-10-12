/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 19:15:55 by siliu             #+#    #+#             */
/*   Updated: 2025/09/22 21:54:54 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	check_base(char *base)
{
	int	i;
	int	w;

	i = 0;
	w = i + 1;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-' || base[i] == 32
			|| (base[i] >= 9 && base[i] <= 13))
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

int	find_char(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	check_sign(char *str)
{
	int	i;
	int	sign;

	i = 0;
	sign = 1;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	return (sign);
}

int	ft_atoi_base(char *str, char *base)
{
	int		i;
	int		sign;
	int		len;
	long	result;

	i = 0;
	len = 0;
	result = 0;
	if (!check_base(base))
		return (0);
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	sign = check_sign(&str[i]);
	if (str[i] == '+' || str[i] == '-')
		i++;
	while (base[len])
		len++;
	while (find_char(str[i], base) != -1)
	{
		result = result * len + find_char(str[i], base);
			i++;
	}
	return ((int)(result * sign));
}
/*
int	main(void)
{
	printf("42:%d\n", ft_atoi_base("101010", "01"));            
	printf("-42:%d\n", ft_atoi_base("-42", "0123456789"));       
	printf("255:%d\n", ft_atoi_base("FF", "0123456789ABCDEF"));   
	printf("35:%d\n", ft_atoi_base("ye", "poneyvif"));          
	printf("0:%d\n", ft_atoi_base("123", ""));    
	return (0);             
}
*/
